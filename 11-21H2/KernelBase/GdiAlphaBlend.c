/*
 * XREFs of GdiAlphaBlend @ 0x180163D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GdiAlphaBlend(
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
        BLENDFUNCTION ftn)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
