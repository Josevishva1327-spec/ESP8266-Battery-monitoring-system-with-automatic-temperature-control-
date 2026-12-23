#include "thingProperties.h"
#include<DHT.h>
int relay = D1;
float volt1;
int bat_percentage;
#define Type DHT11
int DHT11PIN = D2;
DHT HT(DHT11PIN, Type);
float t, h;
void setup()


{
Serial.begin(9600); Initializes the serial communication with a baud rate of 9600. 
delay(1500); Pauses the execution of the program for 1500 milliseconds.
 pinMode(DHT11PIN, INPUT); Sets the DHT11PIN (D2) as an input pin, indicating 
that it will be used to read data from the DHT11 sensor.
 pinMode(relay, OUTPUT); Sets the relay pin (D1) as an output pin, indicating that 
it will be used to control the relay.
 HT.begin(); Initializes the DHT sensor, enabling it to start reading temperature and 
humidity values from the designated pin (D2)
 initProperties();
 ArduinoCloud.begin(ArduinoIoTPreferredConnection);
 //setDebugMessagelevel(2);
 ArduinoCloud.printDebugInfo();
}
void loop()
{
 voltage_check(); Calls the `voltage_check()` function, which reads the analog 
voltage value and updates the voltage and battery percentage variables.
 humidity_check();
 ArduinoCloud.update();
}
void voltage_check()
{
 int volt_val = analogRead(A0);
 Serial.println("volt_val=" + String(volt_val));
 volt1 = (volt_val * (8.0 / 1024.0));
 bat_percentage = map(volt_val, 0, 1024, 0, 100);
 delay(1000);
 voltage = volt1;
 battery_percentage = bat_percentage;


{
Serial.begin(9600); Initializes the serial communication with a baud rate of 9600. 
delay(1500); Pauses the execution of the program for 1500 milliseconds.
 pinMode(DHT11PIN, INPUT); Sets the DHT11PIN (D2) as an input pin, indicating 
that it will be used to read data from the DHT11 sensor.
 pinMode(relay, OUTPUT); Sets the relay pin (D1) as an output pin, indicating that 
it will be used to control the relay.
 HT.begin(); Initializes the DHT sensor, enabling it to start reading temperature and 
humidity values from the designated pin (D2)
 initProperties();
 ArduinoCloud.begin(ArduinoIoTPreferredConnection);
 //setDebugMessagelevel(2);
 ArduinoCloud.printDebugInfo();
}
void loop()
{
 voltage_check(); Calls the `voltage_check()` function, which reads the analog 
voltage value and updates the voltage and battery percentage variables.
 humidity_check();
 ArduinoCloud.update();
}
void voltage_check()
{
 int volt_val = analogRead(A0);
 Serial.println("volt_val=" + String(volt_val));
 volt1 = (volt_val * (8.0 / 1024.0));
 bat_percentage = map(volt_val, 0, 1024, 0, 100);
 delay(1000);
 voltage = volt1;
 battery_percentage = bat_percentage;

Serial.println("voltage="+String(volt1)+"battery_percentage="+String(battery_perc
entage));
}
void humidity_check() Calls the `humidity_check()` function, which reads the 
temperature and humidity values from the DHT sensor, updates the temperature and 
humidity variables, and controls the relay based on the temperature reading.
{
t = HT.readTemperature();
h = HT.readHumidity();
 Serial.println("humidity=" + String(h));
 Serial.println("temp=" + String(t));
 temperature = t;
 humidity = h;
 delay(1000);
 if (t > 32)
 {
 digitalWrite(relay, HIGH); Sets the relay pin (D1) to HIGH, turning on the relay
 }
 else
 {
 digitalWrite(relay, LOW); Sets the relay pin (D1) to LOW, turning off the relay.
 }
}