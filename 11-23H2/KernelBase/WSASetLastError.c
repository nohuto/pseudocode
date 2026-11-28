/*
 * XREFs of WSASetLastError @ 0x180193890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall WSASetLastError(int iError)
{
  RtlSetLastWin32Error(0x7Fu);
}
