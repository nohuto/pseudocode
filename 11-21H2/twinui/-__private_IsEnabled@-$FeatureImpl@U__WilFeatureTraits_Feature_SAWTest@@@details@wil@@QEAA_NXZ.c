/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NXZ @ 0x1800B50E8
 * Callers:
 *     ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z @ 0x18006D6A0 (-SetVisible@CEdgeUiInput@@UEAAJ_N@Z.c)
 *     ?IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ @ 0x1800718B4 (-IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ.c)
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800A1420 (-OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     ?OnRudeWindowStateChange@CEdgeInvoker@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1803FA710 (-OnRudeWindowStateChange@CEdgeInvoker@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     ?RuntimeClassInitialize@CEdgeInvoker@@QEAAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@@Z @ 0x1803FA764 (-RuntimeClassInitialize@CEdgeInvoker@@QEAAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180093A54 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@A.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18009ACCC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAAX_NW4Reporting.c)
 */

bool __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  bool v4; // bl
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::GetCachedFeatureEnabledState(a1, &v6);
  v4 = (v6 & 8) != 0;
  if ( (v6 & 8) != 0 )
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::ReportUsage(a1, (v6 & 8) != 0, v2, v3);
  return v4;
}
