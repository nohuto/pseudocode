/*
 * XREFs of ShellExecuteW @ 0x180217780
 * Callers:
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x1801FE760 (-PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 *     ?s_ResultTaskDialogCallback@CCheckDiskDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x18026A990 (-s_ResultTaskDialogCallback@CCheckDiskDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 *     ?s_TaskDialogCallback@@YAJPEAUHWND__@@I_K_J2@Z @ 0x1802E2EB0 (-s_TaskDialogCallback@@YAJPEAUHWND__@@I_K_J2@Z.c)
 *     AdminInfoTaskDialogCallback @ 0x180317F20 (AdminInfoTaskDialogCallback.c)
 *     ?Invoke@COpenCmdPromptAsAdmin@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803C7320 (-Invoke@COpenCmdPromptAsAdmin@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x18040A7FC (-MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1804DA434 (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?_OnAddRemovePrograms@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804DCAA0 (-_OnAddRemovePrograms@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@.c)
 *     ?_OnAddRemoveProgramsPunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804DCAE0 (-_OnAddRemoveProgramsPunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIB.c)
 *     ?_OnSystemProperties@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804DCE40 (-_OnSystemProperties@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnSystemPropertiesPunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804DCE80 (-_OnSystemPropertiesPunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBi.c)
 *     ?ControlPanelItem@CShellDispatch@@UEAAJPEAG@Z @ 0x1805B1E00 (-ControlPanelItem@CShellDispatch@@UEAAJPEAG@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800ABA10 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

HINSTANCE __stdcall ShellExecuteW(
        HWND hwnd,
        LPCWSTR lpOperation,
        LPCWSTR lpFile,
        LPCWSTR lpParameters,
        LPCWSTR lpDirectory,
        INT nShowCmd)
{
  ULONG v6; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-49h] BYREF

  pExecInfo.lpDirectory = lpDirectory;
  v6 = 5120;
  pExecInfo.nShow = nShowCmd;
  pExecInfo.hwnd = hwnd;
  pExecInfo.cbSize = 112;
  pExecInfo.lpVerb = lpOperation;
  pExecInfo.lpFile = lpFile;
  pExecInfo.lpParameters = lpParameters;
  memset(&pExecInfo.hInstApp, 0, 56);
  if ( !(unsigned int)IsAppCompatModeEnabled(10LL) )
    v6 = 5376;
  pExecInfo.fMask = v6;
  ShellExecuteExW(&pExecInfo);
  return pExecInfo.hInstApp;
}
