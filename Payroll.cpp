#include <stdio.h>

int main() {
    int choice;
    int id;
    char name[50], position[30];
    float ratePerHour, hoursWorked;
    float grossPay, sss, philhealth, pagibig, tax, totalDeduction, netPay;

    do {
        printf("1. Enter Employee Data & Compute Salary\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if(choice == 1) {
        
            printf("\nEnter Employee ID: ");
            scanf("%d", &id);
            printf("Enter Name: ");
            scanf(" %[^\n]", name);
            printf("Enter Position: ");
            scanf(" %[^\n]", position);
            printf("Enter Rate per Hour: ");
            scanf("%f", &ratePerHour);
            printf("Enter Hours Worked: ");
            scanf("%f", &hoursWorked);

           
            grossPay = ratePerHour * hoursWorked;
            sss = 500.00;
            philhealth = 300.00;
            pagibig = 200.00;
            tax = grossPay * 0.10;
            totalDeduction = sss + philhealth + pagibig + tax;
            netPay = grossPay - totalDeduction;

          
            printf("\n========== PAYSLIP ==========\n");
            printf("Employee ID    : %d\n", id);
            printf("Name           : %s\n", name);
            printf("Position       : %s\n", position);
            printf("Gross Pay      : %.2f\n", grossPay);
            printf("Deductions:\n");
            printf("  SSS          : %.2f\n", sss);
            printf("  PhilHealth   : %.2f\n", philhealth);
            printf("  Pag-IBIG     : %.2f\n", pagibig);
            printf("  Tax (10%%)    : %.2f\n", tax);
            printf("Total Deduction: %.2f\n", totalDeduction);
            printf("Net Pay        : %.2f\n", netPay);
            printf("=============================\n");
        }

    } while(choice != 0);

    return 0;
}

