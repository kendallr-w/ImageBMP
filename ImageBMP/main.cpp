#include <iostream>
#include "ImageBMP.h"

int main()
{
    std::cout << "Image loading...\n";

    ImageBMP image(400, 400, Color(ColorEnum::White));

    image.fillRectangleWithColor(50, 50, 300, 300, Color(ColorEnum::Blue));
    image.drawRectangleOutline(50, 50, 300, 300, Color(ColorEnum::Red));

    image.fillRectangleWithColor(150, 150, 100, 100, Color(ColorEnum::Yellow));
    image.drawRectangleOutline(150, 150, 100, 100, Color(ColorEnum::Green));

    image.writeImageFile("MySpecialImage.bmp");

    std::cout << "Image ready, BEHOLD!\n";

    return 0;
}