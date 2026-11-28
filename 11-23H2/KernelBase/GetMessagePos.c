/*
 * XREFs of GetMessagePos @ 0x180188660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetMessagePos()
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
