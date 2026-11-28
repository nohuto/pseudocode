/*
 * XREFs of ?get_IsApplicable@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801089E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1801082B8 (-IsSoftLandingSupported@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SoftLandingToggle::get_IsApplicable(
        SystemSettings::NotificationsDataModel::SoftLandingToggle *this,
        unsigned __int8 *a2)
{
  *a2 = IsSoftLandingSupported();
  return 0LL;
}
