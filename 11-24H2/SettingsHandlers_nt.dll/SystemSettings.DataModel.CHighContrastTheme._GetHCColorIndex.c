/*
 * XREFs of ?_GetHCColorIndex@CHighContrastTheme@DataModel@SystemSettings@@AEAAHPEBG@Z
 * Callers:
 *     ?_SetHCColor@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEBGK@Z
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::_GetHCColorIndex(
        SystemSettings::DataModel::CHighContrastTheme *this,
        const unsigned __int16 *a2)
{
  unsigned int v2; // edi
  unsigned int v4; // ebx
  unsigned __int64 i; // rsi

  v2 = -1;
  v4 = 0;
  for ( i = 0LL; i < 16; i += 2LL )
  {
    if ( CompareStringOrdinal(a2, -1, (&off_1803104C0)[i], -1, 1) == 2 )
    {
      return v4;
    }
    ++v4;
  }
  return v2;
}
