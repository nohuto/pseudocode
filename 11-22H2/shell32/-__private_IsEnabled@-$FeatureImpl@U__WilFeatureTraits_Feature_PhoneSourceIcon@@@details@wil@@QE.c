/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PhoneSourceIcon@@@details@wil@@QEAA_NXZ @ 0x1801278C0
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x180028FDC (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PhoneSourceIcon@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180127260 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PhoneSourceIcon@@@detail.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PhoneSourceIcon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180127778 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PhoneSourceIcon@@@details@wil@@QEAAX_NW4R.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_PhoneSourceIcon>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PhoneSourceIcon>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PhoneSourceIcon>::ReportUsage((__int64)a1, v4 & 1);
  return v2;
}
