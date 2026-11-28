/*
 * XREFs of ?GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ @ 0x180108040
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1801081C0 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x1802A4C50 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 */

bool __fastcall SystemSettings::NotificationsDataModel::SoftLandingToggle::GetValue(
        SystemSettings::NotificationsDataModel::SoftLandingToggle *this)
{
  bool result; // al
  bool v2; // cl

  result = CreativeFramework::Policy::IsPlacementPolicyAllowed(5LL);
  if ( result )
    return IsSoftLandingEnabled(v2);
  return result;
}
