#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

void cohete();
void explosion(int y);

void gotoxy(int x, int y)
{
    printf("%c[%d;%df", 0x1B, y, x);
}

int main()
{
    int x = 10, y = 50;

    while (x > 0)
    {
        system("cls");
        gotoxy(x, y);
        cohete();
        printf("El despegue sera en: %d\n", x);
        Sleep(1000);
        x--;
    }

    gotoxy(x, y);

    for (int i = y; i > 0; i--)
    {
        system("cls");
        gotoxy(x, i); // mover el cursor
        explosion(i);
    }

    system("pause");
    return 0;
}

void cohete()
{
    printf("\n");
    printf("    ^\n");
    printf("  /___\\\n");
    printf("  |   |\n");
    printf("  | 0 |\n");
    printf(" /|   |\\\n");
    printf("/_|   |_\\\n");
    printf("| |___| |\n");
    printf("[_]   [_]\n");
    printf("\n\n");
}

void explosion(int y)
{

    if (y < 50 && y > 40)
    {
        printf("\n");
        printf("    ^\n");
        printf("  /___\\\n");
        printf("  |   |\n");
        printf("  | 0 |\n");
        printf(" /|   |\\\n");
        printf("/_|   |_\\\n");
        printf("| |___| |\n");
        printf("[_]   [_]\n");
        printf("((/|||\\))\n");
        printf("( (/|\\) )\n");
        printf("\n\n");
    }
    else if (y > 30 && y < 40)
    {
        printf("\n");
        printf("    ^\n");
        printf("  /___\\\n");
        printf("  |   |\n");
        printf("  | 0 |\n");
        printf(" /|   |\\\n");
        printf("/_|   |_\\\n");
        printf("| |___| |\n");
        printf("[_]   [_]\n");
        printf("((/|||\\))\n");
        printf("( (/|\\) )\n");
        printf(" ((\\|/))\n");
        printf("\n\n");
    }
    else if (y > 20 && y < 30)
    {
        printf("\n");
        printf("    ^\n");
        printf("  /___\\\n");
        printf("  |   |\n");
        printf("  | 0 |\n");
        printf(" /|   |\\\n");
        printf("/_|   |_\\\n");
        printf("| |___| |\n");
        printf("[_]   [_]\n");
        printf("((/|||\\))\n");
        printf("( (/|\\) )\n");
        printf(" ((\\|/))\n");
        printf("* +(())*  + *\n");
        printf("\n\n");
    }
    else if (y < 20)
    {
        printf("\n");
        printf("    ^\n");
        printf("  /___\\\n");
        printf("  |   |\n");
        printf("  | 0 |\n");
        printf(" /|   |\\\n");
        printf("/_|   |_\\\n");
        printf("| |___| |\n");
        printf("[_]   [_]\n");
        printf("((/|||\\))\n");
        printf("\n\n");
    }
}
