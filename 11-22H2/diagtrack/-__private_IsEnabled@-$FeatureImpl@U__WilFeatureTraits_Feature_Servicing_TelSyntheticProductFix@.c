/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TelSyntheticProductFix@@@details@wil@@QEAA_NXZ @ 0x180180E24
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1801226E4 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TelSyntheticProductFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18017FAAC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TelSyntheticPr.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TelSyntheticProductFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180180B48 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TelSyntheticProductFix@@@detail.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TelSyntheticProductFix>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TelSyntheticProductFix>::GetCachedFeatureEnabledState(
    a1,
    &v6);
  v2 = v6 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TelSyntheticProductFix>::ReportUsage(
    a1,
    v6 & 1,
    v3,
    v4);
  return v2;
}
