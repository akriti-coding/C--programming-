#include <stdio.h>

int main()
{
    float sales, commission = 0.0;
    int grade;

    printf("Enter the total sales amount: ");
    scanf("%f", &sales);

    if (sales > 10000)
    {
        printf("Enter the employee grade (1 or 2): ");
        scanf("%d", &grade);

        if (grade == 1)
        {
            commission = sales * 0.10;
        }
        else if (grade == 2)
        {
            commission = sales * 0.08;
        }
        else
        {
            printf("Invalid employee grade.\n");
            return 0;
        }
    }
    else if (sales >= 0 && sales <= 10000)
    {
        commission = sales * 0.05;
    }
    else
    {
        printf("Invalid sales amount.\n");
        return 0;
    }

    printf("Total Commission: %.2f\n", commission);

    return 0;
}
