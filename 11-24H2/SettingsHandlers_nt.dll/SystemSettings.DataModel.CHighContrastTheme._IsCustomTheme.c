/*
 * XREFs of ?_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ
 * Callers:
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

bool __fastcall SystemSettings::DataModel::CHighContrastTheme::_IsCustomTheme(
        SystemSettings::DataModel::CHighContrastTheme *this)
{
  bool v2; // bl
  SystemSettings::DataModel::CHighContrastTheme *v3; // rcx
  int v4; // eax
  WCHAR String2[264]; // [rsp+30h] [rbp-438h] BYREF
  unsigned __int16 v7[264]; // [rsp+240h] [rbp-228h] BYREF

  if ( !*((_QWORD *)this + 32) || *((_DWORD *)this + 62) != 5 )
  {
    return 0;
  }
  v2 = 1;
  memset_0(v7, 0, 0x208uLL);
  if ( (int)SystemSettings::DataModel::CHighContrastTheme::_GetCustomThemePath(v3, v7) >= 0 )
  {
    memset_0(String2, 0, 0x208uLL);
    if ( (int)StringCchPrintfW(String2, 260LL, L"%s\\custom.theme", v7) < 0
      || (v4 = CompareStringOrdinal(*((LPCWCH *)this + 32), -1, String2, -1, 1), v2 = v4 != 2) )
    {
      if ( (int)StringCchPrintfW(String2, 260LL, L"%s\\roamed.theme", v7) >= 0 )
      {
        return CompareStringOrdinal(*((LPCWCH *)this + 32), -1, String2, -1, 1) != 2;
      }
    }
  }
  return v2;
}
