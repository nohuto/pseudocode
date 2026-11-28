/*
 * XREFs of StretchBlt @ 0x180192410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall StretchBlt(
        HDC hdcDest,
        int xDest,
        int yDest,
        int wDest,
        int hDest,
        HDC hdcSrc,
        int xSrc,
        int ySrc,
        int wSrc,
        int hSrc,
        DWORD rop)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
