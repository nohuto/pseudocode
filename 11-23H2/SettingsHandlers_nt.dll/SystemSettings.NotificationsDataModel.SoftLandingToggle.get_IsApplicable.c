/*
 * XREFs of ?get_IsApplicable@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSoftLandingSupported@@YA_NXZ
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SoftLandingToggle::get_IsApplicable(
        SystemSettings::NotificationsDataModel::SoftLandingToggle *this,
        unsigned __int8 *a2)
{
  *a2 = IsSoftLandingSupported();
  return 0LL;
}
