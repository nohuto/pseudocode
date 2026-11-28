/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@QEAA_NXZ @ 0x18014C604
 * Callers:
 *     ?IsDisabledByPolicy@GraphRecentItems@@YA_NXZ @ 0x1805D72EC (-IsDisabledByPolicy@GraphRecentItems@@YA_NXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18010D038 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18010E1AC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_56049733>::__private_IsEnabled(wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_56049733>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_56049733>::ReportUsage((__int64)a1, v4 & 1, 3u);
  return v2;
}
