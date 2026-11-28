/*
 * XREFs of SetWindowOrgEx @ 0x180164710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetWindowOrgEx(HDC hdc, int x, int y, LPPOINT lppt)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
