/*
 * XREFs of ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_WndProc@CControlPanelCategoryModuleInner@@AEAA_JI_K_J@Z
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RedirectDevicesPrinters@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?TryRedirectApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 *     ShellExecuteExW
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_ExecuteApplet(
        IUnknown **this,
        ITEMIDLIST *a2,
        __int64 a3,
        int *a4)
{
  CControlPanelCategoryModuleInner *v6; // rcx
  unsigned int v7; // ebx
  CControlPanelCategoryModuleInner *v9; // rcx
  HWND phwnd; // [rsp+20h] [rbp-98h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-88h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RedirectDevicesPrinters>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_RedirectDevicesPrinters>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v7 = 0;
  if ( (int)CControlPanelCategoryModuleInner::TryRedirectApplet(v6, a2) >= 0 )
  {
    return 0LL;
  }
  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 1048588;
  pExecInfo.nShow = 1;
  pExecInfo.lpIDList = a2;
  if ( !CControlPanelCategoryModuleInner::_ShouldAppletOpenInNewWindow(v9, a2) )
  {
    GetWindowFromSite(this[27], &phwnd);
    pExecInfo.hwnd = phwnd;
  }
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v7;
}
