/*
 * XREFs of ?_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ
 * Callers:
 *     ?CanDelete@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

char __fastcall SystemSettings::DataModel::CHighContrastTheme::_IsCustomTheme(
        SystemSettings::DataModel::CHighContrastTheme *this)
{
  char v2; // bl
  SystemSettings::DataModel::CHighContrastTheme *v3; // rcx
  WCHAR String2[264]; // [rsp+30h] [rbp-438h] BYREF
  unsigned __int16 v6[264]; // [rsp+240h] [rbp-228h] BYREF

  if ( !*((_QWORD *)this + 32) || *((_DWORD *)this + 62) != 5 )
  {
    return 0;
  }
  v2 = 1;
  memset_0(v6, 0, 0x208uLL);
  if ( (int)SystemSettings::DataModel::CHighContrastTheme::_GetCustomThemePath(v3, v6) < 0 )
  {
    return v2;
  }
  memset_0(String2, 0, 0x208uLL);
  if ( StringCchPrintfW(String2, 0x104uLL, (size_t *)L"%s\\custom.theme", v6) >= 0
    && CompareStringOrdinal(*((LPCWCH *)this + 32), -1, String2, -1, 1) == 2 )
  {
    return 0;
  }
  if ( StringCchPrintfW(String2, 0x104uLL, (size_t *)L"%s\\roamed.theme", v6) >= 0 )
  {
    return CompareStringOrdinal(*((LPCWCH *)this + 32), -1, String2, -1, 1) != 2;
  }
  return v2;
}
