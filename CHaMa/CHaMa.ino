#include <Keypad.h>

const byte LINHAS   = 4;
const byte COLUNAS  = 4;
String teclasChoosed;

char teclas[LINHAS][COLUNAS] = {
  {'1','2','3','A'},
  {'4','5','6','B'},
  {'7','8','9','C'},
  {'*','0','#','D'}
};

byte pinosLinhas[LINHAS]    = {9,8,7,6};
byte pinosColunas[COLUNAS]  = {5,4,3,2};

Keypad teclado = Keypad(
  makeKeymap(teclas),
  pinosLinhas,
  pinosColunas,
  LINHAS,
  COLUNAS
);

void setup() {
  Serial.begin(9600);
  Serial.println("Teclado 4X4 iniciado!");
}

void loop() {
  char tecla        = teclado.getKey();

  if(tecla)
  {
    Serial.print("Tecla pressionada: ");
    // Serial.println(tecla);
    setNumber(tecla);
  }

  if(tecla == '#')
  {
    teclasChoosed = "";
  }
}

void setNumber(char tecla)
{
  teclasChoosed += tecla;
  Serial.println(teclasChoosed);
}