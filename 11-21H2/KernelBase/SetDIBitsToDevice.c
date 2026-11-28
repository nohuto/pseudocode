/*
 * XREFs of SetDIBitsToDevice @ 0x180164B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall SetDIBitsToDevice(
        HDC hdc,
        int xDest,
        int yDest,
        DWORD w,
        DWORD h,
        int xSrc,
        int ySrc,
        UINT StartScan,
        UINT cLines,
        const void *lpvBits,
        const BITMAPINFO *lpbmi,
        UINT ColorUse)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
