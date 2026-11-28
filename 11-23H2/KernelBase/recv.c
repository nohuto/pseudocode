/*
 * XREFs of recv @ 0x1801AC8B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall recv(SOCKET s, char *buf, int len, int flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
