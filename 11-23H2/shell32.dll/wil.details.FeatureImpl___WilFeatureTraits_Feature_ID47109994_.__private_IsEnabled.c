/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID47109994@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?_CanShowMCComplete@CMVPEditControl@@AEAAJXZ
 *     ?_EnsureMCComplete@CMVPEditControl@@AEAAJXZ
 *     ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z
 *     ?_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
 *     ?OnInput@ViewControl@@UEAAXPEAUInputEvent@DirectUI@@@Z
 *     ?TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ID47109994@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID47109994@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID47109994>::__private_IsEnabled(wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID47109994>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID47109994>::ReportUsage((volatile signed __int32 *)a1, v4 & 1);
  return v2;
}
