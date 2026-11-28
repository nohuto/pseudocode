/*
 * XREFs of InternetTimeFromSystemTimeA @ 0x18000BF90
 * Callers:
 *     InternetTimeFromSystemTimeW @ 0x18013B450 (InternetTimeFromSystemTimeW.c)
 * Callees:
 *     sub_18000C0BC @ 0x18000C0BC (sub_18000C0BC.c)
 *     sub_18000C654 @ 0x18000C654 (sub_18000C654.c)
 *     sub_18000CCD0 @ 0x18000CCD0 (sub_18000CCD0.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

BOOL __stdcall InternetTimeFromSystemTimeA(const SYSTEMTIME *pst, DWORD dwRFC, LPSTR lpszTime, DWORD cbTime)
{
  BOOL v4; // ebp
  __int64 v5; // r12
  const SYSTEMTIME *v7; // r14
  int v8; // edx
  ULONG v10; // eax
  int v11; // ecx
  _BYTE v12[8]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v13[16]; // [rsp+58h] [rbp-50h] BYREF

  v4 = 0;
  v5 = cbTime;
  v7 = pst;
  if ( cbTime < 0x1E )
  {
    v10 = 122;
LABEL_16:
    RtlSetLastWin32Error(v10);
    return v4;
  }
  if ( dwRFC || !pst || !lpszTime || !(unsigned int)sub_18000C654(pst, v12, 0LL) )
  {
    v10 = 87;
    goto LABEL_16;
  }
  if ( v7->wDay > 6u )
  {
    sub_18000CCD0(v12, v13, 0LL);
    v7 = (const SYSTEMTIME *)v13;
  }
  v8 = sub_18000C0BC(
         lpszTime,
         v5,
         "%s, %02i %s %02i %02i:%02i:%02i GMT",
         &aSun[4 * v7->wDayOfWeek],
         v7->wDay,
         &aOnecoreInterna_8[4 * v7->wMonth + 36],
         v7->wYear,
         v7->wHour,
         v7->wMinute,
         v7->wSecond);
  if ( v8 < 0 )
  {
    v11 = 87;
    if ( v8 == -2147024774 )
      v11 = 122;
    v10 = v11;
    goto LABEL_16;
  }
  return 1;
}
