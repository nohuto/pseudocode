/*
 * XREFs of InternetTimeToSystemTimeA @ 0x180072490
 * Callers:
 *     InternetTimeToSystemTimeW @ 0x18013B580 (InternetTimeToSystemTimeW.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800724D0 @ 0x1800724D0 (sub_1800724D0.c)
 */

BOOL __stdcall InternetTimeToSystemTimeA(LPCSTR lpszTime, SYSTEMTIME *pst, DWORD dwReserved)
{
  int v3; // ebx

  v3 = 0;
  if ( !pst || !lpszTime || dwReserved || (v3 = sub_1800724D0(lpszTime, pst, lpszTime)) == 0 )
    RtlSetLastWin32Error(0x57u);
  return v3;
}
