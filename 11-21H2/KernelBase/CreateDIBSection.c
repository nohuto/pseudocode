/*
 * XREFs of CreateDIBSection @ 0x180163420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HBITMAP __stdcall CreateDIBSection(
        HDC hdc,
        const BITMAPINFO *pbmi,
        UINT usage,
        void **ppvBits,
        HANDLE hSection,
        DWORD offset)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
