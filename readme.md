# Hybrid Line Follower & Obstacle Avoidance Robot

## 📌 Overview
This project is a **Line Follower Robot with Obstacle Avoidance**.  
The robot follows a predefined path using **IR sensors** and avoids obstacles using an **ultrasonic sensor mounted on a servo motor**. It demonstrates concepts of **autonomous robotics, sensor integration, and real-time decision-making**.

---

## ⚙️ Features
- **Line Following:** Uses left and right IR sensors to detect and follow a path.  
- **Obstacle Detection:** Ultrasonic sensor measures distance to obstacles in front.  
- **Decision Making:** Robot stops, looks left/right using servo-mounted ultrasonic sensor, and decides the best direction to turn.  
- **Motor Control:** Differential drive using motor driver (L293D / L298N).  

---

## 🛠️ Components Used
- **Arduino UNO / Nano**  
- **IR sensors (2x)** – for line following  
- **Ultrasonic sensor (HC-SR04)** – for obstacle detection  
- **Servo motor (SG90)** – rotates ultrasonic sensor for scanning  
- **DC Motors + Motor Driver (L293D / L298N)**  
- **Chassis, Wheels, and Battery Pack**  

---

## 🧑‍💻 How It Works
1. **Line Following Mode**  
   - IR sensors detect the path (black line on white surface).  
   - Robot moves forward until it detects deviation.  

2. **Obstacle Avoidance Mode**  
   - If an obstacle is within 10 cm, robot stops.  
   - Ultrasonic sensor rotates **left and right** using servo motor.  
   - Robot compares left and right distances, then turns toward the safer side.  
   - Returns to line following mode after turning.  

---

## 🚀 Setup & Usage
1. Connect all components as per pin definitions in the code:  
   - **Motors:** Pins 10, 11, 12, 13  
   - **IR Sensors:** Pins 7, 8  
   - **Ultrasonic:** Trigger → Pin 4, Echo → Pin 2  
   - **Servo:** Pin 3  

2. Upload the Arduino sketch from [`robot.ino`](./robot.ino).  
3. Place robot on track and power it with a battery pack.  

---

## 📚 Learning Outcomes
- Integration of **IR and Ultrasonic sensors**.  
- **Autonomous decision-making** using servo scanning.  
- Understanding of **real-time embedded systems** and **motor control**.  
