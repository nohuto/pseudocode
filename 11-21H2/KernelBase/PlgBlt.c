/*
 * XREFs of PlgBlt @ 0x180164860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall PlgBlt(
        HDC hdcDest,
        const POINT *lpPoint,
        HDC hdcSrc,
        int xSrc,
        int ySrc,
        int width,
        int height,
        HBITMAP hbmMask,
        int xMask,
        int yMask)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
