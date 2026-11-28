/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorer_GetListPerfImprovements@@@details@wil@@QEAA_NXZ @ 0x1800C1538
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z @ 0x180341048 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestricti.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorer_GetListPerfImprovements@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800C12A0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorer_G.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorer_GetListPerfImprovements@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C14B4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorer_GetListPerfImprove.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorer_GetListPerfImprovements>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorer_GetListPerfImprovements>::GetCachedFeatureEnabledState(
    a1,
    &v6);
  v2 = v6 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorer_GetListPerfImprovements>::ReportUsage(
    a1,
    v6 & 1,
    v3,
    v4);
  return v2;
}
