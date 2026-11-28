/*
 * XREFs of GetTimeFormatInternal @ 0x1800834EC
 * Callers:
 *     GetTimeFormatEx @ 0x180083450 (GetTimeFormatEx.c)
 *     GetTimeFormatW @ 0x1800834A0 (GetTimeFormatW.c)
 * Callees:
 *     GetLocalTime @ 0x18000CB90 (GetLocalTime.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     NlsStrLenW @ 0x1800367DC (NlsStrLenW.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     IsGetTimeFormatAWorkerPresent @ 0x1800B2C64 (IsGetTimeFormatAWorkerPresent.c)
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x18013FFD8 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 */

__int64 __fastcall GetTimeFormatInternal(__int64 a1, int a2, _SYSTEMTIME *p_SystemTime, _WORD *a4, wchar_t *a5, int a6)
{
  DWORD v11; // ecx
  _SYSTEMTIME SystemTime; // [rsp+30h] [rbp-58h] BYREF

  if ( !a1 || a6 < 0 || !a5 && a6 || a4 && (int)NlsStrLenW(a4) >= 256 )
  {
    v11 = 87;
LABEL_24:
    SetLastError_0(v11);
    return 0LL;
  }
  if ( (a2 & 0x3FFFFFF0) != 0 || a4 && a2 < 0 )
  {
    v11 = 1004;
    goto LABEL_24;
  }
  if ( (unsigned __int8)IsGetTimeFormatAWorkerPresent() )
    return GetTimeFormatWWorker(a1, (unsigned int)a2, p_SystemTime, a4, a5, a6);
  if ( (unsigned int)(a6 - 1) <= 7 )
  {
    v11 = 122;
    goto LABEL_24;
  }
  if ( a5 && a6 >= 9 )
  {
    if ( !p_SystemTime )
    {
      GetLocalTime(&SystemTime);
      p_SystemTime = &SystemTime;
    }
    StringCchPrintfW(a5, a6, L"%02d:%02d:%02d", p_SystemTime->wHour, p_SystemTime->wMinute, p_SystemTime->wSecond);
  }
  return 9LL;
}
