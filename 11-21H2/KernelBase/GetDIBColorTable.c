/*
 * XREFs of GetDIBColorTable @ 0x180164110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall GetDIBColorTable(HDC hdc, UINT iStart, UINT cEntries, RGBQUAD *prgbq)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
