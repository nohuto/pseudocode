/*
 * XREFs of MaskBlt @ 0x1801646E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall MaskBlt(
        HDC hdcDest,
        int xDest,
        int yDest,
        int width,
        int height,
        HDC hdcSrc,
        int xSrc,
        int ySrc,
        HBITMAP hbmMask,
        int xMask,
        int yMask,
        DWORD rop)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
