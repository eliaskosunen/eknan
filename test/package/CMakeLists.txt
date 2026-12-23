# A project that uses eknan, either installed (through find_package), or with
# add_subdirectory, if EKNAN_SOURCE_DIR is given
cmake_minimum_required(VERSION 3.16)
project(eknan_package_test LANGUAGES CXX)

if(EKNAN_SOURCE_DIR)
    add_subdirectory(${EKNAN_SOURCE_DIR} eknan)
    if(TARGET eknan_test)
        message(FATAL_ERROR "eknan's tests must be off by default in a subproject")
    endif()
else()
    find_package(eknan 0.1.0 CONFIG REQUIRED)
endif()

add_executable(eknan_package_test main.cpp)
target_link_libraries(eknan_package_test PRIVATE eknan::eknan)

enable_testing()
add_test(NAME eknan_package_test COMMAND eknan_package_test)
