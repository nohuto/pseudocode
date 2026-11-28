/*
 * XREFs of GetTimeFormatA @ 0x1800AAFE0
 * Callers:
 *     <none>
 * Callees:
 *     GetLocalTime @ 0x18000CB90 (GetLocalTime.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800762B8 @ 0x1800762B8 (sub_1800762B8.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800B2D74 @ 0x1800B2D74 (sub_1800B2D74.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_180147674 @ 0x180147674 (sub_180147674.c)
 */

int __stdcall GetTimeFormatA(
        LCID Locale,
        DWORD dwFlags,
        const SYSTEMTIME *lpTime,
        LPCSTR lpFormat,
        LPSTR lpTimeStr,
        int cchTime)
{
  int v10; // r15d
  ULONG v12; // ecx
  _DWORD v13[20]; // [rsp+40h] [rbp-A8h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+90h] [rbp-58h] BYREF

  v10 = sub_1800762B8(Locale, dwFlags);
  if ( !v10 || cchTime < 0 || !lpTimeStr && cchTime )
  {
    v12 = 87;
LABEL_8:
    RtlSetLastWin32Error(v12);
    return 0;
  }
  if ( (unsigned __int8)sub_1800B2D74() )
  {
    memset(v13, 0, sizeof(v13));
    v13[0] = v10;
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
    sub_180147674(lpTimeStr, cchTime, "%02d:%02d:%02d", lpTime->wHour, lpTime->wMinute, lpTime->wSecond);
  }
  return 9;
}
