#include <stdio.h>
#include <conio.h>

int main()
{
    char pass[9];
    char show, hide;

puts("Enter Any Nine Digits Or Characters");

    pass[0] = getch();
     printf("* ");
      pass[1] = getch();
       printf("* ");
        pass[2] = getch();
         printf("* ");
          pass[3] = getch();
           printf("* ");
            pass[4] = getch();
             printf("* ");
            pass[5] = getch();
           printf("* ");
          pass[6] = getch();
         printf("* ");
        pass[7] = getch();
       printf("* ");
      pass[8] = getch();
     printf("*\n");
     
    printf("Password Accepted !!\n");
    
    printf("Press Y To Show Password And N To Exit \n");
      show = getch();
      
    if(show == 'y' || show =='Y')
{
        printf("%c ", pass[0]);
       printf("%c ", pass[1]);
      printf("%c ", pass[2]);
     printf("%c ", pass[3]);
    printf("%c ", pass[4]);
     printf("%c ", pass[5]);
      printf("%c ", pass[6]);
       printf("%c ", pass[7]);
        printf("%c\n", pass[8]);
}
    else if(show == 'n' || show == 'N')
{
    printf("Program Terminated !!");
    return 0;
}
else
{
    printf("Valid Inputs Are :: Y/N");
    return 0;
}

    printf("Enter H To Hide Password \n");
    hide = getch();
    
if(hide == 'H' || hide == 'h')    
{
    printf("* * * * * * * * *");
}
else
{
    printf("Program Terminated Succesfully !! ");
    return 0;
}
    
    return 0;
}
    