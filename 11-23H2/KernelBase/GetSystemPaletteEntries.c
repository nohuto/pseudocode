/*
 * XREFs of GetSystemPaletteEntries @ 0x180191B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall GetSystemPaletteEntries(HDC hdc, UINT iStart, UINT cEntries, LPPALETTEENTRY pPalEntries)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
