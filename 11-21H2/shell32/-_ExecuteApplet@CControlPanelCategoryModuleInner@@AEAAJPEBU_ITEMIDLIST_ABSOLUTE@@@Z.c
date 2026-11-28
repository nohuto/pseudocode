/*
 * XREFs of ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18048C340
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18048B7F0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_WndProc@CControlPanelCategoryModuleInner@@AEAA_JI_K_J@Z @ 0x18048CCBC (-_WndProc@CControlPanelCategoryModuleInner@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ShellExecuteExW @ 0x1800ABA10 (ShellExecuteExW.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800E94F4 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18048C908 (-_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_ExecuteApplet(
        IUnknown **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  CControlPanelCategoryModuleInner *v4; // rcx
  bool ShouldAppletOpenInNewWindow; // al
  unsigned int v6; // ebx
  HWND phwnd; // [rsp+20h] [rbp-98h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-88h] BYREF

  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 1048588;
  pExecInfo.nShow = 1;
  pExecInfo.lpIDList = a2;
  ShouldAppletOpenInNewWindow = CControlPanelCategoryModuleInner::_ShouldAppletOpenInNewWindow(v4, a2);
  v6 = 0;
  if ( !ShouldAppletOpenInNewWindow )
  {
    GetWindowFromSite(this[27], &phwnd);
    pExecInfo.hwnd = phwnd;
  }
  if ( !ShellExecuteExW(&pExecInfo) )
    return (unsigned int)ResultFromKnownLastError();
  return v6;
}
