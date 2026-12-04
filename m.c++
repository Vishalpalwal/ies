#include <stdio.h>

struct Student
{
    int roll;
    char name[20];
    float marks;
};

int main()
{
    struct Student s1;

    s1.marks = 85.5;

    printf("Enter name: ");
    scanf("%19s", s1.name);

    printf("Enter roll number: ");
    scanf("%d", &s1.roll);

    printf("Roll Number = %d\n", s1.roll);
    printf("Name = %s\n", s1.name);
    printf("Marks = %.2f\n", s1.marks);

    return 0;
}