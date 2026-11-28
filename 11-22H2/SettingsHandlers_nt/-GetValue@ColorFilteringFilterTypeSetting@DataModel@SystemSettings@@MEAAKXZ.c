/*
 * XREFs of ?GetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x180062390
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_ColorFilter@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180062B38 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_ColorFilter@@.c)
 *     ?GetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x180081430 (-GetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::ColorFilteringFilterTypeSetting::GetValue(
        SystemSettings::DataModel::ColorFilteringFilterTypeSetting *this,
        __int64 a2)
{
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_ColorFilter>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_ColorFilter>::GetImpl'::`2'::impl,
    a2);
  return SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::GetValue(this) + 1;
}
