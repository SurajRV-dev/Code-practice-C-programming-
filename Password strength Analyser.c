#include <stdio.h>
#include <ctype.h>
#include <string.h>
int main()
{
    int grade=0,caps=0,symb=0,numb=0,small=0,i,j,k,length;
    char password[15],symbol[8]={'@','#','!','_','*','?','&','%'};
    printf("----Password Strength Analyser----\n");
    printf("Follow these rules:\n");
    printf("1.Atleast 8 charcters\n");
    printf("2.Atleast one capital and small letter(s)\n");
    printf("3.Include atleast one symbol(s)\n");
    printf("4.Atleast one digit(s)\n");
    printf("Enter your password:");
    scanf("%s",&password);
length=strlen(password);
    for(i=0;i<length;i++)
    {
    for(j='A';j<='Z';j++)
    {
    if(password[i] == j)
    {
caps=1;

    }
    };
    if(isdigit(password[i]))
    {
    numb=1;
    }
    for(k=0;k<8;k++)
    {
    if(password[i]==symbol[k])
    {
    symb=1;
    }
    }
    for(j='a';j<='z';j++)
    {
    if(password[i] == j)
    {
    small=1;
    }
    };
   
    }
    if(length>=8)
    {
    grade=1;
    grade+=caps+small+numb+symb;
    }
    else
    {
    printf("Password must be greater than 8 digits");
    }
    switch(grade){
    case 5:printf("Very stronger(Grade:O)\n"); break;
    case 4:printf("stronger(Grade:A)\n"); break;
    case 3:printf("Good(Grade:B)\n"); break;
    case 2:printf("Weak(Grade:C)\n"); break;
    case 1:printf("Too Weak(Grade:D)\n"); break;
    case 0:
    default :
    printf("Invalid password"); break;
    }
    return 0;
}
