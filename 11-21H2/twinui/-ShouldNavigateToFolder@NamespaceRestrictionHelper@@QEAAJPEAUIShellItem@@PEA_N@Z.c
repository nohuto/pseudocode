/*
 * XREFs of ?ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z @ 0x1803485FC
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x18034A3E0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_NamespaceNavigationRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18030B2BC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_NamespaceNavigationRestrictions@@@details.c)
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z @ 0x180348508 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestricti.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::ShouldNavigateToFolder(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        bool *a3,
        __int64 a4)
{
  __int64 v7; // r8
  int ShouldAllowAccessToFolder; // eax
  __int64 v9; // r9
  unsigned int v10; // ebx
  __int64 v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  ShouldAllowAccessToFolder = NamespaceRestrictionHelper::ShouldAllowAccessToFolder(this, a2, v7, a3);
  v10 = ShouldAllowAccessToFolder;
  if ( ShouldAllowAccessToFolder >= 0 )
  {
    if ( !*a3 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::GetImpl'::`2'::impl,
        1u,
        0,
        v9);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::GetImpl'::`2'::impl,
        1u,
        1u,
        v12);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17F,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)ShouldAllowAccessToFolder);
    return v10;
  }
}
