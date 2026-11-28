/*
 * XREFs of ?CanDelete@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x180067598
 * Callers:
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180068480 (-GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
bool __fastcall SystemSettings::DataModel::CHighContrastTheme::CanDelete(
        SystemSettings::DataModel::CHighContrastTheme *this)
{
  return SystemSettings::DataModel::CHighContrastTheme::_IsCustomTheme(this);
}
