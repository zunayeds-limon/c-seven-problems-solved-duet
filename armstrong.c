#include <stdio.h>
int main(){

    int n;
    scanf("%d", &n);
    int sum = 0;
    int temp = n;
    int firstDig; 

    while ( temp!= 0)
    {
        firstDig = temp%10;
        sum += (firstDig*firstDig*firstDig);
        temp = temp/10;
    }
 
    if ( n == sum)
    {
        printf("Yes, this is Armstrong Number!");
    }

    else 
    {
        printf("No, this is not a Armstrong Number");
    }
    
    return 0;
}



