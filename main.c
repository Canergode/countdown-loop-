#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a;

    // Get two number from user
    printf("Enter a value:\n");
    scanf("%d",&a);

    // Count down to 1
    while (a!=0)
    {
        printf("%4d",a);
        a=a-1;
    }
    return 0;
}
