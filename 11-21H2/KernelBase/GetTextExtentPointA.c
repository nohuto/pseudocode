/*
 * XREFs of GetTextExtentPointA @ 0x180164560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetTextExtentPointA(HDC hdc, LPCSTR lpString, int c, LPSIZE lpsz)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
