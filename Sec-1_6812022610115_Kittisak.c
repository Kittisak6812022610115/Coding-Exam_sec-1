#include <stdio.h> 

int main() {
    int n, i;
    float Hours_OT, sum = 0, average;
    char Income_Level;

    printf("Enter number of OT days (1-10): ");
    scanf("%d", &n); 

    for (int i = 1; i <= n; i++) {
        printf("Enter OT Hours for Days %d: ", i);
        scanf("%f", &Hours_OT);
        sum += Hours_OT;
    }

    printf("Enter Income Level(L, M, H): ");
    scanf("%s", &Income_Level );

    switch (Income_Level) {
    case 1
    printf("Income Level: Low = 75THB/hrs\n");
    break;
    case 2
    printf("Income Level: Medium = 150THB/hrs\n");
    break;
    default
    printf("Income Level: High = 180THB/hrs\n");

    }

        average = sum ;
    printf("Total OT Hours: %.2f hrs\n", average);

    return 0;
}