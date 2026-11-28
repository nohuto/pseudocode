/*
 * XREFs of ioctlsocket @ 0x1801AC850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ioctlsocket(SOCKET s, int cmd, u_long *argp)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
