#include <iostream>
#include <string>
#include <iomanip> // For std::setw, std::setfill, std::fixed, std::setprecision

// Include the struct definitions
#include "Show.h"
#include "Ticket.h"

/**
 * @brief Prints the details of a ticket and its show.
 * @param show The Show object (with private data).
 * @param ticket The Ticket object (with public data).
 */
void printTicketInfo(Show show, Ticket ticket) {
    std::cout << "================================\n";
    std::cout << "      *** ADMIT ONE ***\n";
    std::cout << "================================\n";

    // Use accessors (getters) for the Show object
    std::cout << "WHAT:   " << show.getTitle() << "\n";
    std::cout << "WHERE:  " << show.getVenue() << "\n";

    // Format the show time (e.g., 1930 -> 19:30)
    int hour = show.getShowTime() / 100;
    int minute = show.getShowTime() % 100;
    std::cout << "WHEN:   " << hour << ":"
              << std::setw(2) << std::setfill('0') << minute << "\n";
    std::cout << "--------------------------------\n";

    // Use direct member access for the Ticket object
    std::cout << "SECTION: " << ticket.section << "\n";
    std::cout << "ROW:     " << ticket.row << "\n";
    std::cout << "SEAT:    " << ticket.seat << "\n";
    std::cout << "--------------------------------\n";
    std::cout << "PRICE:  $"
              << std::fixed << std::setprecision(2) << ticket.price << "\n";
    std::cout << "================================\n";
}


int main() {

    // Creates an instance of a Show struct.
    Show awesomeShow;

    // Uses the mutator (setter) methods to set its data.
    awesomeShow.setTitle("Les Miserables");
    awesomeShow.setVenue("Sondheim Theatre");
    awesomeShow.setShowTime(1930);

    // Creates an instance of a Ticket struct.
    Ticket awesomeTicket;

    // Uses direct member access to set data
    awesomeTicket.section = "Stalls";
    awesomeTicket.row = 5;
    awesomeTicket.seat = 12;
    awesomeTicket.price = 150.75;

    // Calls the printTicketInfo() function.
    printTicketInfo(awesomeShow, awesomeTicket);


    return 0;
}