/*
 * XREFs of sub_1800835FC @ 0x1800835FC
 * Callers:
 *     GetTimeFormatEx @ 0x180083560 (GetTimeFormatEx.c)
 *     GetTimeFormatW @ 0x1800835B0 (GetTimeFormatW.c)
 * Callees:
 *     GetLocalTime @ 0x18000CB90 (GetLocalTime.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800367DC @ 0x1800367DC (sub_1800367DC.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800B2D74 @ 0x1800B2D74 (sub_1800B2D74.c)
 *     sub_1801476E8 @ 0x1801476E8 (sub_1801476E8.c)
 */

__int64 __fastcall sub_1800835FC(__int64 a1, int a2, _SYSTEMTIME *p_SystemTime, _WORD *a4, __int64 a5, int a6)
{
  ULONG v11; // ecx
  _SYSTEMTIME SystemTime; // [rsp+30h] [rbp-58h] BYREF

  if ( !a1 || a6 < 0 || !a5 && a6 || a4 && (int)sub_1800367DC(a4) >= 256 )
  {
    v11 = 87;
LABEL_24:
    RtlSetLastWin32Error(v11);
    return 0LL;
  }
  if ( (a2 & 0x3FFFFFF0) != 0 || a4 && a2 < 0 )
  {
    v11 = 1004;
    goto LABEL_24;
  }
  if ( (unsigned __int8)sub_1800B2D74() )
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
    sub_1801476E8(a5, a6, L"%02d:%02d:%02d", p_SystemTime->wHour, p_SystemTime->wMinute, p_SystemTime->wSecond);
  }
  return 9LL;
}
