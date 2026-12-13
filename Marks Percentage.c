#include <stdio.h>
#include <conio.h>
int main()
{
    int marks[5];
    float P1, P2;
    
    printf("Marks Of English : ");
        scanf("%d", &marks[0]);
    printf("Marks Of Hindi : ");
        scanf("%d", &marks[1]);
    printf("Marks Of Maths : ");
        scanf("%d", &marks[2]);
    printf("Marks Of Science : ");
        scanf("%d", &marks[3]);
    printf("Marks Of Civics : ");
        scanf("%d", &marks[4]);
        
    if
    (marks[0]<0 || marks[0]>100 ||
        marks[1]<0 || marks[1]>100 ||
            marks[2]<0 || marks[2]>100 ||
                marks[3]<0 || marks[3]>100 ||
                    marks[4]<0 || marks[4]>100)
    {
        printf("Invalid Inputs !!");
            return 0;
    }
    
    P1 = (marks[0]+marks[1]+marks[2]+marks[3]+marks[4]) * 100;
    P2 = P1 / 500;
    printf("Your Percentage Is : %.2f%% \n", P2);
    
    if(marks[0]<33)
    {
        printf("Fail In English \n");
    }
    
    if(marks[1]<33)
    {
        printf("Fail In Hindi \n");
    }
    
    if(marks[2]<33)
    {
        printf("Fail In Maths \n");
    }
    
    if(marks[3]<33)
    {
        printf("Fail In Science \n");
    }
    
    if(marks[4]<33)
    {
        printf("Fail In Civics \n");
    }
    
    if(marks[0]>=33 && 
    marks[1]>=33 && 
    marks[2]>=33 && 
    marks[3]>=33 && 
    marks[4]>=33)
    {
        printf("You Passed All Exams With ");
    }
    
   if(P2>=90)
   {
        printf("Grade A++ 🫡 \n");
   }
    
   else if(P2>=80)
   {
        printf("Grade A+ 🤓 \n");
   }
    
   else if(P2>=70)
   {
        printf("Grade B+ 😕\n");
   }
    
   else if(P2>=50)
   {
        printf("Grade B 😐 \n");
   }
    
   else if(P2>=40)
   {
        printf("Grade C 😟 \n");
   }
   else if(P2>=33)
   {
       printf("Grade D 😮‍💨");
   }
   else
       printf("Very Poor Grades 🤧 ");
    
    return 0;
}