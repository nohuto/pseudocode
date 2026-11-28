/*
 * XREFs of ?ScreenTintSettingsChanged@@YAJXZ @ 0x180279FF0
 * Callers:
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800A69B0 (-DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800D9B10 (-DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?Invoke@ScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800DB120 (-Invoke@ScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@ScreenTintIntensitySetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800DB840 (-SetValue@ScreenTintIntensitySetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?SetValue@ScreenTintTintTypeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800DB8E0 (-SetValue@ScreenTintTintTypeSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NXZ @ 0x1800AAEE0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NX.c)
 *     ?UpdateActiveTint@ScreenTintHelper@ScreenTint@@SAXXZ @ 0x1802810D4 (-UpdateActiveTint@ScreenTintHelper@ScreenTint@@SAXXZ.c)
 */

__int64 ScreenTintSettingsChanged(void)
{
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ScreenTint>::GetImpl'::`2'::impl) )
    return 2147500033LL;
  ScreenTint::ScreenTintHelper::UpdateActiveTint();
  return 0LL;
}
