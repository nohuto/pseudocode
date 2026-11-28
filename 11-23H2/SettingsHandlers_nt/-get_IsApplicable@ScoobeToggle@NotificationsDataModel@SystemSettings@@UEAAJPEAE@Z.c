/*
 * XREFs of ?get_IsApplicable@ScoobeToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800AA760
 * Callers:
 *     <none>
 * Callees:
 *     ?DoesDeviceOrUserStateBlockScoobe@ScoobeEligibility@@YA_N_N@Z @ 0x1800A9A88 (-DoesDeviceOrUserStateBlockScoobe@ScoobeEligibility@@YA_N_N@Z.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::ScoobeToggle::get_IsApplicable(
        SystemSettings::NotificationsDataModel::ScoobeToggle *this,
        bool *a2)
{
  *a2 = ScoobeEligibility::DoesDeviceOrUserStateBlockScoobe(this) == 0;
  return 0LL;
}
