/*
 * XREFs of ?get_IsApplicable@CEyeControlStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180055900
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_EyeTracking@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180051714 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_EyeTracking@@@details@wi.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_EyeTrackingCPL@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180051894 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_EyeTrackingCPL@@@details.c)
 */

__int64 __fastcall SystemSettings::DataModel::CEyeControlStateSetting::get_IsApplicable(
        SystemSettings::DataModel::CEyeControlStateSetting *this,
        unsigned __int8 *a2)
{
  unsigned int v2; // r8d
  unsigned int v4; // r8d
  signed __int32 v6; // [rsp+40h] [rbp-18h] BYREF
  signed __int32 v7[4]; // [rsp+48h] [rbp-10h] BYREF
  __int64 v8; // [rsp+68h] [rbp+10h] BYREF
  int v9; // [rsp+70h] [rbp+18h] BYREF
  char v10; // [rsp+74h] [rbp+1Ch]
  __int64 v11; // [rsp+78h] [rbp+20h]

  v2 = `wil::Feature<__WilFeatureTraits_Feature_EyeTrackingCPL>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_EyeTrackingCPL>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v11 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_EyeTrackingCPL>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_EyeTrackingCPL>::GetImpl'::`2'::impl,
                       &v6);
    v2 = v11;
  }
  LODWORD(v8) = 0;
  BYTE4(v8) = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_1803486E0,
    0xB58BF3u,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v8,
    1,
    3);
  v4 = `wil::Feature<__WilFeatureTraits_Feature_EyeTracking>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_EyeTracking>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v8 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_EyeTracking>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_EyeTracking>::GetImpl'::`2'::impl,
                      v7);
    v4 = v8;
  }
  v9 = 0;
  v10 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_1803486D0,
    0xA84E1Fu,
    (v4 >> 8) & 1,
    (v4 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v9,
    1,
    3);
  *a2 = 1;
  return 0LL;
}
