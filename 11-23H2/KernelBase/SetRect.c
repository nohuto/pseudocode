/*
 * XREFs of SetRect @ 0x1801A4E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetRect(LPRECT lprc, int xLeft, int yTop, int xRight, int yBottom)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
