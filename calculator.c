#include <stdio.h>
#include <stdlib.h>

void showMenu(){
    char option;
    int first,second,result;
    printf("-------CALCULATOR-------\n");
        printf("\n\n");
        printf("Select Your Operator(+ , - , x , /)\n");
        scanf("%c",&option);
        printf("Enter Your First Num:\n");
        scanf("%d",&first);
        printf("Enter Your Second Num:\n");
        scanf("%d",&second);
    if (option == '+')

        {
            result=first+second;
            printf("RESULT---->");
            printf("\t%d + %d = %d",first,second,result);
            showMenu();
            
        }
        else if (option == '-')
        {
           result=first-second;
           printf("RESULT---->");
           printf("\t%d - %d = %d",first,second,result);
           showMenu();
           
        }
        else if (option == 'x')
        {
            result=first*second;
            printf("RESULT---->");
            printf("\t%d x %d = %d",first,second,result);
            showMenu();
        }
        else if (option =='/')
        {
            result=first/second;
            printf("RESULT---->");
            printf("\t%d / %d = %d",first,second,result);
            showMenu();
        }
        else{
            exit(0);
        }

}



int main(){
   
    showMenu();
    
        







    return 0;
}