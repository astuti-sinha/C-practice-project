

#include <stdio.h>

#define ROW 9
#define COL 17

int main()
{
    printf("Welcome to Maze Runner!\n");
    printf("You are trapped inside a maze, and your goal is to find the exit (E).\n");
    printf("Navigate using U, D, R, and L.\n");
    printf("Find the key (K) to unlock the exit, but watch out for traps (T) that reduce your health.\n");
    printf("Avoid walls (#), plan your moves wisely, and find your way out!\n");

    char maze[ROW][COL] =
    {
        "################",
        "#P     #       #",
        "# ###  # ###   #",
        "#   #      #   #",
        "### ###### # ###",
        "#       T  #   #",
        "# ### ###### # #",
        "#   K       E  #",
        "################"
    };

    for (int i = 0; i < ROW; i++)
    {
        for (int j = 0; j < COL - 1; j++)
            printf("%c", maze[i][j]);
        printf("\n");
    }

    int h = 3, s = 0, k = 0;
    int n = 0, l = 1, m = 1, a = 0;
    char ch, next;

    printf("\nStarting position: P\nHealth: 3\nScore: 0\nKey collected: No\n");
    printf("Input\tMovement\nU\tUp\nD\tDown\nL\tLeft\nR\tRight\nQ\tQuit game\n");

    do
    {
        printf("\nWhich direction to move?\n");
        scanf(" %c", &ch);

        if (ch == 'U' || ch == 'u')
            a = 1;
        else if (ch == 'D' || ch == 'd')
            a = 2;
        else if (ch == 'L' || ch == 'l')
            a = 3;
        else if (ch == 'R' || ch == 'r')
            a = 4;
        else if (ch == 'Q' || ch == 'q')
            a = 5;
        else
            a = 0;

        switch (a)
        {
            case 1:
                next = maze[l-1][m];

                if (next == ' ')
                {
                    maze[l][m] = ' ';
                    l--;
                    maze[l][m] = 'P';
                }
                else if (next == '#')
                {
                    h--;
                    printf("Wall hit! Health: %d\n", h);
                }
                else if (next == 'K')
                {
                    k = 1;
                    printf("Key collected!\n");
                    maze[l][m] = ' ';
                    l--;
                    maze[l][m] = 'P';
                }
                else if (next == 'T')
                {
                    h--;
                    printf("You stepped on a trap! Health: %d\n", h);
                    maze[l][m] = ' ';
                    l--;
                    maze[l][m] = 'P';
                }
                else if (next == 'E')
                {
                    if (k == 1)
                    {
                        maze[l][m] = ' ';
                        l--;
                        maze[l][m] = 'P';
                        printf("Game finished! You won!\n");
                        n = 1;
                    }
                    else
                        printf("Exit locked! Find the key first.\n");
                }
                break;

            case 2:
                next = maze[l+1][m];

                if (next == ' ')
                {
                    maze[l][m] = ' ';
                    l++;
                    maze[l][m] = 'P';
                }
                else if (next == '#')
                {
                    h--;
                    printf("Wall hit! Health: %d\n", h);
                }
                else if (next == 'K')
                {
                    k = 1;
                    printf("Key collected!\n");
                    maze[l][m] = ' ';
                    l++;
                    maze[l][m] = 'P';
                }
                else if (next == 'T')
                {
                    h--;
                    printf("You stepped on a trap! Health: %d\n", h);
                    maze[l][m] = ' ';
                    l++;
                    maze[l][m] = 'P';
                }
                else if (next == 'E')
                {
                    if (k == 1)
                    {
                        maze[l][m] = ' ';
                        l++;
                        maze[l][m] = 'P';
                        printf("Game finished! You won!\n");
                        n = 1;
                    }
                    else
                        printf("Exit locked! Find the key first.\n");
                }
                break;

            case 3:
                next = maze[l][m-1];

                if (next == ' ')
                {
                    maze[l][m] = ' ';
                    m--;
                    maze[l][m] = 'P';
                }
                else if (next == '#')
                {
                    h--;
                    printf("Wall hit! Health: %d\n", h);
                }
                else if (next == 'K')
                {
                    k = 1;
                    printf("Key collected!\n");
                    maze[l][m] = ' ';
                    m--;
                    maze[l][m] = 'P';
                }
                else if (next == 'T')
                {
                    h--;
                    printf("You stepped on a trap! Health: %d\n", h);
                    maze[l][m] = ' ';
                    m--;
                    maze[l][m] = 'P';
                }
                else if (next == 'E')
                {
                    if (k == 1)
                    {
                        maze[l][m] = ' ';
                        m--;
                        maze[l][m] = 'P';
                        printf("Game finished! You won!\n");
                        n = 1;
                    }
                    else
                        printf("Exit locked! Find the key first.\n");
                }
                break;

            case 4:
                next = maze[l][m+1];

                if (next == ' ')
                {
                    maze[l][m] = ' ';
                    m++;
                    maze[l][m] = 'P';
                }
                else if (next == '#')
                {
                    h--;
                    printf("Wall hit! Health: %d\n", h);
                }
                else if (next == 'K')
                {
                    k = 1;
                    printf("Key collected!\n");
                    maze[l][m] = ' ';
                    m++;
                    maze[l][m] = 'P';
                }
                else if (next == 'T')
                {
                    h--;
                    printf("You stepped on a trap! Health: %d\n", h);
                    maze[l][m] = ' ';
                    m++;
                    maze[l][m] = 'P';
                }
                else if (next == 'E')
                {
                    if (k == 1)
                    {
                        maze[l][m] = ' ';
                        m++;
                        maze[l][m] = 'P';
                        printf("Game finished! You won!\n");
                        n = 1;
                    }
                    else
                        printf("Exit locked! Find the key first.\n");
                }
                break;

            case 5:
                printf("GAME QUIT\n");
                n = 1;
                break;

            default:
                printf("Invalid choice.\n");
        }

        if (n == 0)
        {
            for (int i = 0; i < ROW; i++)
            {
                for (int j = 0; j < COL - 1; j++)
                    printf("%c", maze[i][j]);
                printf("\n");
            }
        }

        if (h <= 0)
        {
            printf("GAME OVER! You ran out of health.\n");
            n = 1;
        }

        printf("Health: %d | Score: %d | Key: %s\n",
               h, s, k ? "Collected" : "Not collected");

    } while (n == 0);

    return 0;
}

