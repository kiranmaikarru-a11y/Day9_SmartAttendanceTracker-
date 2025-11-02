#include <stdio.h>

int main() {
    int totalstudents,eligiblecount = 0,ineligiblecount = 0;
    float classattendancesum = 0.0;
    const int totalworkingdays = 30;

 
    printf("Enter total number of students: ");
    scanf("%d", &totalstudents);

    for (int i = 1; i <= totalstudents; i++) {
        int dayspresent;
        printf("Enter attendance for student %d (out of %d): ", i, totalworkingdays);
        scanf("%d", &dayspresent);

        float attendancepercentage = ((float)dayspresent / totalworkingdays) * 100;
        classattendancesum += attendancepercentage;

        if (attendancepercentage >= 75.0) {
            printf("Student %d: %.2f%% - Eligible\n", i, attendancepercentage);
            eligiblecount++;
        } else {
            printf("Student %d: %.2f%% - Not Eligible\n", i, attendancepercentage);
            ineligiblecount++;
        }
    }

    float classaverageattendance = classattendancesum / totalstudents;

    printf("\nClass Summary:\n");
    printf("Total Students: %d\n", totalstudents);
    printf("Eligible Students: %d\n", eligiblecount);
    printf("Not Eligible Students: %d\n", ineligiblecount);
    printf("Average Class Attendance: %.2f%%\n", classaverageattendance);

    return 0;
}
