# namegenerator
Random name generator for ESP-32


Random name generator for ESP32 board with SSD1306 screen

I have it running on a Makerfabs MaESP ESP32 OLED which is based on a WROVER ESP32 with a 128x64 monochrome OLED screen. It uses a rotary encoder to navigate through the menus.

Developed in Arduino IDE

The rotary encoder is set to pins 12, 13 and 14 but can be changed by altering the variables: rotEncSW (the button), rotEncDT and rotEncCLK starting at line 37

My rotary encoder increments twice for each step of the knob. I understand different rotary encoders might not do the same. I haven't tested this but the variable encoderClicks on line 42 is there to take account of this.

I'm sorry about my vile code. It's the first thing I've written in many years, is the first thing I've written in C/C++ and I reckon I actually still think in ZX Spectrum BASIC. It's functional but by no means elegant.

The category "Cool" is there to add an easter egg if you want. Add "Cool" into the firstname[] and secondname[] arrays on lines 104 and 108 then uncomment the if statement at line 5361, adding whatever name you like. My son's a DM so I made it for him and obviously put my name in.

I tried to add a Good Skill category within the Suffix (to complement the Evil Skill category) but the this tiny change makes the compiler stop and gave a weird message about memory that I don't understand. The Good Skill category remains in there but commented out.

