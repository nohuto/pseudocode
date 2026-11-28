/*
 * XREFs of ?_GetHCColorIndex@CHighContrastTheme@DataModel@SystemSettings@@AEAAHPEBG@Z @ 0x18006A2D8
 * Callers:
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800675C0 (-GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 *     ?_SetHCColor@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEBGK@Z @ 0x18006AFAC (-_SetHCColor@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEBGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::_GetHCColorIndex(
        SystemSettings::DataModel::CHighContrastTheme *this,
        const WCHAR *a2)
{
  unsigned int v2; // edi
  LPCWCH *v3; // rsi
  unsigned __int64 v4; // rbx

  v2 = -1;
  v3 = (LPCWCH *)&off_1802779F0;
  v4 = 0LL;
  while ( CompareStringOrdinal(a2, -1, *v3, -1, 1) != 2 )
  {
    ++v4;
    v3 += 2;
    if ( v4 >= 8 )
      return v2;
  }
  return (unsigned int)v4;
}
