/*
 * XREFs of ?LoadAndSetFileExplorerAppMode@@YA?AW4PreferredAppMode@@_N@Z @ 0x180056CDC
 * Callers:
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x180055850 (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065A4C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     _lambda_7c47afb29e1ac51941cc03f137b49a7a_::operator() @ 0x18011698C (_lambda_7c47afb29e1ac51941cc03f137b49a7a_--operator().c)
 *     ?ShowOwnerDrawAppliedHMenu@FileExplorerContextMenu@@YAIPEAUHMENU__@@PEAUHWND__@@UtagPOINT@@_N3W4CONTEXT_MENU_PRESENTER_FLAGS@@@Z @ 0x180231FE0 (-ShowOwnerDrawAppliedHMenu@FileExplorerContextMenu@@YAIPEAUHMENU__@@PEAUHWND__@@UtagPOINT@@_N3W4.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180056D0C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@details@wil@@Q.c)
 */

__int64 __fastcall LoadAndSetFileExplorerAppMode(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerThemeOptions>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_FileExplorerThemeOptions>::GetImpl'::`2'::impl,
    0LL,
    a3);
  return SetPreferredAppMode(1LL);
}
