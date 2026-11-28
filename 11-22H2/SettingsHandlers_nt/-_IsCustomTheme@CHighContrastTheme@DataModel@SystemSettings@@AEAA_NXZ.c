/*
 * XREFs of ?_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x18006A848
 * Callers:
 *     ?CanDelete@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x180067598 (-CanDelete@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180068480 (-GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001FC10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z @ 0x18006A6CC (-_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z.c)
 */

char __fastcall SystemSettings::DataModel::CHighContrastTheme::_IsCustomTheme(
        SystemSettings::DataModel::CHighContrastTheme *this)
{
  char v2; // bl
  SystemSettings::DataModel::CHighContrastTheme *v3; // rcx
  WCHAR String2[264]; // [rsp+30h] [rbp-438h] BYREF
  unsigned __int16 v6[264]; // [rsp+240h] [rbp-228h] BYREF

  if ( !*((_QWORD *)this + 32) || *((_DWORD *)this + 62) != 5 )
    return 0;
  v2 = 1;
  memset_0(v6, 0, 0x208uLL);
  if ( (int)SystemSettings::DataModel::CHighContrastTheme::_GetCustomThemePath(v3, v6) < 0 )
    return v2;
  memset_0(String2, 0, 0x208uLL);
  if ( StringCchPrintfW((unsigned __int16 *)String2, 0x104uLL, (size_t *)L"%s\\custom.theme", v6) >= 0
    && CompareStringOrdinal(*((LPCWCH *)this + 32), -1, String2, -1, 1) == 2 )
  {
    return 0;
  }
  if ( StringCchPrintfW((unsigned __int16 *)String2, 0x104uLL, (size_t *)L"%s\\roamed.theme", v6) >= 0 )
    return CompareStringOrdinal(*((LPCWCH *)this + 32), -1, String2, -1, 1) != 2;
  return v2;
}
