/*
 * XREFs of GetGlyphIndicesW @ 0x180191960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetGlyphIndicesW(HDC hdc, LPCWSTR lpstr, int c, LPWORD pgi, DWORD fl)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
