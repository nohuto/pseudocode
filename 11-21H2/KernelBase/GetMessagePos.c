/*
 * XREFs of GetMessagePos @ 0x18015B1B0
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
