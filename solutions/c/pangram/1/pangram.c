#include "pangram.h"
#include <string.h>

bool is_pangram(const char *sentence)
{
    if (sentence == NULL)
    {
        return false;
    }
    bool mark[26] = {false};    

    for (int i = 0; sentence[i] != '\0'; i++)
    {
        char c = sentence[i];
        // uppercase
        if (c >= 'A' && c <= 'Z')
        {
            mark[c - 'A'] = true;
        }
        // lowercase
        else if (c >= 'a' && c <= 'z')
        {
            mark[c - 'a'] = true;
        }
        // if the letter is not in English alphabet
        else
        {
            continue;
        }
    }

    // check if all of the index are true
    for (int i = 0; i < 26; i++)
    {
        if (!mark[i])
        {
            return false;
        }
    }
    return true;
}