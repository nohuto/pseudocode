/*
 * XREFs of ?get_IsApplicable@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18018A2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_YourInfo@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180184A88 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_YourInfo@@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccountPictureSetting::get_IsApplicable(
        SystemSettings::DataModel::CAccountPictureSetting *this,
        unsigned __int8 *a2)
{
  unsigned int v2; // r8d
  int v4; // [rsp+58h] [rbp+10h] BYREF
  char v5; // [rsp+5Ch] [rbp+14h]
  __int64 v6; // [rsp+60h] [rbp+18h]
  signed __int32 v7; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 1;
  v2 = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_YourInfo>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_YourInfo>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v6 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_YourInfo>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_YourInfo>::GetImpl'::`2'::impl,
                      &v7);
    v2 = v6;
  }
  v4 = 0;
  v5 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348B68,
    0x1E48773u,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v4,
    1,
    3);
  return 0LL;
}
