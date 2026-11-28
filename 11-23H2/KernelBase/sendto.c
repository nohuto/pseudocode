/*
 * XREFs of sendto @ 0x1801AC940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall sendto(SOCKET s, const char *buf, int len, int flags, const struct sockaddr *to, int tolen)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
