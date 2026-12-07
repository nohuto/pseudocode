/*
 * XREFs of ?_OnDefaultCommand@CDefView@@AEAAJXZ
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 *     ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z
 * Callees:
 *     ??0?$CComPtr@UICommDlgBrowser@@@ATL@@QEAA@PEAUICommDlgBrowser@@@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_OnDefaultCommand(CDefView *this)
{
  CDefView *v1; // rbx
  unsigned int v2; // edi
  __int64 v3; // rdx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  v2 = -2147467263;
  v3 = *((_QWORD *)this + 78);
  if ( v3 )
  {
    ATL::CComPtr<ICommDlgBrowser>::CComPtr<ICommDlgBrowser>(&v5, v3);
    if ( *((_QWORD *)v1 + 73) )
    {
      v1 = (CDefView *)*((_QWORD *)v1 + 73);
    }
    v2 = (*(__int64 (__fastcall **)(__int64, CDefView *))(*(_QWORD *)v5 + 24LL))(v5, v1);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v5);
  }
  return v2;
}
