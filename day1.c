x



#include<stdio.h>
int main() {
// print hardcoded info
printf("My name is john doe\n");
printf("I am 28 years old\n");
printf("My favourite hobby is playing guitar\n\n);
// Take user input
char name[50];
int age;
printf("Enter your name");
scanf("%49s",name); // limit to avoid buffer overflow
printf("Enter your age");
// print greeting
printf("Hello %s! you are %d years old.\n",name,age);
return 0;
}
