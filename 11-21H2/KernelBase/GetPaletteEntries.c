/*
 * XREFs of GetPaletteEntries @ 0x180164350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall GetPaletteEntries(HPALETTE hpal, UINT iStart, UINT cEntries, LPPALETTEENTRY pPalEntries)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
