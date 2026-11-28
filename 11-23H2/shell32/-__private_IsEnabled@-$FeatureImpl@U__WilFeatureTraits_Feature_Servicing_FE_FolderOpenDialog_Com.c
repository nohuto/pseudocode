/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FE_FolderOpenDialog_CommondModuleTextScaleFix@@@details@wil@@QEAA_NXZ @ 0x180120324
 * Callers:
 *     ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ @ 0x1804528FC (-_RefreshButtons@CCommandModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FE_FolderOpenDialog_CommondModuleTextScaleFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801200A8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FE_FolderOpenD.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FE_FolderOpenDialog_CommondModuleTextScaleFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180120280 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FE_FolderOpenDialog_CommondModu.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FE_FolderOpenDialog_CommondModuleTextScaleFix>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FE_FolderOpenDialog_CommondModuleTextScaleFix>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FE_FolderOpenDialog_CommondModuleTextScaleFix>::ReportUsage(
    (__int64)a1,
    v4 & 1);
  return v2;
}
