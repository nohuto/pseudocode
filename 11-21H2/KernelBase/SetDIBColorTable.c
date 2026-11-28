/*
 * XREFs of SetDIBColorTable @ 0x180164AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall SetDIBColorTable(HDC hdc, UINT iStart, UINT cEntries, const RGBQUAD *prgbq)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
