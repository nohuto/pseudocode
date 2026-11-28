/*
 * XREFs of GetCursor @ 0x180175010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HCURSOR __stdcall GetCursor()
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
