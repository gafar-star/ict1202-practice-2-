#include<stdio.h>
int main(void)
{
    int marks;
    printf("ENTER YOUR MARKS: ");
    scanf("%d",&marks);

    if(marks >= 50 && marks <= 100)
    {
        printf("YOU HAVE PASSED!");
        printf("\nCongratulations!");
    }
    else if (marks < 0 || marks > 49)
    {
        printf("YOU HAVE FAILED!");
        printf("\nSorry, you have to retake!");
}
return 0;
}