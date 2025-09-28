#include <stdio.h>

int main() {
    int temp;
    
    printf("Enter your current temp(In Celcius): ");
    scanf("%d",&temp);
    
    if(temp > 90)
    {
        printf("Your gas geysur will be turning off due to overheating.");
    } else
    {
        printf("Your gas geysur can remain ON.");
    }
    return 0;
}
