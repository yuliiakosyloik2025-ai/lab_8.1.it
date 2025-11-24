#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

int Count(char* str)
{
    size_t len = strlen(str);
    if (len < 4)
        return 0;

    int k = 0;

    for (int i = 0; i + 3 < len; i++)
        if (str[i] == str[i + 1] &&
            str[i] == str[i + 2] &&
            str[i] == str[i + 3])
            k++;

    return k;
}

char* Change(char* str)
{
    size_t len = strlen(str);
    if (len < 4)
        return str;

    char* tmp = new char[len + 1];   
    char* t = tmp;
    tmp[0] = '\0';

    size_t i = 0;
    while (i < len)
    {
        // якщо знайдено четвірку однакових символів
        if (i + 3 < len &&
            str[i] == str[i + 1] &&
            str[i] == str[i + 2] &&
            str[i] == str[i + 3])
        {
            strcat(t, "**");
            t += 2;
            i += 4;        // пропускаємо четвірку
        }
        else
        {
            *t++ = str[i++];
            *t = '\0';
        }
    }

    *t = '\0';

    strcpy(str, tmp);
    return tmp;
}

int main()
{
    char str[201];

    cout << "Enter string:" << endl;
    cin.getline(str, 200);

    cout << "String contains " << Count(str)
         << " groups of four identical neighboring characters" << endl;

    char* dest = Change(str);

    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result): " << dest << endl;

    delete[] dest;

    return 0;
}
