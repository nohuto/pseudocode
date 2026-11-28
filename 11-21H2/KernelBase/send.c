/*
 * XREFs of send @ 0x18017EE20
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
