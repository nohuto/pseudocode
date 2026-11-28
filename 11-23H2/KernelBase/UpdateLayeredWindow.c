/*
 * XREFs of UpdateLayeredWindow @ 0x1801A56E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall UpdateLayeredWindow(
        HWND hWnd,
        HDC hdcDst,
        POINT *pptDst,
        SIZE *psize,
        HDC hdcSrc,
        POINT *pptSrc,
        COLORREF crKey,
        BLENDFUNCTION *pblend,
        DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
