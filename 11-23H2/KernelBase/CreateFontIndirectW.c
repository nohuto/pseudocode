/*
 * XREFs of CreateFontIndirectW @ 0x180190C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HFONT __stdcall CreateFontIndirectW(const LOGFONTW *lplf)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
