/*
 * XREFs of ?get_IsApplicable@PerMonitor@VirtualDesktops@SystemSettings@@UEAAJPEAE@Z @ 0x180198F20
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_VpmUpdates@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180198330 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_VpmUpdates@@@details@wil.c)
 */

__int64 __fastcall SystemSettings::VirtualDesktops::PerMonitor::get_IsApplicable(
        SystemSettings::VirtualDesktops::PerMonitor *this,
        unsigned __int8 *a2)
{
  unsigned int v2; // r8d
  int v5; // [rsp+58h] [rbp+10h] BYREF
  char v6; // [rsp+5Ch] [rbp+14h]
  __int64 v7; // [rsp+60h] [rbp+18h]
  signed __int32 v8; // [rsp+68h] [rbp+20h] BYREF

  v2 = `wil::Feature<__WilFeatureTraits_Feature_VpmUpdates>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_VpmUpdates>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v7 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VpmUpdates>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_VpmUpdates>::GetImpl'::`2'::impl,
                      &v8);
    v2 = v7;
  }
  v5 = 0;
  v6 = 0;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348C18,
    0x1AA14DBu,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v5,
    0,
    3);
  *a2 = 0;
  return 0LL;
}
