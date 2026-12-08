#include <iostream>
#include <list>
#include <stack>
#include <string>

using namespace std;


void AddWord(list<stack<string>>& words, string word)
{
    char letter = word[0];

    for (auto it = words.begin(); it != words.end();++it)
    {
        if (!it->empty() && it->top()[0] == letter)
        {
            it->push(word);
            return;
        }

    }

    stack<string> newStack;
    newStack.push(word);
    words.push_back(newStack);
}

int main()
{
    list<stack<string>> words;

    AddWord(words, "apple");
    AddWord(words, "banana");
    AddWord(words, "apricot");
    AddWord(words, "orange");
    AddWord(words, "avocado");

    for (auto it = words.begin(); it != words.end(); ++it)
    {
        stack<string> temp = *it;

        while (!temp.empty())
        {
            cout << temp.top() << endl;
            temp.pop();
        }

        cout << "----------" << endl;
    }

    return 0;
}