/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55552674@@@details@wil@@QEAA_NXZ @ 0x1801246F0
 * Callers:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x18001BAC4 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ??1CReadingPaneModuleInner@@MEAA@XZ @ 0x18006A904 (--1CReadingPaneModuleInner@@MEAA@XZ.c)
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1801CD2D0 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_55552674@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801241DC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_55552674@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_55552674@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180124554 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_55552674@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_55552674>::__private_IsEnabled(wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55552674>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55552674>::ReportUsage((__int64)a1, v4 & 1);
  return v2;
}
