/*
 * XREFs of ?_GetDisplayTheme@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@AEAAJPEAPEAVCHighContrastTheme@23@@Z
 * Callers:
 *     ?GetValue@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     SystemSettings::DataModel::GetMagnifierContrastTheme
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierContrastThemeSetting::_GetDisplayTheme(
        SystemSettings::DataModel::CMagnifierContrastThemeSetting *this,
        struct SystemSettings::DataModel::CHighContrastTheme **a2)
{
  __int64 v3; // rdx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CTSM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CTSM>::GetImpl'::`2'::impl);
  return SystemSettings::DataModel::GetMagnifierContrastTheme(a2, v3);
}
