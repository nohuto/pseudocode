/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_NoDesktopTrayFix@@@details@wil@@QEAA_NXZ @ 0x180149460
 * Callers:
 *     ?AdjustViewRectsForCopilot@CDesktopBrowser@@IEAAXIPEAUtagRECT@@@Z @ 0x18014744C (-AdjustViewRectsForCopilot@CDesktopBrowser@@IEAAXIPEAUtagRECT@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_NoDesktopTrayFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180148884 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_NoDesktopTrayF.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_NoDesktopTrayFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180148F3C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_NoDesktopTrayFix@@@details@wil@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_NoDesktopTrayFix>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_NoDesktopTrayFix>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_NoDesktopTrayFix>::ReportUsage((__int64)a1, v4 & 1);
  return v2;
}
