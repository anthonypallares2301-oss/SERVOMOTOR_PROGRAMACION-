#include <Servo.h>
Servo miServo;
void setup(){
miServo.attach(9);
}
void loop(){
for (int angulo = 0 ; angulo <= 90 ; angulo +=20 ){
miServo.write(angulo);
delay(100);
}
delay(500);
for(int angulo = 90; angulo <= 180; angulo +=20 ){
miServo.write(angulo);
delay(100);
}
delay(500);
for(int angulo = 180; angulo >= 90; angulo -=20){
miServo.write(angulo);
delay(100);
}
delay(500);
for(int angulo = 90; angulo >=0; angulo -=20){
miServo.write(angulo);
delay(100);
}
delay(500);
}
