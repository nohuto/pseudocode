/*
 * XREFs of GetWindowOrgEx @ 0x180163F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetWindowOrgEx(HDC hdc, LPPOINT lppoint)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
