#include <stdio.h>

int main() {
int day, month, year;
int totalDays;
int i;
// no.of days in months
int monthDays[] = {  
    31, 28, 31, 30, 31, 30,  
    31, 31, 30, 31, 30, 31  
};  
// Days present in a week
char *days[] = {  
    "Sunday", "Monday", "Tuesday",  
    "Wednesday", "Thursday", "Friday",  
    "Saturday"  
};  
// Enter your date of birth
printf("enter the day");
scanf("%d",&day);
printf("enter tha month");
scanf("%d",&month);
printf("enter the year");
scanf("%d",&year);

if (year < 1 || month < 1 || month > 12 ||  
    day < 1 || day > 31) {  
    printf("Invalid date!");  
    return 0;  
}  

if ((year % 400 == 0) ||  
    (year % 4 == 0 && year % 100 != 0)) {  
    monthDays[1] = 29;  
}  

if (day > monthDays[month - 1]) {  
    printf("Invalid date!");  
    return 0;  
}  

totalDays = 0;  

for (i = 1; i < year; i++) {  
    totalDays += 365;  

    if ((i % 400 == 0) ||  
        (i % 4 == 0 && i % 100 != 0)) {  
        totalDays++;  
    }  
}  

for (i = 0; i < month - 1; i++) {  
    totalDays += monthDays[i];  
}  

totalDays += day;  

printf("You were born on: %s\n",  
       days[totalDays % 7]);  

return 0;

}