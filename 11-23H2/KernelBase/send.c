/*
 * XREFs of send @ 0x1801AC910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall send(SOCKET s, const char *buf, int len, int flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
