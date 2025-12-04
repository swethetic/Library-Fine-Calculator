#include <stdio.h>

int main() {
    int days;
    int fine = 0;

    printf("Enter the no. of days overdue: ");
    scanf("%d", &days);

    if(days > 30) {
        printf("Membership Cancelled\n");
    }
    else if(days > 10) {
        fine = days * 10;
        printf("Fine for %d days : ₹%d\n", days, fine);
    }
    else if(days >= 6) {
        fine = days * 5;
        printf("Fine for %d days : ₹%d\n", days, fine);
    }
    else if(days >= 1) {
        fine = days * 2;
        printf("Fine for %d days : ₹%d\n", days, fine);
    }
    else if(days ==0) {
        printf("No fine");
    }
    else
    printf("error");

    return 0;
}