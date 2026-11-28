/*
 * XREFs of CreateDIBitmap @ 0x180163450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HBITMAP __stdcall CreateDIBitmap(
        HDC hdc,
        const BITMAPINFOHEADER *pbmih,
        DWORD flInit,
        const void *pjBits,
        const BITMAPINFO *pbmi,
        UINT iUsage)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
