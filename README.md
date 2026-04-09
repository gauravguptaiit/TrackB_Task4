# Trapezoidal Motion Profile (Track B - Task 4)

## Overview

This project implements a trapezoidal motion profile in C to generate smooth motion for a robotic joint or actuator.

The goal is to move from an initial position to a target position while respecting maximum velocity and acceleration constraints.

---

## Problem Statement

Directly commanding a robot to jump to a target position can cause:

* Mechanical stress
* Instability
* Overshooting

To solve this, a trapezoidal velocity profile is used.

---

## Motion Profile Concept

The motion is divided into three phases:

1. **Acceleration Phase** → Velocity increases gradually
2. **Constant Velocity Phase** → Moves at max velocity
3. **Deceleration Phase** → Slows down smoothly to stop

---

## Key Idea

The system decides when to decelerate using:

```
stopping_distance = v² / (2a)
```

* If remaining distance > stopping distance → accelerate
* Otherwise → decelerate

---

## How to Run

### 1. Compile

```
gcc motion_profile.c -o motion
```

### 2. Run

```
./motion
```

---

## Expected Output

* Position values gradually increase
* Smooth approach to target position
* No overshoot
* Final value stabilizes near target

---

## Key Features

* Smooth acceleration and deceleration
* Real-time update loop (1 ms timestep)
* Overshoot prevention using stopping condition
* Stable convergence to target

---

## Learning Outcomes

* Understood motion profiling in robotics
* Learned how to implement control logic in C
* Gained intuition about velocity and acceleration constraints

---

## Conclusion

This implementation demonstrates how trapezoidal motion profiles enable smooth, safe, and efficient motion in robotic systems by controlling velocity and acceleration throughout the movement.

---