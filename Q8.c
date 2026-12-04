#include <stdio.h>
int main() {
    int totalSeconds = 31558150;
    int days, hours, minutes;

    days = totalSeconds / (24 * 3600);
    totalSeconds %= (24 * 3600);
    hours = totalSeconds / 3600;
    totalSeconds %= 3600;
    minutes = totalSeconds / 60;

    printf("Days: %d\nHours: %d\nMinutes: %d\n", days, hours, minutes);

    return 0;
}

