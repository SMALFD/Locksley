#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

struct Message{
    char idSender[50];
    char idReceiver[50];
    char ipObjective[16];//For ipv4, maybe we can change for ipv6 in future implementations
    char message[4000];
    int messageId; //Ever increasing message ID for sent messages, may nor be included
    time_t dateSent;
};

struct UserSelf{
    char personalId[50];
    int port;
    char password[100];
    bool saveMessages;
    bool sessionOn;
    bool readMessage; 
};

struct Contact{
    char userName[50];
    char personalIp[16];//For ipv4, maybe we can change for ipv6 in future implementations
    time_t lastKey;
    int port;
    bool blocked;
};