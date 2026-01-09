#include "SoftwareSerial.h"
#include "DFRobotDFPlayerMini.h"

SoftwareSerial mySerial(11,12);  // RX, TX
DFRobotDFPlayerMini myDFPlayer;

const int lampu1 = 2;
const int lampu2 = 3;
const int lampu3 = 4;
const int lampu4 = 5;
const int lampu5 = 6;
const int lampu6 = 7;
const int lampu7 = 8;
const int lampu8 = 9;
const int lampu9 = 10;

int semua[]= {lampu1,lampu2,lampu3,lampu4,lampu5,lampu6,lampu7,lampu8,lampu9};
int koreo1[] = {lampu4, lampu3, lampu2, lampu1};
int koreo2[]={lampu1, lampu2, lampu3, lampu4};
int koreo3[] = {lampu8, lampu9,lampu7, lampu5, lampu1,lampu2,lampu3,lampu4};
int koreo4[]= {lampu4, lampu3, lampu2, lampu1, lampu5, lampu7, lampu9, lampu8};
int menyala1[] = {lampu1, lampu5, lampu6, lampu8, lampu9};
int menyala2[] = {lampu1, lampu5, lampu6};

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600); 
  mySerial.begin(9600);
  Serial.println("Initializing DFPlayer Mini...");
  if (!myDFPlayer.begin(mySerial)) {  // Cek komunikasi DFPlayer
    Serial.println("DFPlayer Mini not detected!");
    while (true);  // Berhenti jika DFPlayer tidak terdeteksi
  }

  Serial.println("DFPlayer Mini ready.");
  myDFPlayer.volume(20);  // Atur volume (0-30)

  // Memutar lagu pertama (misalnya, 0001.mp3)
  pinMode(lampu1, OUTPUT);
  pinMode(lampu2, OUTPUT);
  pinMode(lampu3, OUTPUT);
  pinMode(lampu4, OUTPUT);
  pinMode(lampu5, OUTPUT);
  pinMode(lampu6, OUTPUT);
  pinMode(lampu7, OUTPUT);
  pinMode(lampu8, OUTPUT);
  pinMode(lampu9, OUTPUT);
  myDFPlayer.play(1);
  Serial.println("Playing first track...");
  
}

void loop() {
  // put your main code here, to run repeatedly:
  delay(500);
  menyala(menyala1,5,5500);
  kepalaRobot(7000);
  delay(750);
  menyala(koreo1,4, 2000);
  delay(2250);
  menyala(menyala1,5,2250);
  delay(2000);
  kepalaRobot(5500);
  delay(250);
  menyala(koreo1, 4, 2500);
  delay(2000);
  menyala(menyala1,5, 2000);
  delay(1700);
  dimLampu(koreo1,4, 200);
  tulisanBackDrop(2000);
  delay(1500);
  dimLampu(koreo1,4, 200);
  tulisanBackDrop(500);
  delay(250);
  tulisanJurusan(500);
  delay(500);
  kepalaRobot(500);
  delay(250);
  dimLampu(koreo2, 4, 250);
  delay(2500);
  logoKomputer(750);
  delay(250);
  logoListrik(250);
  delay(250);
  tulisanJurusan(250);
  delay(250);
  kepalaRobot(250);
  menyala(koreo1, 4, 1250);
  //detik49
  delay(500);
  menyala(menyala1,5,2500);
  menyala(koreo1, 4, 500);
  //53
  delay(500);
  logoKomputer(500);
  delay(250);
  logoListrik(500);
  delay(250);
  tulisanJurusan(250);
  delay(250);
  kepalaRobot(250);
  dimLampu(koreo1, 4, 250);
  menyala(semua,9,500);
  delay(500);
  for(int i = 0;  i < 5;i++){
    menyala(semua,9,25);
    delay(200);
  }
  menyala(semua,9,1000);
  for(int i = 0;  i < 5;i++){
    menyala(semua,9,25);
    delay(200);
  }
  menyala(semua,9,1000);
  for(int i = 0;  i < 5;i++){
    menyala(semua,9,25);
    delay(200);
  }
  menyala(semua,9,500);
  delay(250);
  //
  logoListrik(250);
  delay(250);
  logoKomputer(250);
  delay(250);
  tulisanJurusan(250);
  delay(250);
  kepalaRobot(250);
  menyala(semua,9,750);
  delay(250);
  for(int i = 0;  i < 5;i++){
    menyala(semua,9,25);
    delay(200);
  }
  menyala(semua,9,1000);
  for(int i = 0;  i < 5;i++){
    menyala(semua,9,25);
    delay(200);
  }
  
  menyala(semua,9,1000);
  for(int i = 0;  i < 5;i++){
    menyala(semua,9,25);
    delay(200);
  }
  menyala(semua,9,500);
  //115
  
  //
  logoListrik(250);
  delay(250);
  logoKomputer(250);
  delay(250);
  tulisanJurusan(250);
  delay(250);
  kepalaRobot(250);
  menyala(semua,9,500);
  delay(4000);
  //118
  kepalaRobot(3000);
  delay(500);
  menyala(semua,9,500);
  delay(250);
  dimLampu(koreo3,8,200);
  delay(250);
  dimLampu(koreo4,8,200);
  menyala(semua,9,200);
  //
  delay(250);
  menyala(semua,9,750);
  delay(250);
  dimLampu(koreo3,8,200);
  delay(250);
  dimLampu(koreo4,8,200);
  menyala(semua,9,200);
  //
  delay(250);
  menyala(semua,9,500);
  delay(250);
  dimLampu(koreo3,8,200);
  delay(250);
  dimLampu(koreo4,8,200);
  menyala(semua,9,200);
  //
  delay(250);
  menyala(semua,9,500);
  delay(250);
  dimLampu(koreo3,8,200);
  for(int i = 0;  i < 5;i++){
    menyala(semua,9,25);
    delay(200);
  }
  delay(250);
  dimLampu(koreo4,8,200);
  menyala(semua,9,200);
  //
  delay(250);
  menyala(semua,9,500);
  delay(250);
  dimLampu(koreo3,8,200);
  for(int i = 0;  i < 5;i++){
    menyala(semua,9,25);
    delay(200);
  }
  delay(250);
  dimLampu(koreo4,8,200);
  menyala(semua,9,200);
  //
  delay(250);
  menyala(semua,9,500);
  delay(250);
  dimLampu(koreo3,8,200);
  delay(250);
  dimLampu(koreo4,8,200);
  menyala(semua,9,200);
  //
  delay(250);
  //150
  for(int i = 0;  i < 5;i++){
    menyala(semua,9,500);
    delay(500);
  }

  delay(100000);
}

void dimLampu(int lampu[],int panjang, float durasi) {
  
  for (int i = 0; i < panjang; i++) {
    digitalWrite(lampu[i], HIGH);
    delay(durasi);
    digitalWrite(lampu[i], LOW);
  }
}
void blink(int lampu[], int panjang, float durasi, int banyakBlink){
  for(int i = 0; i < banyakBlink;i++){ 
    for (int i = 0; i < panjang; i++) {
      digitalWrite(lampu[i], HIGH);
    }
    delay(durasi);
    for (int i = 0; i < panjang; i++) {
      digitalWrite(lampu[i], LOW);
    }
  }
}


void menyala(int lampu[],int panjang, float durasi) {
  
  for (int i = 0; i < panjang; i++) {
    digitalWrite(lampu[i], HIGH);
  }
  delay(durasi);
  for (int i = 0; i <= panjang; i++) {
    digitalWrite(lampu[i], LOW);
  }
 
}

void tulisanBackDrop(float durasi){
  digitalWrite(lampu1, HIGH);
  delay(durasi);
  digitalWrite(lampu1, LOW);
}

void backDrop1(float durasi){
  digitalWrite(lampu2, HIGH);
  delay(durasi);
  digitalWrite(lampu2, LOW);
}
void backDrop2(float durasi){
  digitalWrite(lampu3, HIGH);
  delay(durasi);
  digitalWrite(lampu3, LOW);
}
void backDrop3(float durasi){
  digitalWrite(lampu4, HIGH);
  delay(durasi);
  digitalWrite(lampu4, LOW);
}
void kepalaRobot(float durasi){
  digitalWrite(lampu5, HIGH);
  delay(durasi);
  digitalWrite(lampu5, LOW);
}
void maskot(float durasi){
  digitalWrite(lampu7, HIGH);
  delay(durasi);
  digitalWrite(lampu7, LOW);
}
void tulisanJurusan(float durasi){
  digitalWrite(lampu6, HIGH);
  delay(durasi);
  digitalWrite(lampu6, LOW);
}
void logoListrik(float durasi){
  digitalWrite(lampu8, HIGH);
  delay(durasi);
  digitalWrite(lampu8, LOW);
}
void logoKomputer(float durasi){
  digitalWrite(lampu9, HIGH);
  delay(durasi);
  digitalWrite(lampu9, LOW);
}