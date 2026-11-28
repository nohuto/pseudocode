/*
 * XREFs of SelectPalette @ 0x1801920B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HPALETTE __stdcall SelectPalette(HDC hdc, HPALETTE hPal, BOOL bForceBkgd)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
