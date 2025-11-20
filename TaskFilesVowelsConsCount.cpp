// Vowels & Cons count:
#include <stdio.h>

int main(){
FILE *fp;
fp= fopen("demo.txt", "r");
if (fp == NULL){
printf("Error in a file / ERROR 404");
return 0;
}

char c;
int vowelCount = 0;
int total = 0;
while ((c = fgetc(fp)) != EOF){
switch(c){
case 'a': case'e': case 'i': case'o': case 'u': case 'A': case'E': case 'I': case'O':
case 'U':
vowelCount++;
break;
}
total++;
}
printf("Vowels: %d\nConsonants: %d", vowelCount, total-vowelCount);

return 0;
}
