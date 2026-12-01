#include <te/application.h>

int main()
{
    te::application app;

#if defined(_DEBUG)
    const int res = app.run_tests();
    if (res != 0)
        return res;
#endif // defined(_DEBUG)

    return app.run();
}