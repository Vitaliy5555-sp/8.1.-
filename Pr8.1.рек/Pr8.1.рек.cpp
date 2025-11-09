#include <iostream>
using namespace std;

//Перевірка, чи є символ c у рядку s (рекурсивно)
bool containsChar(const char* s, char c)
{
    if (*s == '\0') return false;
    if (*s == c) return true;
    return containsChar(s + 1, c);
}

//Перевірка, чи містить s усі символи із cs (рекурсивно)
bool IncludeRec(const char* s, const char* cs)
{
    if (*cs == '\0') return true;
    if (!containsChar(s, *cs)) return false;
    return IncludeRec(s, cs + 1);
}

//Перевірка, чи починається рядок s з шаблону pattern
bool startsWith(const char* s, const char* pattern)
{
    if (*pattern == '\0') return true;
    if (*s == '\0') return false;
    if (*s != *pattern) return false;
    return startsWith(s + 1, pattern + 1);
}

//Рекурсивна заміна "while" на "**"
void ReplaceWhileRec(const char* input, char* output)
{
    const char pattern[] = "while";
    const char replacement[] = "**";

    if (*input == '\0')
    {
        *output = '\0';
        return;
    }

    if (startsWith(input, pattern))
    {
        // копіюємо "**"
        *output++ = '*';
        *output++ = '*';
        // пропускаємо "while"
        ReplaceWhileRec(input + 5, output);
    }
    else
    {
        *output++ = *input;
        ReplaceWhileRec(input + 1, output);
    }
}

int main()
{
    char s[200];
    cout << "Enter string: ";
    cin.getline(s, 200);
    const char cs[] = "while";

    if (IncludeRec(s, cs))
        cout << "Yes" << endl;
    else
        cout << "No" << endl;

    char result[400];
    ReplaceWhileRec(s, result);
    cout << "After replacement: " << result << endl;

    return 0;
}

