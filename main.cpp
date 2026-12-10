#include <te/application.h>

int main()
{
#if defined(_DEBUG)
    const int res = te::application::s_run_tests();
    if (res != 0)
        return res;
#endif // defined(_DEBUG)

    te::application app;
    return app.run();
}