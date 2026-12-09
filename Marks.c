#include <stdio.h>

int main() {
    char choice;
    do {
            int marks, emarks, mmarks, pmarks;
        // USER INPPUTS
                    printf("Please Enter the Marks that you obtained in Programing: ");
                scanf("%d", &pmarks);
                    printf("Please Enter the Marks that you obtained in Maths: ");
                scanf("%d", &mmarks);
                    printf("Please Enter the Marks that you obtained in English: ");
                scanf("%d", &emarks);

        //Total Calulcations
            marks = emarks + mmarks + pmarks;
            int total = 300;
            float per = ((float) marks / total) * 100;

        // TOTAL AND PERCENTAGE 
            if (emarks < 0 || emarks > 100 || mmarks < 0 || mmarks > 100 || pmarks < 0 || pmarks > 100) {
                printf("Invalid marks\n");
            } else  {
            printf("Your total marks are %d + %d + %d = %d\n", pmarks, mmarks, emarks, pmarks + mmarks + emarks);
            printf("Your Percentage is %f\n", per); 

        // PASS OR FAIL STATUS CHECK
            if(marks >= 150 && emarks >= 50 && mmarks >= 50 && pmarks >= 50) {
            printf("You have passed\n");
            } else {
                printf("You have failed\n");
            }

        // GRADE CALCULATIONS
                if (emarks < 50 || mmarks < 50 || pmarks < 50){
                    printf("Your Grade is F\n");
                } else {
                if (marks >= 240) { 
                    printf("Your Grade is A");
                } else if (marks >= 210){
                    printf("You Grade is B");
                } else if (marks >= 180) {
                    printf("Your Grade is C");
                } else if (marks >= 150) {
                    printf("Your grade is D");
                } else {
                    printf("Your Grade is F");
                }
            }
        }
        // WHILE LOOP CHOICE
        printf("Do you wish to try again? (Y/N) ");
    scanf(" %c", &choice);} 
    while (choice == 'y' || choice == 'Y');
return 0;
}