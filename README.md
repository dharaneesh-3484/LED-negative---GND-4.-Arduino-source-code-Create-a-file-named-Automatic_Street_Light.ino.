# Automatic Street Light System Using Arduino

## Project overview
This beginner-level ECE mini project uses an LDR (Light Dependent Resistor)
and an Arduino UNO to switch an LED automatically according to the
surrounding light level.

- In darker conditions, the LED turns ON.
- In brighter conditions, the LED turns OFF.

This is a low-voltage demonstration model, not a mains-powered street-light
installation.

## Components
- Arduino UNO
- LDR (photoresistor)
- 10 kΩ resistor
- LED
- 220 Ω resistor
- Breadboard
- Jumper wires
- USB cable

## Circuit connections

### LDR voltage divider
1. Connect one LDR leg to Arduino 5V.
2. Connect the other LDR leg to Arduino A0.
3. Connect a 10 kΩ resistor between A0 and GND.

### LED
1. Connect Arduino D9 to a 220 Ω resistor.
2. Connect the other end of the 220 Ω resistor to the LED anode (long leg).
3. Connect the LED cathode (short leg) to GND.

See `images/circuit_diagram.png`.

## Source code
Open `Automatic_Street_Light.ino` in the Arduino IDE and upload it to
your Arduino UNO.

## Adjusting the threshold
Open the Serial Monitor and observe the LDR readings in bright and dark
conditions. Change `threshold` in the code to a value between those readings.
With the wiring shown here, the reading generally decreases as it gets darker.

## Working principle
The LDR and 10 kΩ resistor form a voltage divider. The Arduino reads the
divider voltage through analog pin A0. The program compares that reading
with a threshold and switches the LED using digital pin D9.

## Applications
- Automatic garden or model street lighting
- Parking-area lighting demonstrations
- Learning sensor interfacing and basic automation

## Technologies and concepts
- Arduino
- Embedded C/C++
- Analog input
- Digital output
- LDR sensor interfacing

## Safety
Use only the low-voltage LED circuit described here. Do not connect the
Arduino circuit directly to household AC mains or a real street-light supply.

## Author
Dharaneesh R S

## Conclusion
This project demonstrates a simple light-sensitive automatic lighting
system using an LDR and Arduino UNO.
