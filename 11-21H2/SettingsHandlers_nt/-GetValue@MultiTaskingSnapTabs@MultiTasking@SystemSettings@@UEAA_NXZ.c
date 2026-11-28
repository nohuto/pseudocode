/*
 * XREFs of ?GetValue@MultiTaskingSnapTabs@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x180196270
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsInSnapAssist@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180194C9C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TabsInSnapAssist@@@detai.c)
 */

bool __fastcall SystemSettings::MultiTasking::MultiTaskingSnapTabs::GetValue(
        SystemSettings::MultiTasking::MultiTaskingSnapTabs *this)
{
  unsigned int v1; // r8d
  int v3; // [rsp+58h] [rbp+10h] BYREF
  char v4; // [rsp+5Ch] [rbp+14h]
  __int64 v5; // [rsp+60h] [rbp+18h]
  signed __int32 v6; // [rsp+68h] [rbp+20h] BYREF

  v1 = `wil::Feature<__WilFeatureTraits_Feature_TabsInSnapAssist>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_TabsInSnapAssist>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsInSnapAssist>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_TabsInSnapAssist>::GetImpl'::`2'::impl,
                      &v6);
    v1 = v5;
  }
  v3 = 0;
  v4 = 1;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348BE8,
    0x1A77B38u,
    (v1 >> 8) & 1,
    (v1 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v3,
    0,
    3);
  return 0;
}
