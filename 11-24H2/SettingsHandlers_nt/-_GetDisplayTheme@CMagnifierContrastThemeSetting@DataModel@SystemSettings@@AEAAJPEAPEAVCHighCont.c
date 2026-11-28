/*
 * XREFs of ?_GetDisplayTheme@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@AEAAJPEAPEAVCHighContrastTheme@23@@Z @ 0x1800B2360
 * Callers:
 *     ?GetValue@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AF620 (-GetValue@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUII.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800B2EDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAA_NW4Repor.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierContrastThemeSetting::_GetDisplayTheme(
        SystemSettings::DataModel::CMagnifierContrastThemeSetting *this,
        struct SystemSettings::DataModel::CHighContrastTheme **a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CTSM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CTSM>::GetImpl'::`2'::impl);
  return SystemSettings::DataModel::GetMagnifierContrastTheme((__int64 *)a2);
}
