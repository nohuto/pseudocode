/*
 * XREFs of GetTimeFormatA @ 0x1800AE7F0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     NlsGetCodePageFromLocale @ 0x180051EC8 (NlsGetCodePageFromLocale.c)
 *     GetLocalTime @ 0x18008ACA0 (GetLocalTime.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     IsGetTimeFormatAWorkerPresent @ 0x1800B7ED8 (IsGetTimeFormatAWorkerPresent.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     StringCchPrintfA @ 0x18010D0D4 (StringCchPrintfA.c)
 */

int __stdcall GetTimeFormatA(
        LCID Locale,
        DWORD dwFlags,
        const SYSTEMTIME *lpTime,
        LPCSTR lpFormat,
        LPSTR lpTimeStr,
        int cchTime)
{
  int CodePageFromLocale; // r15d
  DWORD v12; // ecx
  _DWORD v13[20]; // [rsp+40h] [rbp-A8h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+90h] [rbp-58h] BYREF

  CodePageFromLocale = NlsGetCodePageFromLocale(Locale, dwFlags);
  if ( !CodePageFromLocale || cchTime < 0 || !lpTimeStr && cchTime )
  {
    v12 = 87;
LABEL_8:
    SetLastError_0(v12);
    return 0;
  }
  if ( (unsigned __int8)IsGetTimeFormatAWorkerPresent() )
  {
    memset_0(v13, 0, sizeof(v13));
    v13[0] = CodePageFromLocale;
    return GetTimeFormatAWorker(v13, Locale, dwFlags, lpTime, lpFormat, lpTimeStr, cchTime);
  }
  if ( (unsigned int)(cchTime - 1) <= 7 )
  {
    v12 = 122;
    goto LABEL_8;
  }
  if ( lpTimeStr && cchTime >= 9 )
  {
    if ( !lpTime )
    {
      GetLocalTime(&SystemTime);
      lpTime = &SystemTime;
    }
    StringCchPrintfA(lpTimeStr, cchTime, "%02d:%02d:%02d", lpTime->wHour, lpTime->wMinute, lpTime->wSecond);
  }
  return 9;
}
