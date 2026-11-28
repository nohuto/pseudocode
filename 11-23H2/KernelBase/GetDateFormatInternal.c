/*
 * XREFs of GetDateFormatInternal @ 0x1800819D4
 * Callers:
 *     GetDateFormatEx @ 0x1800818E0 (GetDateFormatEx.c)
 *     GetDateFormatW @ 0x180081970 (GetDateFormatW.c)
 * Callees:
 *     GetLocalTime @ 0x18000CB90 (GetLocalTime.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     NlsStrLenW @ 0x1800367DC (NlsStrLenW.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     IsGetTimeFormatAWorkerPresent @ 0x1800B2C64 (IsGetTimeFormatAWorkerPresent.c)
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x18013FFD8 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 */

__int64 __fastcall GetDateFormatInternal(
        __int64 a1,
        unsigned int a2,
        _SYSTEMTIME *p_SystemTime,
        _WORD *a4,
        wchar_t *a5,
        int a6,
        int a7)
{
  DWORD v12; // ecx
  _SYSTEMTIME SystemTime; // [rsp+40h] [rbp-58h] BYREF

  if ( !a1 || a6 < 0 || !a5 && a6 || a4 && (int)NlsStrLenW(a4) >= 256 )
  {
    v12 = 87;
LABEL_24:
    SetLastError_0(v12);
    return 0LL;
  }
  if ( ((unsigned __int8)a2 & (unsigned __int8)((a2 & 0xF0) - 1) & 0x70) != 0
    || (a2 & 0x3FFFFF80) != 0
    || a4 && (a2 & 0x8000000B) != 0 )
  {
    v12 = 1004;
    goto LABEL_24;
  }
  if ( (unsigned __int8)IsGetTimeFormatAWorkerPresent() )
    return GetDateFormatWWorker(a1, a2, p_SystemTime, a4, a5, a6, a7);
  if ( (unsigned int)(a6 - 1) <= 9 )
  {
    v12 = 122;
    goto LABEL_24;
  }
  if ( a5 && a6 >= 11 )
  {
    if ( !p_SystemTime )
    {
      GetLocalTime(&SystemTime);
      p_SystemTime = &SystemTime;
    }
    StringCchPrintfW(a5, a6, L"%04d-%02d-%02d", p_SystemTime->wYear, p_SystemTime->wMonth, p_SystemTime->wDay);
  }
  return 11LL;
}
