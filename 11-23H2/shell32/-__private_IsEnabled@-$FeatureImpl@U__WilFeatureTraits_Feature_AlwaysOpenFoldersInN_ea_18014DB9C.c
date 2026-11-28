/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTab@@@details@wil@@QEAA_NXZ @ 0x18014DB9C
 * Callers:
 *     ?AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1805EB8C0 (-AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTab@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18014C00C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTa.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTab@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18014C514 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTab@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTab>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTab>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTab>::ReportUsage((__int64)a1, v4 & 1, 3u);
  return v2;
}
