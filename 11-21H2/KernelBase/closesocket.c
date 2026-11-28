/*
 * XREFs of closesocket @ 0x18017EB80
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
