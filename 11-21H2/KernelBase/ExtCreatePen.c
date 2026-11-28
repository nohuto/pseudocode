/*
 * XREFs of ExtCreatePen @ 0x180163C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HPEN __stdcall ExtCreatePen(DWORD iPenStyle, DWORD cWidth, const LOGBRUSH *plbrush, DWORD cStyle, const DWORD *pstyle)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
