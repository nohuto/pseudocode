/*
 * XREFs of ?DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 * Callers:
 *     ?DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?OnSelectionSpotlightContextMenu@CDefView@@UEAAJPEBUtagPOINT@@H@Z
 * Callees:
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1CAutoWaitCursor@@QEAA@XZ
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
void __fastcall CDefView::DoSelectionContextMenu(__int64 a1, struct tagPOINT *a2, int a3)
{
  void *v6; // rcx
  HCURSOR v7[2]; // [rsp+30h] [rbp-38h] BYREF
  void *v8; // [rsp+40h] [rbp-28h] BYREF

  v8 = 0LL;
  CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v7, *(struct IUnknown **)(a1 + 616));
  v6 = v8;
  v8 = 0LL;
  if ( v6 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  CDefView::_CreateSelectionContextMenu((void **)a1, 0, &GUID_000214e4_0000_0000_c000_000000000046, &v8);
  CAutoWaitCursor::~CAutoWaitCursor(v7);
  if ( v8 )
  {
    CDefView::_DoContextMenuPopup(a1, (struct IShellItemArray *)v8, 144, *a2, a3);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
}
