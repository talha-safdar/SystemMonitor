cmake_minimum_required(VERSION 3.21)

project(SystemMonitor LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

list(APPEND CMAKE_PREFIX_PATH "C:/Programs/Slint")

find_package(Slint REQUIRED)

add_executable(SystemMonitor src/main.cpp)

target_link_libraries(SystemMonitor PRIVATE Slint::Slint)
slint_target_sources(SystemMonitor ui/MainWindow.slint)

include(GNUInstallDirs)
install(TARGETS SystemMonitor
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
