/*
 * XREFs of ?_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z
 * Callers:
 *     ?_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z
 *     ?CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::_GetCustomThemePath(
        SystemSettings::DataModel::CHighContrastTheme *this,
        unsigned __int16 *a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-18h]

  LODWORD(v4) = 260;
  result = SHGetFolderPathEx((__int64)&FOLDERID_LocalAppData, 0LL, 0LL, (__int64)a2, v4);
  if ( (int)result >= 0 )
  {
    return StringCchCatW(a2, 260LL, L"\\Microsoft\\Windows\\Themes");
  }
  return result;
}
