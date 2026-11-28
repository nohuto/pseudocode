/*
 * XREFs of ?get_IsApplicable@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180071DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Keyboard@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800709B0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRej_ea_1800709B0.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::get_IsApplicable(
        SystemSettings::DataModel::CSlowKeysDwordRangeSetting *this,
        unsigned __int8 *a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax
  signed __int32 v5[6]; // [rsp+40h] [rbp-18h] BYREF
  int v6; // [rsp+70h] [rbp+18h] BYREF
  char v7; // [rsp+74h] [rbp+1Ch]
  __int64 v8; // [rsp+78h] [rbp+20h]

  v2 = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Keyboard>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Keyboard>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v8 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Keyboard>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Keyboard>::GetImpl'::`2'::impl,
                      v5);
    v2 = v8;
  }
  v6 = 0;
  v7 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348720,
    0x1D4AE88u,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v6,
    1,
    3);
  result = 0LL;
  *a2 = 1;
  return result;
}
