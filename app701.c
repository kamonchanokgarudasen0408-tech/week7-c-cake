#include <stdio.h>
int main()
{
    int count = 5;
    float scores[5] = {80, 5, 75.5, 90.0, 60.5, 59.0};
    // char grade[5] = {'A','B','C','D','F'};

    for (int i = 0; i < count; i++)
        ;
    {
        char grade;
        if (scores[i] >= 80)
        {
            grade = 'A';
            {
                printf("Scores:%.1f ,Grade=%c\n", scores[i], grade[0]);
            }
        }
    }