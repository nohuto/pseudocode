/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_ac57269b8cc504f1eed07d275eb404b5_@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x1802F5BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerPolicy_2021@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180280270 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerPolicy_2021@@@details@wil@@QE.c)
 *     ?GetOneDriveRedirectedKnownFolders@@YA?AW4RedirectedKnownFolders@@XZ @ 0x1802FD538 (-GetOneDriveRedirectedKnownFolders@@YA-AW4RedirectedKnownFolders@@XZ.c)
 *     ?GetOneDriveSyncRootCount@@YAKXZ @ 0x1802FD6FC (-GetOneDriveSyncRootCount@@YAKXZ.c)
 */

__int64 __fastcall _lambda_ac57269b8cc504f1eed07d275eb404b5_::_lambda_invoker_cdecl_(
        PINIT_ONCE a1,
        PVOID a2,
        PVOID *a3,
        __int64 a4)
{
  unsigned int v5; // [rsp+20h] [rbp-18h]

  LOWORD(v5) = 0;
  BYTE2(v5) = 0;
  *(_QWORD *)&g_cachedPolicyData = v5;
  dword_180555B60 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerPolicy_2021>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerPolicy_2021>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    a4);
  *((_DWORD *)&g_cachedPolicyData + 1) = GetOneDriveRedirectedKnownFolders();
  dword_180555B60 = GetOneDriveSyncRootCount();
  return 1LL;
}
