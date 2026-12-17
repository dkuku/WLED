#include "wled_platform.h"

#if defined(WLED_ARCH_ESP8266)
  #include <ESP8266WiFi.h>
#elif defined(WLED_ARCH_ESP32)
  #include <WiFi.h>
  #include <ETH.h>
#elif defined(WLED_ARCH_LIBRETINY)
  #include <WiFi.h>
#endif

#ifndef Network_h
#define Network_h

class WLEDNetworkClass
{
public:
  IPAddress localIP();
  IPAddress subnetMask();
  IPAddress gatewayIP();
  void localMAC(uint8_t* MAC);
  bool isConnected();
  bool isEthernet();
};

extern WLEDNetworkClass WLEDNetwork;

#endif