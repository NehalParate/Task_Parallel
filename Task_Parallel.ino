//this is my 2nd parallel IOT Program
//global declaration
#define my_led 2
#define my_ABC 4
#define my_XYZ 7

void setup(){

  pinMode(my_led, OUTPUT);
  pinMode(my_ABC, OUTPUT);
  pinMode(my_XYZ, OUTPUT);
  Serial.begin(9600);
}

void loop(){
  // LED ON
  digitalWrite(my_led, HIGH);
  digitalWrite(my_ABC, HIGH);
  digitalWrite(my_XYZ,HIGH);
  Serial.println("LED turns ON");
  delay(1000);

  // LED OFF
  digitalWrite(my_led, LOW);\
  digitalWrite(my_ABC, LOW);
  digitalWrite(my_XYZ, LOW);
  Serial.println("LED turns OFF");
  delay(1000);
}