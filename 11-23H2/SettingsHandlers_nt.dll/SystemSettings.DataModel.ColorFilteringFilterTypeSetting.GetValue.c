/*
 * XREFs of ?GetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_ColorFilter@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall SystemSettings::DataModel::ColorFilteringFilterTypeSetting::GetValue(
        SystemSettings::DataModel::ColorFilteringFilterTypeSetting *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_ColorFilter>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_ColorFilter>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  return (unsigned int)SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::GetValue(this) + 1;
}
