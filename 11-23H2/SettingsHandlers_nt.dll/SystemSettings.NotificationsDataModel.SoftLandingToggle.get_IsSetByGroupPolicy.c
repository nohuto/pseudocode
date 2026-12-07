/*
 * XREFs of ?get_IsSetByGroupPolicy@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SoftLandingToggle::get_IsSetByGroupPolicy(
        SystemSettings::NotificationsDataModel::SoftLandingToggle *this,
        bool *a2,
        __int64 a3)
{
  *a2 = !CreativeFramework::Policy::IsPlacementPolicyAllowed((CreativeFramework::Policy *)5, (int)a2, a3);
  return 0LL;
}
