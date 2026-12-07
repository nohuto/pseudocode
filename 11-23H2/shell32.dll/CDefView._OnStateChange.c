/*
 * XREFs of ?_OnStateChange@CDefView@@AEAAJI@Z
 * Callers:
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_HandleNM_SETFOCUS@CDefView@@AEAAXXZ
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ
 *     ?OnFocusChange@CDefView@@UEAAJH@Z
 *     ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z
 * Callees:
 *     ??0?$CComPtr@UICommDlgBrowser@@@ATL@@QEAA@PEAUICommDlgBrowser@@@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_OnStateChange(CDefView *this, unsigned int a2)
{
  CDefView *v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  v4 = -2147467263;
  v5 = *((_QWORD *)this + 78);
  if ( v5 )
  {
    ATL::CComPtr<ICommDlgBrowser>::CComPtr<ICommDlgBrowser>(&v7, v5);
    if ( *((_QWORD *)v3 + 73) )
    {
      v3 = (CDefView *)*((_QWORD *)v3 + 73);
    }
    v4 = (*(__int64 (__fastcall **)(__int64, CDefView *, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, v3, a2);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
  }
  return v4;
}
