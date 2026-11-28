/*
 * XREFs of SetDIBits @ 0x1801921D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall SetDIBits(
        HDC hdc,
        HBITMAP hbm,
        UINT start,
        UINT cLines,
        const void *lpBits,
        const BITMAPINFO *lpbmi,
        UINT ColorUse)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
