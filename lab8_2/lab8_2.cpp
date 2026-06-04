#include <iostream>
#include <string>

using namespace std;

int CountWords(const string& s)
{
    int count = 0;
    bool inWord = false;

    for (size_t i = 0; i < s.length(); i++)
    {
        if (s[i] != ' ')
        {
            if (!inWord)
            {
                count++;
                inWord = true;
            }
        }
        else
        {
            inWord = false;
        }
    }

    return count;
}

int main()
{
    string str;

    cout << "enter string: ";
    getline(cin, str);

    cout << "words count: " << CountWords(str) << endl;

    return 0;
}