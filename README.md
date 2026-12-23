# AIR CANNON
### Created By: The Matter Forge
#### PROJECT PERIOD: 10/2024 - 12/2024

<img src="photos/showcase.jpg" width="50%">

## Overview

This project was for me to stretch my legs from not building for a while. I had some leftover RC supplies and figured that I could turn the DC motor into something fun. 
The motor I had being a relatively high powered one, I figured trying to turn it into something with a fan on it to move air would be a cool challenge. 
I decided that this project would also be great as a way to re-acclimate myself with building assemblies and working with microcontrollers. 

Designing the fan blades was by far the most challenging part of the whole project.
The different configuration and layouts of the fan blade possibilities was much to advanced. 
So instead of learning more about aerodynamics, I just made a few tries and stopped there. 

It doesn't really blow air as well as the one's you may see online, but it definitely still can produce a good amount of Air.
It is also quite loud and I have to suspect that it is because of my lack of aerodynamics knowledge.

## How It Works

The way it works is quite simple. It uses an ESC to drive a DC motor with a fan attached to it. The fan is encapsulated by a cylinder that is narrowed at the end. 
The fan spins with control from two items. The first being the mechanical on/off switch and a potentiometer that provides a speed adjustment. 
The code essentially reads the switch and position of the pot to tell the ESC when and how fast to spin the motor.
You will see in the schematic and pictures that there is a on/off "key" i made from a XT60 connector. It's purpose is to allow the battery to remain connected to the rest (to avoid removing) so that it only powers on when the "Key" is inserted to complete the battery circuit. 


## Hardware & Components
- Arduino Uno
- DC Motor
- 45A ESC 
- 3s LiPo Battery
- XT30 & XT 60 connectors
