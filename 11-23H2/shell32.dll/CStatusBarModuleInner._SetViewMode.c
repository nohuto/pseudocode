/*
 * XREFs of ?_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z
 * Callers:
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ
 *     ?SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CStatusBarModuleInner::_SetViewMode(IUnknown **this, unsigned int a2, unsigned int a3)
{
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(this[27], &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut) >= 0 )
  {
    SetExplorerCommandInvocationLocation((IUnknown *)ppvOut, 0xEu);
    if ( (*(int (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 280LL))(ppvOut, a2, a3) >= 0 )
    {
      CStatusBarModuleInner::_UpdateViewButtons((CStatusBarModuleInner *)this);
    }
    SetExplorerCommandInvocationLocation((IUnknown *)ppvOut, 0);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
}
