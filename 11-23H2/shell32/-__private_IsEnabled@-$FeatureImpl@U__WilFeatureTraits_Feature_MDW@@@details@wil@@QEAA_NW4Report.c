/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MDW@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18011D1AC
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DTF_Test@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18011AE88 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DTF_Test@@@details@wil@.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SWT_2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180130A80 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SWT_2@@@details@wil@@AE.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_MDW@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18011A9CC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_MDW@@@details@wil@@AEAA-.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MDW@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18011C024 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MDW@@@details@wil@@QEAAX_NW4ReportingKind.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_MDW>::__private_IsEnabled(wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MDW>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MDW>::ReportUsage((__int64)a1, v4 & 1);
  return v2;
}
