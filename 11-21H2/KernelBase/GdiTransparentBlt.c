/*
 * XREFs of GdiTransparentBlt @ 0x180163E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GdiTransparentBlt(
        HDC hdcDest,
        int xoriginDest,
        int yoriginDest,
        int wDest,
        int hDest,
        HDC hdcSrc,
        int xoriginSrc,
        int yoriginSrc,
        int wSrc,
        int hSrc,
        UINT crTransparent)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
