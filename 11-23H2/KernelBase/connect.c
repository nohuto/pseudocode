/*
 * XREFs of connect @ 0x1801AC640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall connect(SOCKET s, const struct sockaddr *name, int namelen)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
