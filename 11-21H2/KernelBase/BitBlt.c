/*
 * XREFs of BitBlt @ 0x1801631B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall BitBlt(HDC hdc, int x, int y, int cx, int cy, HDC hdcSrc, int x1, int y1, DWORD rop)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
