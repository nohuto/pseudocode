/*
 * XREFs of SetWindowExtEx @ 0x180164CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetWindowExtEx(HDC hdc, int x, int y, LPSIZE lpsz)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
