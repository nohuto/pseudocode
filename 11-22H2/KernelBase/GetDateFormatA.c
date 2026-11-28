/*
 * XREFs of GetDateFormatA @ 0x1800AAEE0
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

int __stdcall GetDateFormatA(
        LCID Locale,
        DWORD dwFlags,
        const SYSTEMTIME *lpDate,
        LPCSTR lpFormat,
        LPSTR lpDateStr,
        int cchDate)
{
  int v10; // r14d
  ULONG v12; // ecx
  _DWORD v13[20]; // [rsp+40h] [rbp-A8h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+90h] [rbp-58h] BYREF

  v10 = sub_1800762B8(Locale, dwFlags);
  if ( !v10 || cchDate < 0 || !lpDateStr && cchDate )
  {
    v12 = 87;
LABEL_10:
    RtlSetLastWin32Error(v12);
    return 0;
  }
  if ( ((unsigned __int8)dwFlags & (unsigned __int8)((dwFlags & 0xF0) - 1) & 0x70) != 0
    || (dwFlags & 0x3FFFFF80) != 0
    || (dwFlags & 0x30) != 0 && (unsigned int)(v10 - 1255) > 1 )
  {
    v12 = 1004;
    goto LABEL_10;
  }
  if ( (unsigned __int8)sub_1800B2D74() )
  {
    memset(v13, 0, sizeof(v13));
    v13[0] = v10;
    return GetDateFormatAWorker(v13, Locale, dwFlags, lpDate, lpFormat, lpDateStr, cchDate);
  }
  if ( (unsigned int)(cchDate - 1) <= 9 )
  {
    v12 = 122;
    goto LABEL_10;
  }
  if ( lpDateStr && cchDate >= 11 )
  {
    if ( !lpDate )
    {
      GetLocalTime(&SystemTime);
      lpDate = &SystemTime;
    }
    sub_180147674(lpDateStr, cchDate, "%04d-%02d-%02d", lpDate->wYear, lpDate->wMonth, lpDate->wDay);
  }
  return 11;
}
