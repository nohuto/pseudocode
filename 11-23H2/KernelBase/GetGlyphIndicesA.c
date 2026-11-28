/*
 * XREFs of GetGlyphIndicesA @ 0x180191930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetGlyphIndicesA(HDC hdc, LPCSTR lpstr, int c, LPWORD pgi, DWORD fl)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
