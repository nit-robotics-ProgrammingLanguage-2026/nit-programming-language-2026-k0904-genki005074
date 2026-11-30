#include <stdio.h>

int main(void)
{
    char text[100];
    if (scanf("%99s", text) != 1)
    {
        return 0;
    }

    const int case_offset = 'a' - 'A';
    for (int index = 0; text[index] != '\0'; index++)
    {
        // ASCIIでは小文字のコードが32大きいため、差を引くと大文字になる。
        if (text[index] >= 'a' && text[index] <= 'z')
        {
            text[index] -= case_offset;
        }
        // 大文字には同じ差を足して、小文字にする。
        else if (text[index] >= 'A' && text[index] <= 'Z')
        {
            text[index] += case_offset;
        }
    }
    printf("%s", text);
    return 0;
}
