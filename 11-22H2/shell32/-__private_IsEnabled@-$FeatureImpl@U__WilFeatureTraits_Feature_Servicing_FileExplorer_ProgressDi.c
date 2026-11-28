/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorer_ProgressDialogNarratorFix@@@details@wil@@QEAA_NXZ @ 0x180120CD8
 * Callers:
 *     ?_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z @ 0x1804D22A4 (-_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorer_ProgressDialogNarratorFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18012079C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorer_P.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorer_ProgressDialogNarratorFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180120AC8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorer_ProgressDialogNarr.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorer_ProgressDialogNarratorFix>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorer_ProgressDialogNarratorFix>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorer_ProgressDialogNarratorFix>::ReportUsage(
    (__int64)a1,
    v4 & 1);
  return v2;
}
