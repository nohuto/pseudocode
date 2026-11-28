/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FolderShortcutCrash@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180251CD4
 * Callers:
 *     ?CreateInstance@CInstClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18024E8F0 (-CreateInstance@CInstClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Read@CInstClassFactory@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x18024FDE0 (-Read@CInstClassFactory@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FolderShortcutCrash@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18024ED20 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FolderShortcut.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FolderShortcutCrash@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180250A54 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FolderShortcutCrash@@@details@w.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FolderShortcutCrash>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FolderShortcutCrash>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FolderShortcutCrash>::ReportUsage((__int64)a1, v4 & 1);
  return v2;
}
