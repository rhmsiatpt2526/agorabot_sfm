cmake_minimum_required(VERSION 3.8)
project(agorabot_sfm)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)

add_executable(sfm_node
  src/sfm_node.cpp
)

target_include_directories(sfm_node PUBLIC
  ${CMAKE_CURRENT_SOURCE_DIR}/../lightsfm/include
)

ament_target_dependencies(sfm_node
  rclcpp
)

install(TARGETS
  sfm_node
  DESTINATION lib/${PROJECT_NAME}
)

ament_package()
