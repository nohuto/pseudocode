/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedIXH@@@details@wil@@QEAA_NXZ @ 0x18011BC58
 * Callers:
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x180073BB8 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedIXH@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18010CB58 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedIXH@@@details@w.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedIXH@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18010DC44 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedIXH@@@details@wil@@QEAAX_NW4Repo.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FE_SharedIXH>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FE_SharedIXH>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FE_SharedIXH>::ReportUsage((__int64)a1, v4 & 1, 3u);
  return v2;
}
