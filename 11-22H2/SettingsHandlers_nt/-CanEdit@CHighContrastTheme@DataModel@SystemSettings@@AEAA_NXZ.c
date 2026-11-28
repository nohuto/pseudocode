/*
 * XREFs of ?CanEdit@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800675A4
 * Callers:
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180068480 (-GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CHighContrastTheme::CanEdit(
        SystemSettings::DataModel::CHighContrastTheme *this)
{
  return *((_DWORD *)this + 62) != 0;
}
