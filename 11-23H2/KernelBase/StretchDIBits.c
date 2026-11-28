/*
 * XREFs of StretchDIBits @ 0x180192440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall StretchDIBits(
        HDC hdc,
        int xDest,
        int yDest,
        int DestWidth,
        int DestHeight,
        int xSrc,
        int ySrc,
        int SrcWidth,
        int SrcHeight,
        const void *lpBits,
        const BITMAPINFO *lpbmi,
        UINT iUsage,
        DWORD rop)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
