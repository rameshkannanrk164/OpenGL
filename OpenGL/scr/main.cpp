#include <iostream>
#include <glad\glad.h>
#include <GLFW\glfw3.h>

void framebuffer_size_callback(GLFWwindow* pWindow, int width, int height);
void processinput(GLFWwindow* pWindow);

int main()
{
	std::cout << "Helo World";

	glfwInit();

	glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
	glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);

	glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);


#ifdef __APPLE__
	glfwWindowHint(GLFW_OPENGL_FORWARD_COMPAT, GL_TRUE);
#endif

	GLFWwindow* pWindow1 = glfwCreateWindow(800, 600, "OpenGL", NULL, NULL);

	if (!pWindow1)
	{
		std::cout << "Could not create window" << std::endl;
		glfwTerminate();
		return -1;
	}

	glfwMakeContextCurrent(pWindow1);

	if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress))
	{
		std::cout << "Failed to initialize GLAD" << std::endl;
		glfwTerminate();
		return -1;
	}

	glViewport(0, 0, 800, 600);

	glfwSetFramebufferSizeCallback(pWindow1, framebuffer_size_callback);

	while (!glfwWindowShouldClose(pWindow1))
	{
		processinput(pWindow1);

		glClearColor(0.2f, 0.3f, 0.3f, 1.0f);
		glClear(GL_COLOR_BUFFER_BIT);

		glfwSwapBuffers(pWindow1);
		glfwPollEvents();
	}

	glfwTerminate();
	return 0;
}


void framebuffer_size_callback(GLFWwindow* pWindow, int width, int height)
{
	if (!pWindow)
		return;

	glViewport(0, 0, width, height);

}
void processinput(GLFWwindow* pWindow)
{
	if ((glfwGetKey(pWindow, GLFW_KEY_ESCAPE) == GLFW_PRESS))
	{
		glfwSetWindowShouldClose(pWindow, true);
	}
}
