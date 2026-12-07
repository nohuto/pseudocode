/*
 * XREFs of ?ScreenTintSetTransferStateTintType@@YAJI@Z
 * Callers:
 *     ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?Invoke@ScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 *     ?SetValue@ScreenTintTintTypeSetting@DataModel@SystemSettings@@MEAAJK@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NXZ
 *     ?UpdateTransferSettingsTintType@ScreenTintHelper@ScreenTint@@SAXI@Z
 */

__int64 __fastcall ScreenTintSetTransferStateTintType(int a1)
{
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ScreenTint>::GetImpl'::`2'::impl) )
  {
    return 2147500033LL;
  }
  ScreenTint::ScreenTintHelper::UpdateTransferSettingsTintType(a1);
  return 0LL;
}
