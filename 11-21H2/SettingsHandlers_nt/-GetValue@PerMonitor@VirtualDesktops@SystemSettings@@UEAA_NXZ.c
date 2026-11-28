/*
 * XREFs of ?GetValue@PerMonitor@VirtualDesktops@SystemSettings@@UEAA_NXZ @ 0x1801986B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_VpmUpdates@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180198330 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_VpmUpdates@@@details@wil.c)
 */

bool __fastcall SystemSettings::VirtualDesktops::PerMonitor::GetValue(
        SystemSettings::VirtualDesktops::PerMonitor *this)
{
  unsigned int v1; // r8d
  int v3; // [rsp+58h] [rbp+10h] BYREF
  char v4; // [rsp+5Ch] [rbp+14h]
  __int64 v5; // [rsp+60h] [rbp+18h]
  signed __int32 v6; // [rsp+68h] [rbp+20h] BYREF

  v1 = `wil::Feature<__WilFeatureTraits_Feature_VpmUpdates>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_VpmUpdates>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VpmUpdates>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_VpmUpdates>::GetImpl'::`2'::impl,
                      &v6);
    v1 = v5;
  }
  v3 = 0;
  v4 = 0;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348C18,
    0x1AA14DBu,
    (v1 >> 8) & 1,
    (v1 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v3,
    0,
    3);
  return 0;
}
