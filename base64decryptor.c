#include <stdio.h>
#include <string.h>
#include <stdint.h>

#define SIZE 500

uint8_t base64_value(char x) {
  if(x>='A'&&x<='Z') return x-'A';
  if(x>='a'&&x<='z') return x-'a'+26;
  if(x>='0'&&x<='9') return x-'0'+52;
  if(x=='+') return 62;
  if(x=='/') return 63;

  return 0;
    
}

void decrypt(char base64[500]) {

  int n;
  n = strlen(base64);

  char o0,o1,o2;

  uint8_t split4[n / 4 + 1][4];

  for (int i = 0; i < n / 4 ; i++) {
    for (int j = 0; j < 4; j++) {
      split4[i][j] = base64_value(base64[i*4+j]);
    }
  
  uint32_t triple = (split4[i][0]<<18)|(split4[i][1]<<12)|(split4[i][2]<<6)|split4[i][3];

  o0 = (triple>>16) & 0xFF;
  o1 = (triple>>8) & 0xFF;
  o2 = triple & 0xFF;

  printf("%c%c%c",o0,o1,o2);

  }
  }

  int main() {
    char base64[500];
    scanf("%s", base64);
    decrypt(base64);
    return 0;
  }

