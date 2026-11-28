/*
 * XREFs of OpenWindowStationA @ 0x1801A4340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWINSTA __stdcall OpenWindowStationA(LPCSTR lpszWinSta, BOOL fInherit, ACCESS_MASK dwDesiredAccess)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
