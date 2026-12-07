/*
 * XREFs of ?get_IsApplicable@CWindowsVolumeUpSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CWindowsVolumeUpSetting::get_IsApplicable(
        SystemSettings::DataModel::CWindowsVolumeUpSetting *this,
        bool *a2)
{
  *a2 = PowerDeterminePlatformRole() == PlatformRoleSlate;
  return 0LL;
}
