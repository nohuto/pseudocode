/*
 * XREFs of InternetTimeFromSystemTimeA @ 0x1800883D0
 * Callers:
 *     InternetTimeFromSystemTimeW @ 0x180101C80 (InternetTimeFromSystemTimeW.c)
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x18008A5D8 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x18008AD34 (LocalFileTimeToLocalSystemTimeInternal.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x18008BEF8 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

BOOL __stdcall InternetTimeFromSystemTimeA(const SYSTEMTIME *pst, DWORD dwRFC, LPSTR lpszTime, DWORD cbTime)
{
  BOOL v4; // ebp
  unsigned __int64 v5; // r12
  const SYSTEMTIME *v7; // r14
  int v8; // edx
  DWORD v10; // eax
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
    SetLastError_0(v10);
    return v4;
  }
  if ( dwRFC || !pst || !lpszTime || !(unsigned int)LocalSystemTimeToLocalFileTimeInternal(pst, v12, 0LL) )
  {
    v10 = 87;
    goto LABEL_16;
  }
  if ( v7->wDay > 6u )
  {
    LocalFileTimeToLocalSystemTimeInternal(v12, v13, 0LL);
    v7 = (const SYSTEMTIME *)v13;
  }
  v8 = StringCchPrintfA(
         lpszTime,
         v5,
         "%s, %02i %s %02i %02i:%02i:%02i GMT",
         &byte_18028D768[4 * v7->wDayOfWeek],
         v7->wDay,
         &byte_18028D734[4 * v7->wMonth],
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
