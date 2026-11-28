/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WTSActivityId@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x140055944
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonTSActivityId@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x140055368 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonTSActivityId@@@.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WTSActivityId@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x140054C28 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WTSActivityId@@@details@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WTSActivityId@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1400557A8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WTSActivityId@@@details@wil@@QEAAX_NW4Rep.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTSActivityId>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTSActivityId>::GetCachedFeatureEnabledState(a1, &v6);
  v2 = v6 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTSActivityId>::ReportUsage(a1, v6 & 1, v3, v4);
  return v2;
}
