/*
 * XREFs of ?ShouldEnumerateFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z @ 0x1804DC3B0
 * Callers:
 *     ?ShouldShow@CDrivesViewCallback@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804DC460 (-ShouldShow@CDrivesViewCallback@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_C.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z @ 0x1802DEF7C (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestricti.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_NamespaceEnumerationRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1804DC300 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_NamespaceEnumerationRestrictions@@@detail.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::ShouldEnumerateFolder(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        bool *a3)
{
  int ShouldAllowAccessToFolder; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_NamespaceEnumerationRestrictions>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_NamespaceEnumerationRestrictions>::GetImpl'::`2'::impl,
    1u,
    3u);
  ShouldAllowAccessToFolder = NamespaceRestrictionHelper::ShouldAllowAccessToFolder(this, a2, 0, a3);
  v7 = ShouldAllowAccessToFolder;
  if ( ShouldAllowAccessToFolder >= 0 )
  {
    if ( !*a3 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_NamespaceEnumerationRestrictions>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_NamespaceEnumerationRestrictions>::GetImpl'::`2'::impl,
        1u,
        0);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_NamespaceEnumerationRestrictions>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_NamespaceEnumerationRestrictions>::GetImpl'::`2'::impl,
        1u,
        1u);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16A,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)ShouldAllowAccessToFolder);
    return v7;
  }
}
