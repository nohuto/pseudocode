/*
 * XREFs of CreateFontIndirectW @ 0x180163570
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
