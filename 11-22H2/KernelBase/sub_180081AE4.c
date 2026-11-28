/*
 * XREFs of sub_180081AE4 @ 0x180081AE4
 * Callers:
 *     GetDateFormatEx @ 0x1800819F0 (GetDateFormatEx.c)
 *     GetDateFormatW @ 0x180081A80 (GetDateFormatW.c)
 * Callees:
 *     GetLocalTime @ 0x18000CB90 (GetLocalTime.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800367DC @ 0x1800367DC (sub_1800367DC.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800B2D74 @ 0x1800B2D74 (sub_1800B2D74.c)
 *     sub_1801476E8 @ 0x1801476E8 (sub_1801476E8.c)
 */

__int64 __fastcall sub_180081AE4(
        __int64 a1,
        unsigned int a2,
        _SYSTEMTIME *p_SystemTime,
        _WORD *a4,
        __int64 a5,
        int a6,
        int a7)
{
  ULONG v12; // ecx
  _SYSTEMTIME SystemTime; // [rsp+40h] [rbp-58h] BYREF

  if ( !a1 || a6 < 0 || !a5 && a6 || a4 && (int)sub_1800367DC(a4) >= 256 )
  {
    v12 = 87;
LABEL_24:
    RtlSetLastWin32Error(v12);
    return 0LL;
  }
  if ( ((unsigned __int8)a2 & (unsigned __int8)((a2 & 0xF0) - 1) & 0x70) != 0
    || (a2 & 0x3FFFFF80) != 0
    || a4 && (a2 & 0x8000000B) != 0 )
  {
    v12 = 1004;
    goto LABEL_24;
  }
  if ( (unsigned __int8)sub_1800B2D74() )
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
    sub_1801476E8(a5, a6, L"%04d-%02d-%02d", p_SystemTime->wYear, p_SystemTime->wMonth, p_SystemTime->wDay);
  }
  return 11LL;
}
