/*
 * XREFs of ?CanEdit@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ
 * Callers:
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CHighContrastTheme::CanEdit(
        SystemSettings::DataModel::CHighContrastTheme *this)
{
  return *((_DWORD *)this + 62) != 0;
}
