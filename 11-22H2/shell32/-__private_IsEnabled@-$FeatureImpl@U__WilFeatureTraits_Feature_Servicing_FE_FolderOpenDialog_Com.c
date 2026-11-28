/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FE_FolderOpenDialog_CommondModuleTextScaleFix@@@details@wil@@QEAA_NXZ @ 0x18011EE54
 * Callers:
 *     ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ @ 0x18045311C (-_RefreshButtons@CCommandModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FE_FolderOpenDialog_CommondModuleTextScaleFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18011EBD8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FE_FolderOpenD.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FE_FolderOpenDialog_CommondModuleTextScaleFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18011EDB0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FE_FolderOpenDialog_CommondModu.c)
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
