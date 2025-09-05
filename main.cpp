#include <iostream>
#include <string>
#include <stack>

int main()
{
    std::stack<std::string> history;
    std::stack<std::string> forwardHistory;

    std::string input;

    while (std::getline(std::cin, input) && input != "end")
    {
        if (input == "/back")
        {
            if (history.empty())
            {
                std::cout << "Empty browser" << std::endl;
                continue;
            }
            forwardHistory.push(history.top());
            history.pop();
            if (history.empty())
            {
                std::cout << "Empty browser" << std::endl;
            }
            else
            {
                std::cout << "Last URL: " << history.top() << std::endl;
            }
        }
        else if (input == "/forward")
        {
            if (forwardHistory.empty())
            {
                std::cout << "No next URLs" << std::endl;
            }
            else
            {
                std::string nextUrl = forwardHistory.top();
                forwardHistory.pop();
                history.push(nextUrl);
                std::cout << "Next URL: " << nextUrl << std::endl;
            }
        }
        else
        {
            history.push(input);
            forwardHistory = std::stack<std::string>();
        }
    }

    return 0;
}