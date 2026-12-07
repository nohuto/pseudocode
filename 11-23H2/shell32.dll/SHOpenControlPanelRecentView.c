/*
 * XREFs of ?SHOpenControlPanelRecentView@@YAHH@Z
 * Callers:
 *     ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAHPEBGPEAKPEAUIUnknown@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ShellExecuteExW
 */

BOOL __fastcall SHOpenControlPanelRecentView(int a1)
{
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.lpFile = L"shell:::{5399E694-6CE5-4D6C-8FCE-1D8870FDCBA0}";
  pExecInfo.fMask = 67109132;
  pExecInfo.nShow = a1;
  return ShellExecuteExW(&pExecInfo);
}
