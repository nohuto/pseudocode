/*
 * XREFs of GetTextExtentPointW @ 0x180191C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetTextExtentPointW(HDC hdc, LPCWSTR lpString, int c, LPSIZE lpsz)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
