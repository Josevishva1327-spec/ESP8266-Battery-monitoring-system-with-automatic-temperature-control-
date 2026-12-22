# ESP8266-Battery-monitoring-system-with-automatic-temperature-control-
Created an IOT  ESP8266 based Battery Percentage and temperature monitoring device with automatic temperature which sends real time battery parameters  over the internet.
ESP8266 is the IOT module with a 10bit ADC(1024 bits).
The cooling fan to cool the battery after temperature crosses the set threshold is controlled via a relay by the ESP MCU board I am monitoring the battery status of LI-ion battery pack 8V and for a web based GUI for displaying the Temperature , Battery percentage in real time I have used the Arduino IOT cloud platform. 
I am measuring the Battery Percentage by considering the battery voltage difference between full charge voltage as the ref and the measured voltage max (100%) is 3.3v less than that the battery percentage decreases.
The algorithm is - measured voltage x ref voltage(8v)/1024
The IOT protocol used to transmit these messages is MQTT protocol.
since the Li-ion battery is 8v i have used a voltage divider ckt with suitable resistors to bring the voltage down to 3.3v.
The code and image of the Gui interface is uploaded here.
this project as an example prototype suitable and meant for monitoring large LI-ion battery banks on large solar farms or windfarms remotely via an internet connection where the owner can peacefully monitor his farms without physically being there.
