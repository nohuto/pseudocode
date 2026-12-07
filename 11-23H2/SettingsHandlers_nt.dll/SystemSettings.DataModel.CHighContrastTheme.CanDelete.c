/*
 * XREFs of ?CanDelete@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ
 * Callers:
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ
 */

// attributes: thunk
char __fastcall SystemSettings::DataModel::CHighContrastTheme::CanDelete(
        SystemSettings::DataModel::CHighContrastTheme *this)
{
  return SystemSettings::DataModel::CHighContrastTheme::_IsCustomTheme(this);
}
