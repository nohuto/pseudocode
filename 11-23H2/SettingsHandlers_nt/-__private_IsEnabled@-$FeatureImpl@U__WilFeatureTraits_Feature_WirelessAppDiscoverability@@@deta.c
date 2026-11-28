/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WirelessAppDiscoverability@@@details@wil@@QEAA_NXZ @ 0x1801D7C90
 * Callers:
 *     ?InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x1801D57A8 (-InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 *     ?InitStrings@InstallConnectFOD@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x1801D5918 (-InitStrings@InstallConnectFOD@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WirelessAppDiscoverability@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801D406C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WirelessAppDiscoverabili.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WirelessAppDiscoverability@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801D6E18 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WirelessAppDiscoverability@@@details@wil@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WirelessAppDiscoverability>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WirelessAppDiscoverability>::GetCachedFeatureEnabledState(
    a1,
    &v6);
  v2 = v6 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WirelessAppDiscoverability>::ReportUsage(a1, v6 & 1, v3, v4);
  return v2;
}
