/*
 * XREFs of SetRectEmpty @ 0x1801A4E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetRectEmpty(LPRECT lprc)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
