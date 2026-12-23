#include<stdio.h>

int main(){
  char rot[100];
  fgets(rot,sizeof(rot),stdin);

  for(int i=0;rot[i]!='\0';i++){
    if(rot[i]>='A'&&rot[i]<='Z')
      rot[i]=((rot[i]-'A'+13)%26)+'A';
    else if(rot[i]>='a'&&rot[i]<='Z')
      rot[i]=((rot[i]-'A'+13)%26)+'A';
  }
  printf("%s",rot);
  return 0;
}
