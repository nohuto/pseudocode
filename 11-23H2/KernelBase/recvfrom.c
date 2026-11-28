/*
 * XREFs of recvfrom @ 0x1801AC8E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall recvfrom(SOCKET s, char *buf, int len, int flags, struct sockaddr *from, int *fromlen)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
