/*
 * XREFs of SetRectEmpty @ 0x180177570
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
