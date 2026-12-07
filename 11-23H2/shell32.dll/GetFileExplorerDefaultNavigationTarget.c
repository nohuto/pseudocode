/*
 * XREFs of ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ
 * Callers:
 *     ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?GetDefaultLocation@DefaultLocationUtilsImpl@@UEAAJPEAI@Z
 *     ?IsDefaultNavigationTarget@@YA_NPEBG@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WinSEFileExperiences@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ValidateDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@W412345@_N@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetFileExplorerDefaultNavigationTarget(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  int *v6; // r9
  int v7; // ecx
  DWORD pcbData; // [rsp+30h] [rbp-18h] BYREF
  int pvData; // [rsp+34h] [rbp-14h] BYREF

  pcbData = 4;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinSEFileExperiences>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_WinSEFileExperiences>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( SHRegGetValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"LaunchTo",
         16,
         0LL,
         &pvData,
         &pcbData)
    || (v7 = pvData, (unsigned int)(pvData - 1) > 3) )
  {
    LOBYTE(v4) = 1;
    v7 = 2;
  }
  else
  {
    v4 = 0LL;
  }
  return ValidateDefaultNavigationTarget(v7, v4, v5, v6);
}
