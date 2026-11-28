/*
 * XREFs of GetDIBits @ 0x180191810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall GetDIBits(HDC hdc, HBITMAP hbm, UINT start, UINT cLines, LPVOID lpvBits, LPBITMAPINFO lpbmi, UINT usage)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
