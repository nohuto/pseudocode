/*
 * XREFs of ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?IsImmersivePicker@@YAHPEAUIUnknown@@@Z
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CExplorerBrowser::_WaitCursor(IUnknown **this, int a2)
{
  __int64 v4; // rax
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( !IsImmersivePicker(this[15])
    && CExplorerBrowser::QueryService(
         (CExplorerBrowser *)(this + 6),
         &IID_IWaitCursorManager,
         &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
         &v5) >= 0 )
  {
    v4 = *(_QWORD *)v5;
    if ( a2 )
    {
      (*(void (__fastcall **)(void *, _QWORD))(v4 + 24))(v5, 0LL);
    }
    else
    {
      (*(void (__fastcall **)(void *, _QWORD))(v4 + 40))(v5, 0LL);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v5);
}
