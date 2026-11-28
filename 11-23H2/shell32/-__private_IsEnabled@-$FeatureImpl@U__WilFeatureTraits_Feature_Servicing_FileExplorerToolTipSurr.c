/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorerToolTipSurrogateTruncationFix@@@details@wil@@QEAA_NXZ @ 0x18011047C
 * Callers:
 *     ?_AppendTipText@@YAXPEAGHPEBG_N@Z @ 0x1802DEC0C (-_AppendTipText@@YAXPEAGHPEBG_N@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorerToolTipSurrogateTruncationFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18011020C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorerTo.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorerToolTipSurrogateTruncationFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801103B0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorerToolTipSurrogateTru.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorerToolTipSurrogateTruncationFix>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorerToolTipSurrogateTruncationFix>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorerToolTipSurrogateTruncationFix>::ReportUsage(
    (__int64)a1,
    v4 & 1);
  return v2;
}
