# Automatic Light Control Using LDR Sensor

## 1. Project Description
This project uses an LDR sensor and Arduino UNO to automatically control an LED based on light intensity.

## 2. Components Required
- Arduino UNO
- LDR sensor
- 10k ohm resistor
- LED

## 3. Working Principle
1. LDR senses surrounding light.
2. Arduino reads through A0.
3. Below threshold: LED ON.
4. Above threshold: LED OFF.
5. Reading interval: 1 second.

## 4. Circuit Connections
- LDR one leg to 5V.
- Other LDR leg to A0.
- 10k resistor between A0 and GND.
- Built-in LED on pin 13.

## 5. Arduino Code
See automatic_light.ino.

## 6. Simulation
Wokwi Arduino Simulator.

## 7. Expected Outcome
LED automatically turns ON in darkness and OFF in bright light.