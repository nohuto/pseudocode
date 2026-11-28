/*
 * XREFs of closesocket @ 0x1801AC670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall closesocket(SOCKET s)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
