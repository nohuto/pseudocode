/*
 * XREFs of GetTimeFormatW @ 0x1800ED650
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x180040680 (NlsValidateLocale.c)
 *     NlsStrLenW @ 0x18005DED0 (NlsStrLenW.c)
 *     GetLocalTime @ 0x18009F6C0 (GetLocalTime.c)
 *     StringCchPrintfW @ 0x1801233A0 (StringCchPrintfW.c)
 *     IsGetTimeFormatAWorkerPresent @ 0x180127924 (IsGetTimeFormatAWorkerPresent.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

int __stdcall GetTimeFormatW(
        LCID Locale,
        DWORD dwFlags,
        const SYSTEMTIME *lpTime,
        LPCWSTR lpFormat,
        LPWSTR lpTimeStr,
        int cchTime)
{
  int v9; // ebx
  LCID *v10; // r12
  DWORD v12; // ecx
  __int64 v13; // [rsp+30h] [rbp-58h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-50h] BYREF

  LODWORD(v13) = Locale;
  v9 = 0;
  v10 = NlsValidateLocale((LCID *)&v13, 0);
  SystemTime = 0LL;
  if ( !v10 || cchTime < 0 || !lpTimeStr && cchTime || lpFormat && (int)NlsStrLenW(lpFormat) >= 256 )
  {
    v12 = 87;
    goto LABEL_16;
  }
  if ( (dwFlags & 0x3FFFFFF0) != 0 || lpFormat && (dwFlags & 0x80000000) != 0 )
  {
    v12 = 1004;
LABEL_16:
    SetLastError_0(v12);
    return v9;
  }
  if ( (unsigned __int8)IsGetTimeFormatAWorkerPresent() )
    return GetTimeFormatWWorker(v10, dwFlags, lpTime, lpFormat, lpTimeStr, cchTime, v13, *(_QWORD *)&SystemTime.wYear);
  if ( (unsigned int)(cchTime - 1) <= 7 )
  {
    v12 = 122;
    goto LABEL_16;
  }
  if ( lpTimeStr && cchTime >= 9 )
  {
    if ( !lpTime )
    {
      GetLocalTime(&SystemTime);
      lpTime = &SystemTime;
    }
    StringCchPrintfW(lpTimeStr, cchTime, L"%02d:%02d:%02d", lpTime->wHour, lpTime->wMinute, lpTime->wSecond);
  }
  return 9;
}
