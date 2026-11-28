/*
 * XREFs of ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@@XZ @ 0x180007E78
 * Callers:
 *     ?IsDefaultNavigationTarget@@YA_NPEBG@Z @ 0x180007BE8 (-IsDefaultNavigationTarget@@YA_NPEBG@Z.c)
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x18002DF40 (-Execute@COpenDefaultLocationCommand@@UEAAJXZ.c)
 *     ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x18002E85C (-_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180539FD0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180007F04 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegration@@@details@wil@@QEAAX_N.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ShouldNavPaneShowThisPC @ 0x18027D1F0 (ShouldNavPaneShowThisPC.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileSystemPolicy_2021@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802DDE34 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileSystemPolicy_2021@@@details@wil@@QEAA.c)
 */

__int64 GetFileExplorerDefaultNavigationTarget()
{
  __int64 v0; // rdx
  unsigned int v2; // [rsp+30h] [rbp-18h] BYREF
  DWORD v3; // [rsp+34h] [rbp-14h] BYREF

  v3 = 4;
  if ( SHRegGetValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"LaunchTo",
         16,
         0LL,
         &v2,
         &v3)
    || v2 - 1 > 3
    || (LOBYTE(v0) = 1,
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileSystemPolicy_2021>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_FileSystemPolicy_2021>::GetImpl'::`2'::impl,
          v0),
        v2 == 1)
    && !(unsigned int)ShouldNavPaneShowThisPC() )
  {
    v2 = 2;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_MSGraphIntegration>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_MSGraphIntegration>::GetImpl'::`2'::impl,
      0LL);
  }
  return v2;
}
