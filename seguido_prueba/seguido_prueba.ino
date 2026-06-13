#define DER1 7
#define DER2 6
#define CEN 8
#define IZQ1 9
#define IZQ2 10

#define PWMA 3
#define PWMB 5

#define AIN1 11
#define AIN2 12

#define BIN1 A1
#define BIN2 A2

byte velocidad = 255;

void setup() {
  pinMode(DER1, INPUT);
  pinMode(DER2, INPUT);
  pinMode(IZQ1, INPUT);
  pinMode(IZQ2, INPUT);
  pinMode(CEN, INPUT);  

  pinMode(PWMA, OUTPUT);
  pinMode(PWMB, OUTPUT);

  pinMode(AIN1, OUTPUT);
  pinMode(AIN2, OUTPUT);

  pinMode(BIN1, OUTPUT);
  pinMode(BIN2, OUTPUT);

  Serial.begin(115200);

  //Motor 1
    digitalWrite(AIN1, LOW);
    digitalWrite(AIN2, HIGH);

    //Motor 2
    digitalWrite(BIN1, LOW);
    digitalWrite(BIN2, HIGH);

}

void loop() {

  int der1 = digitalRead(DER1);
  int der2 = digitalRead(DER2);
  int cen = digitalRead(CEN);
  int izq1 = digitalRead(IZQ1);
  int izq2 = digitalRead(IZQ2);


  if(der1 == 1 && der2 ==1 && izq1 == 1 && izq2 == 1 && cen == 1) {
    Serial.println("No hacer nada");
  }

  //PWMA es el motor derecho
  else if(der1 == 1 || der2 == 1){
    Serial.println("Girar a la derecha");
    analogWrite(PWMA, velocidad);
    analogWrite(PWMB, 0.7*velocidad);
  }

  else if(izq1 == 1 || izq2 == 1){
    Serial.println("Girar a la izquierda");
    analogWrite(PWMA, 0.7*velocidad);
    analogWrite(PWMB, velocidad);
  }

  if(cen == 1){
    Serial.println("Seguir derecho");
    analogWrite(PWMA, velocidad);
    analogWrite(PWMB, velocidad);
    

  }

  else{
    Serial.println("Seguir con la ultima orden");
  }



}
