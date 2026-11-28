/*
 * XREFs of GetUserNameA @ 0x18017FC90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetUserNameA(LPSTR lpBuffer, LPDWORD pcbBuffer)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
