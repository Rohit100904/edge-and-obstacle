#include <Servo.h>
#include <NewPing.h>

#define LeftMFwd 10
#define LeftMBwd 11  
#define RightMFwd 12
#define RightMBwd 13

#define ls 7             
#define rs 8             

#define trigpin 4        
#define echopin 2     

#define maxdistance 200

int distance = 100;
int senls, senrs;
boolean goesForward = false;

NewPing sonar(trigpin, echopin, maxdistance); 
Servo myservo;

void setup() {
  pinMode(LeftMFwd, OUTPUT);
  pinMode(LeftMBwd, OUTPUT);
  pinMode(RightMFwd, OUTPUT);
  pinMode(RightMBwd, OUTPUT);
  
  pinMode(ls, INPUT);
  pinMode(rs, INPUT);

  pinMode(echopin, INPUT);
  pinMode(trigpin, OUTPUT);

  myservo.attach(3);
  myservo.write(90);
  delay(1000);
  distance = dist();
  delay(100);
  distance = dist();
  delay(100);
  distance = dist();
  delay(100);
  distance = dist();
  delay(100);
}

void loop() {
  int distanceR = 0;
  int distanceL = 0;
  senls = digitalRead(ls);
  senrs = digitalRead(rs);
 
  if (distance <= 10 || senls == 1 || senrs == 1)
  {
    movestop();
    delay(50);
    movebackward();
    delay(500);
    movestop();
    delay(200);
    distanceR = lookright();
    delay(400);
    distanceL = lookleft();
    delay(400);
    if(distanceR > distanceL)
    {
      turnright();
      movestop();
    }
    else
    {
      turnleft();
      movestop();
    }
  }
  else
    moveforward();
  distance = dist();
} 

int lookright() {
  int distanceR = 0;
  myservo.write(0);
  delay(500);
  distanceR = dist();
  delay(200);
  myservo.write(90);
  return distanceR;
}

int lookleft() {
  int distanceL;
  myservo.write(180);
  delay(500);  
  distanceL = dist();
  delay(200);
  myservo.write(90);
  return distanceL;
}

int dist()
{
  int cm = 0;
  delay(70);
  cm = sonar.ping_cm();
  if(cm == 0)
  {
    cm = 20;
  }
  return cm;
}
 
void movestop() {

  digitalWrite(RightMFwd, LOW);
  digitalWrite(LeftMFwd, LOW);
  digitalWrite(RightMBwd, LOW);
  digitalWrite(LeftMBwd, LOW);
}

void moveforward() {

  if (!goesForward) {

    goesForward = true;

    digitalWrite(LeftMFwd, HIGH);
    digitalWrite(RightMFwd, HIGH);

    digitalWrite(LeftMBwd, LOW);
    digitalWrite(RightMBwd, LOW);
  }
}

void movebackward() {

  goesForward = false;

  digitalWrite(LeftMBwd, HIGH);
  digitalWrite(RightMBwd, HIGH);

  digitalWrite(LeftMFwd, LOW);
  digitalWrite(RightMFwd, LOW);
}

void turnright() {

  digitalWrite(LeftMFwd, HIGH);
  digitalWrite(RightMBwd, HIGH);

  digitalWrite(LeftMBwd, LOW);
  digitalWrite(RightMFwd, LOW);

  delay(450);

  digitalWrite(LeftMFwd, HIGH);
  digitalWrite(RightMFwd, HIGH);

  digitalWrite(LeftMBwd, LOW);
  digitalWrite(RightMBwd, LOW);
}

void turnleft() {

  digitalWrite(RightMFwd, HIGH);
  digitalWrite(LeftMBwd, HIGH);

  digitalWrite(LeftMFwd, LOW);
  digitalWrite(RightMBwd, LOW);

  delay(450);

  digitalWrite(LeftMFwd, HIGH);
  digitalWrite(RightMFwd, HIGH);

  digitalWrite(LeftMBwd, LOW);
  digitalWrite(RightMBwd, LOW);
}
