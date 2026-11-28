/*
 * XREFs of SetSysColors @ 0x180177600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetSysColors(int cElements, const INT *lpaElements, const COLORREF *lpaRgbValues)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
