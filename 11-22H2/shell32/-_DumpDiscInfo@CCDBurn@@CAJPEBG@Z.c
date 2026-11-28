/*
 * XREFs of ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z @ 0x180264778
 * Callers:
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x18025D7A0 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x18026482C (-_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x18026BD4C (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 *     ?_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z @ 0x18026CEC4 (-_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z.c)
 *     SHELL32_CDBurn_OnEject @ 0x18038A9C0 (SHELL32_CDBurn_OnEject.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_GetCachedMediaInfoKeyPath@CCDBurn@@CAJPEBGPEAGK@Z @ 0x18019FC90 (-_GetCachedMediaInfoKeyPath@CCDBurn@@CAJPEBGPEAGK@Z.c)
 *     WPP_SF_S @ 0x18026E49C (WPP_SF_S.c)
 */

__int64 __fastcall CCDBurn::_DumpDiscInfo(const unsigned __int16 *a1)
{
  int CachedMediaInfoKeyPath; // ebx
  LSTATUS v3; // eax
  WCHAR pszSubKey[264]; // [rsp+20h] [rbp-228h] BYREF

  CachedMediaInfoKeyPath = CCDBurn::_GetCachedMediaInfoKeyPath(a1, pszSubKey);
  if ( CachedMediaInfoKeyPath >= 0 )
  {
    v3 = SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
    CachedMediaInfoKeyPath = v3;
    if ( v3 > 0 )
      CachedMediaInfoKeyPath = (unsigned __int16)v3 | 0x80070000;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids, a1);
  return (unsigned int)CachedMediaInfoKeyPath;
}
