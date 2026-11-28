/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID48927990@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180114D20
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49121850@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180113994 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ID49121850@@@details@wi.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ID48927990@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180113418 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ID48927990@@@details@wil.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID48927990@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18011479C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ID48927990@@@details@wil@@QEAAX_NW4Report.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID48927990>::__private_IsEnabled(wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID48927990>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID48927990>::ReportUsage((__int64)a1, v4 & 1);
  return v2;
}
