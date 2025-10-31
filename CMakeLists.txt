# 最低 CMake 版本要求
cmake_minimum_required(VERSION 3.10)

# 项目名称
project(STL_Algorithm_Test)

# 设置 C++ 标准（需支持 C++11 及以上，因使用了 vector 和 for_each）
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 收集源文件（假设项目包含 test.cpp 和 test.h，若有其他文件需补充）
file(GLOB SOURCES "*.cpp")

# 生成可执行文件
add_executable(stl_test ${SOURCES})