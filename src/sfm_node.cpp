#include <rclcpp/rclcpp.hpp>
#include <lightsfm/sfm.hpp>

class SFMNode : public rclcpp::Node
{
public:
    SFMNode() : Node("sfm_node")
    {
        RCLCPP_INFO(this->get_logger(), "lightsfm OK");
    }
};

int main(int argc, char ** argv)
{
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<SFMNode>());
    rclcpp::shutdown();
    return 0;
}
