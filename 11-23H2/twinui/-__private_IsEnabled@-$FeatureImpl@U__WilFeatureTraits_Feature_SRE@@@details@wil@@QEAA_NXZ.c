/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SRE@@@details@wil@@QEAA_NXZ @ 0x1800B826C
 * Callers:
 *     ?UpdateFramePositionAndSize@CSharePickerExperienceManager@@AEAAJURect@Foundation@Windows@@@Z @ 0x1800B79AC (-UpdateFramePositionAndSize@CSharePickerExperienceManager@@AEAAJURect@Foundation@Windows@@@Z.c)
 *     ?UpdateFrameWrapperMinSize@CSharePickerExperienceManager@@AEAAJXZ @ 0x1800B7CF4 (-UpdateFrameWrapperMinSize@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SRE@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800B2190 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SRE@@@details@wil@@AEAA-.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SRE@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800B62E4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SRE@@@details@wil@@QEAAX_NW4ReportingKind.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SRE>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SRE>::GetCachedFeatureEnabledState(a1, &v6);
  v2 = v6 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SRE>::ReportUsage(a1, v6 & 1, v3, v4);
  return v2;
}
