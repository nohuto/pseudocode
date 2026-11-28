/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PEAETest@@@details@wil@@QEAA_NXZ @ 0x1800B81D4
 * Callers:
 *     ?CalculateHostedRect@CSharePickerExperienceManager@@AEAAXQEAUHWND__@@AEBUtagRECT@@USize@Foundation@Windows@@AEAU3@@Z @ 0x1800B1394 (-CalculateHostedRect@CSharePickerExperienceManager@@AEAAXQEAUHWND__@@AEBUtagRECT@@USize@Foundati.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PEAETest@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800B1BD0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PEAETest@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PEAETest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800B6014 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PEAETest@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_PEAETest>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PEAETest>::GetCachedFeatureEnabledState(a1, &v6);
  v2 = v6 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PEAETest>::ReportUsage(a1, v6 & 1, v3, v4);
  return v2;
}
