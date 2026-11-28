/*
 * XREFs of ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x180070E18
 * Callers:
 *     ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z @ 0x18005EAE0 (-OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z.c)
 *     ?OnFocusChange@CDefView@@UEAAJH@Z @ 0x180070D60 (-OnFocusChange@CDefView@@UEAAJH@Z.c)
 *     ?_HandleNM_SETFOCUS@CDefView@@AEAAXXZ @ 0x180070D90 (-_HandleNM_SETFOCUS@CDefView@@AEAAXXZ.c)
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x1800B7F60 (-_OnDelayedContentsChanged@CDefView@@AEAAXXZ.c)
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x1801B3654 (-_ProcessDelayActivationWorker@CDefView@@AEAAXXZ.c)
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x18037CD8C (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$CComPtr@UICommDlgBrowser@@@ATL@@QEAA@PEAUICommDlgBrowser@@@Z @ 0x1801B1046 (--0-$CComPtr@UICommDlgBrowser@@@ATL@@QEAA@PEAUICommDlgBrowser@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_OnStateChange(CDefView *this, unsigned int a2)
{
  CDefView *v3; // rbx
  unsigned int v4; // edi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  v4 = -2147467263;
  if ( *((_QWORD *)this + 78) )
  {
    ATL::CComPtr<ICommDlgBrowser>::CComPtr<ICommDlgBrowser>(&v6);
    if ( *((_QWORD *)v3 + 73) )
      v3 = (CDefView *)*((_QWORD *)v3 + 73);
    v4 = (*(__int64 (__fastcall **)(__int64, CDefView *, _QWORD))(*(_QWORD *)v6 + 32LL))(v6, v3, a2);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
  }
  return v4;
}
