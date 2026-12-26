#include <ctype.h>
#include <stdio.h>
#include <string.h>
int score (char *p,int l);
int main(void)
{
    FILE *w = fopen("winterwords.txt", "r");
    if (w == NULL)
    {
        perror("Failed to open winterwords.txt");
        return 1;
    }

    char s1[50], s2[50], c[50];
    int sum1 = 0, sum2 = 0, p1 = 0, p2 = 0;
    printf("Winter edition scrabble. Both player have to enter winter theme words\n");
    printf("player 1:");
    fgets(s1, sizeof(s1), stdin);
    printf("player 2:");
    fgets(s2, sizeof(s2), stdin);

    s1[strcspn(s1, "\r\n")] = '\0';
    s2[strcspn(s2, "\r\n")] = '\0';

    int l1 = strlen(s1);
    int l2 = strlen(s2);

    for (int i = 0; i < l1; i++)
    {
        s1[i] = toupper(s1[i]);
    }
    for (int i = 0; i < l2; i++)
    {
        s2[i] = toupper(s2[i]);
    }

    while (fscanf(w, "%49s", c) == 1)
    {
        for (int i = 0; c[i] != '\0'; i++)
        {
            c[i] = toupper(c[i]);
        }
        if (strcmp(c, s1) == 0)
        {
            p1 = 1;
        }
        if (strcmp(c, s2) == 0)
        {
            p2 = 1;
        }
    }
    fclose(w);

    if (p1 == 1 && p2 == 1)
    {
      sum1= score(s1,l1);
    sum2= score(s2,l2);

        if (sum1 > sum2)
            printf("player 1 wins\nplayer 1 score :%d\nplayer 2 score:%d\n",sum1,sum2);
        else if (sum1 < sum2)
            printf("player 2 wins\nplayer 1 score :%d\nplayer 2 score:%d\n",sum1,sum2);
        else
            printf("Tie!\nplayer 1 score :%d\nplayer 2 score:%d\n",sum1,sum2);
    }
    else if (p1 == 0 && p2 == 0)
    {
        printf("both player invalid word\n");
    }
    else if (p2 == 0)
    {
        printf("player 2 invalid word.player 1 wins\n");
    }
    else
    {
        printf("player 1 invalid word.player 2 wins\n");
    }

    return 0;
}
int score (char *p,int l)
{  char point_scheme[26];
     for (int i = 0; i < 26; i++)
    {
        point_scheme[i] = 'A' + i;
    }

    int point[26] = {1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3,
                     1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};
int sum =0;
        for (int i = 0; i < l; i++)
        {
            for (int j = 0; j < 26; j++)
            {
                if (*(p+i) == point_scheme[j])
                {
                    sum += point[j];
                }
            }

}
return sum;
}
