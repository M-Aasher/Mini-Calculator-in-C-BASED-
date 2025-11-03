/* 
   This program performs basic arithmetic operations 
   such as addition, subtraction, multiplication, 
   and division based on the user's choice. 
   It also handles division by zero errors properly. 
*/

#include <stdio.h>

int main() {
    
    int choice;
    float num1, num2, result;
    
    printf("Enter the operation you want to perform: \n");
    printf("1.Addition \n2.Subtraction \n3.Multiplication \n4.division \n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);
    
    if (choice>=1 && choice<=4) {
        printf("Enter two numbers: ");
        scanf("%f%f", &num1, &num2);
        
        if (choice==1)
            result = num1 + num2;
        
      else if (choice==2)
            result = num1 - num2;
            
       else if (choice==3)
            result = num1 * num2;
            
        else {
             if(num2==0) {
             printf("Error! Division by zero is not allowed. \n");
             return 0;
        }
            result = num1 / num2;
    }
        printf("The result is %.2f.", result);
}        
    else {
        printf("INVALID CHOICE! Please select between 1–4.\n");
    }
    return 0;
}