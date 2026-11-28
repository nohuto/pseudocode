/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_GB18030_PathControl@@@details@wil@@QEAA_NXZ @ 0x18011F5C4
 * Callers:
 *     ?AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z @ 0x18004CDB0 (-AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_GB18030_PathControl@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18011F37C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_GB18030_PathCo.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_GB18030_PathControl@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18011F520 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_GB18030_PathControl@@@details@w.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_GB18030_PathControl>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_GB18030_PathControl>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_GB18030_PathControl>::ReportUsage((__int64)a1, v4 & 1);
  return v2;
}
