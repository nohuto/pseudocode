/*
 * XREFs of GetMessageTime @ 0x180175130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall GetMessageTime()
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
