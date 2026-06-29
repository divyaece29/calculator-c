#include<stdio.h>
#include<math.h>
int main(){
float x,y;
char op;
char choice;
do{
printf("ENTER NUMBERS:");
scanf("%f %f",&x,&y);
char op;
printf("ENTER OPERATOR:");
scanf("\n%c",&op);

switch (op){
case '+':
    printf("ADDITION:%.2f",x+y);
    break;
case '-':
    printf("SUBTRACTION:%.2f",x-y);
    break;
case '*':
    printf("MULTIPLICATION:%.2f",x*y);
    break;
case '/':
    if(y==0)
        printf("Cannot divide by zero!");
    else
        printf("DIVISION:%.2f",x/y);
    break;
case '%':
    printf("REMAINDER:%.2f",fmod(x,y));
    break;
default:
    printf("INVALID OPERATOR!");
    break;
}

printf("\nDo you want to continue?(y/n):");
scanf(" %c",&choice);
}while(choice=='y');
return 0;

}
