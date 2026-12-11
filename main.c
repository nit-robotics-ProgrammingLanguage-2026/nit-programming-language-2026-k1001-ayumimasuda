#include <stdio.h>

typedef struct {
    int id;
    char name[20];
    int m;
    int e;
} Student;

Student data[18] = {
    /* 配布されたデータは変更しない */
};

int main(void)
{
    int idx;

    scanf("%d", &idx);

    if (0 <= idx && idx < 18)
    {
        printf("%d\n", data[idx].id);
    }
    else
    {
        printf("ERR\n");
    }

    return 0;
}
