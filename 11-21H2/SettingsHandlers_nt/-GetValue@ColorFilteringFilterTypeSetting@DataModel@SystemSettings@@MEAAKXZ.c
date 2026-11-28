/*
 * XREFs of ?GetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x18005F750
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_ColorFilter@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18005ED1C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRej_ea_18005ED1C.c)
 *     ?GetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x18007FF50 (-GetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::ColorFilteringFilterTypeSetting::GetValue(
        SystemSettings::DataModel::ColorFilteringFilterTypeSetting *this)
{
  unsigned int v1; // r8d
  int v4; // [rsp+58h] [rbp+10h] BYREF
  char v5; // [rsp+5Ch] [rbp+14h]
  __int64 v6; // [rsp+60h] [rbp+18h]
  signed __int32 v7; // [rsp+68h] [rbp+20h] BYREF

  v1 = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_ColorFilter>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_ColorFilter>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v6 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_ColorFilter>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_ColorFilter>::GetImpl'::`2'::impl,
                      &v7);
    v1 = v6;
  }
  v4 = 0;
  v5 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348700,
    0x1D4AE8Cu,
    (v1 >> 8) & 1,
    (v1 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v4,
    1,
    3);
  return SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::GetValue(this) + 1;
}
