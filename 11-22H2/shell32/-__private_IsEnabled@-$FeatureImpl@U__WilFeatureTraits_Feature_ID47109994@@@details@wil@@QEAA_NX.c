/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID47109994@@@details@wil@@QEAA_NXZ @ 0x18010A27C
 * Callers:
 *     ?TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1801C9510 (-TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180282AA0 (-Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?_CanShowMCComplete@CMVPEditControl@@AEAAJXZ @ 0x18041E664 (-_CanShowMCComplete@CMVPEditControl@@AEAAJXZ.c)
 *     ?_EnsureMCComplete@CMVPEditControl@@AEAAJXZ @ 0x18041F4A8 (-_EnsureMCComplete@CMVPEditControl@@AEAAJXZ.c)
 *     ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z @ 0x18042102C (-_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x1804219BC (-_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z.c)
 *     ?_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z @ 0x1804224C8 (-_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z.c)
 *     ?OnInput@ViewControl@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1804B7200 (-OnInput@ViewControl@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x1804BA5B8 (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ID47109994@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180100DE4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ID47109994@@@details@wil.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID47109994@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801075DC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ID47109994@@@details@wil@@QEAAX_NW4Report.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID47109994>::__private_IsEnabled(wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID47109994>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID47109994>::ReportUsage((__int64)a1, v4 & 1);
  return v2;
}
