/*
 * XREFs of ?GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z
 *     ?IsSoftLandingEnabled@@YA_N_N@Z
 */

bool __fastcall SystemSettings::NotificationsDataModel::SoftLandingToggle::GetValue(
        SystemSettings::NotificationsDataModel::SoftLandingToggle *this,
        int a2,
        __int64 a3)
{
  bool result; // al
  char v4; // cl

  result = CreativeFramework::Policy::IsPlacementPolicyAllowed((CreativeFramework::Policy *)5, a2, a3);
  if ( result )
  {
    return IsSoftLandingEnabled(v4);
  }
  return result;
}
