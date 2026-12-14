#include <iostream>
#include <sys/socket.h>
#include <stdio.h>

int main() {

  int socketfd = socket(AF_INET, SOCK_STREAM, 0);
  if (socketfd > 0){
    perror("Socket Error");
    return 1;
  }

}