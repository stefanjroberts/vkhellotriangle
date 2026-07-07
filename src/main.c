#include "core/clock.h"
#include "core/logger.h"
#include "core/memory.h"
#include "renderer/vulkan.h"
#include <GLFW/glfw3.h>

int main()
{
    platform_memory_init();

    glfwInit();
    glfwWindowHint(GLFW_CLIENT_API, GLFW_NO_API);

    GLFWwindow *window = glfwCreateWindow(800, 600, "Vulkan Test", NULL, NULL);
    if (window == NULL)
    {
        PFATAL("Failed to create glfw window");
    }

    init_vulkan(window);

    f64 angle = 0;

    while (!glfwWindowShouldClose(window))
    {
        clock_start_timer();
        vulkan_test(angle);
        angle += 0.04f;
        clock_frame_sync();
    }

    return 0;
}
