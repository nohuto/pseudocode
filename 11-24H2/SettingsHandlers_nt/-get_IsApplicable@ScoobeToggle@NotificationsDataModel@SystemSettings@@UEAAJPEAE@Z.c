/*
 * XREFs of ?get_IsApplicable@ScoobeToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801089B0
 * Callers:
 *     <none>
 * Callees:
 *     ?DoesDeviceOrUserStateBlockScoobe@ScoobeEligibility@@YA_N_N@Z @ 0x180107DD0 (-DoesDeviceOrUserStateBlockScoobe@ScoobeEligibility@@YA_N_N@Z.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::ScoobeToggle::get_IsApplicable(
        SystemSettings::NotificationsDataModel::ScoobeToggle *this,
        unsigned __int8 *a2)
{
  *a2 = ScoobeEligibility::DoesDeviceOrUserStateBlockScoobe(this) ^ 1;
  return 0LL;
}
