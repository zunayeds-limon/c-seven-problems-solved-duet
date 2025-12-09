#include <stdio.h>
int main(){

    int n;
    scanf("%d", &n);
    int facto = 1;

    for (int i=n; i>=1; i--)
    {
        facto = facto*i;
    }

    printf("%d", facto);

    return 0;
}



