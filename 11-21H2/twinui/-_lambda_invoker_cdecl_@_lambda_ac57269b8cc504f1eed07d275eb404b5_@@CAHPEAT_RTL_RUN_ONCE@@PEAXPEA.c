/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_ac57269b8cc504f1eed07d275eb404b5_@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x1800B8980
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOneDriveRedirectedKnownFolders@@YA?AW4RedirectedKnownFolders@@XZ @ 0x1800B8CF8 (-GetOneDriveRedirectedKnownFolders@@YA-AW4RedirectedKnownFolders@@XZ.c)
 *     ?GetOneDriveSyncRootCount@@YAKXZ @ 0x1800B8EBC (-GetOneDriveSyncRootCount@@YAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerPolicy_2021@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180268850 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerPolicy_2021@@@details@wil@@QE.c)
 */

__int64 __fastcall _lambda_ac57269b8cc504f1eed07d275eb404b5_::_lambda_invoker_cdecl_(
        PINIT_ONCE a1,
        PVOID a2,
        PVOID *a3)
{
  unsigned int v4; // [rsp+20h] [rbp-18h]

  LOWORD(v4) = 0;
  LOBYTE(a2) = 1;
  BYTE2(v4) = 0;
  *(_QWORD *)&g_cachedPolicyData = v4;
  dword_18054FF98 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerPolicy_2021>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_FileExplorerPolicy_2021>::GetImpl'::`2'::impl,
    a2,
    a3);
  *((_DWORD *)&g_cachedPolicyData + 1) = GetOneDriveRedirectedKnownFolders();
  dword_18054FF98 = GetOneDriveSyncRootCount();
  return 1LL;
}
