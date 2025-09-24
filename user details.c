[user details.c](https://github.com/user-attachments/files/22523017/user.details.c)
// prompt the user to enter their details 
/*
Name:Manasseh Mwirigi
Reg:PA106/G/27832/25
description:program to prompt the user to enter
            (height,id_num,bank balance)
*/
            
#include <stdio.h>

//main function 

int main() {
    float height;
    int id_num;
    float bank_balance;
    
    printf("Enter your height \n");
    scanf("%f", &height);
    
    printf("Enter your ID number \n");
    scanf("%d", &id_num);
    
    printf("Enter your bank balance \n");
    scanf("%f", &bank_balance);
    
printf("your height is %f \n"); 
printf("your ID number is %d,\n");   
printf("your bank balance is %f,\n");    

    return 0;
}
