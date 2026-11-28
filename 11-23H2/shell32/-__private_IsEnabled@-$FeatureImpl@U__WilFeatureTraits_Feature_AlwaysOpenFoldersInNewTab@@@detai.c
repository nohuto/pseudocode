/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTab@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18014C644
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805D5B40 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTab@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18014C00C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTa.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTab@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18014C514 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTab@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTab>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTab>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTab>::ReportUsage((__int64)a1, v4 & 1, 0);
  return v2;
}
