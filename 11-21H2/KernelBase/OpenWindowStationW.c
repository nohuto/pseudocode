/*
 * XREFs of OpenWindowStationW @ 0x180176AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWINSTA __stdcall OpenWindowStationW(LPCWSTR lpszWinSta, BOOL fInherit, ACCESS_MASK dwDesiredAccess)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
