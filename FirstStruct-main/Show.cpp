//
// YOur comments here...
//

#include "Show.h"

// getters
std::string Show::getTitle() {
    return title;
}

std::string Show::getVenue() {
    return venue;
}

int Show::getShowTime() {
    return showTime;
}

// setters
void Show::setTitle(std::string newTitle) {
    title = newTitle;
}

void Show::setVenue(std::string newVenue) {
    venue = newVenue;
}

void Show::setShowTime(int newShowTime) {
    showTime = newShowTime;
}