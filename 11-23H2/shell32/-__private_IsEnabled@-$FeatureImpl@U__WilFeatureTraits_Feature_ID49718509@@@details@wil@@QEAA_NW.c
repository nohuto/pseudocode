/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18010A968
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180104818 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wi.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18010157C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180107D30 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAAX_NW4Report.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::__private_IsEnabled(wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::ReportUsage((__int64)a1, v4 & 1, 0);
  return v2;
}
