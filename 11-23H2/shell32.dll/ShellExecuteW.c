/*
 * XREFs of ShellExecuteW
 * Callers:
 *     ?_OnAddRemovePrograms@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?_OnAddRemoveProgramsPunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?_OnSystemProperties@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?_OnSystemPropertiesPunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?ControlPanelItem@CShellDispatch@@UEAAJPEAG@Z
 *     ?Invoke@COpenCmdPromptAsAdmin@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z
 *     ?s_ResultTaskDialogCallback@CCheckDiskDialog@@CAJPEAUHWND__@@I_K_J2@Z
 *     ?s_TaskDialogCallback@@YAJPEAUHWND__@@I_K_J2@Z
 *     AdminInfoTaskDialogCallback
 * Callees:
 *     __security_check_cookie
 *     ShellExecuteExW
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
  {
    v6 = 5376;
  }
  pExecInfo.fMask = v6;
  ShellExecuteExW(&pExecInfo);
  return pExecInfo.hInstApp;
}
