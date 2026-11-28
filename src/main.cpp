#include <iostream>
#include "MainWindow.h"
using namespace std;

int main()
{
    auto window = MainWindow::create();

    window->set_message("Hello World");
    window->run();

    return 0;
}
