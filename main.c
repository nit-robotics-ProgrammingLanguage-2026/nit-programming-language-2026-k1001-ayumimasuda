#include <stdio.h>

typedef struct {
    int id;
    char name[20];
    int m;
    int e;
} Student;

Student data[18] = {
    {2, "A", 80, 90},
    {3, "B", 70, 85},
    {4, "C", 60, 75},
    {5, "D", 90, 80},
    {6, "E", 50, 65},
    {7, "F", 75, 70},
    {8, "G", 85, 95},
    {9, "H", 60, 80},
    {10, "I", 70, 60},
    {11, "J", 80, 70},
    {12, "K", 90, 85},
    {13, "L", 55, 65},
    {14, "M", 65, 75},
    {15, "N", 75, 85},
    {16, "O", 85, 95},
    {17, "P", 95, 90},
    {18, "Q", 60, 70},
    {19, "R", 70, 80}
};

int main(void)
{
    int idx;

    scanf("%d", &idx);

    if (0 <= idx && idx < 18) {
        printf("%d\n", data[idx].id);
    } else {
        printf("ERR\n");
    }

    return 0;
}
