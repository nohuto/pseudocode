/*
 * XREFs of ?DoBackgroundContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 * Callers:
 *     ?DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::DoBackgroundContextMenu(void **a1, struct tagPOINT *a2, int a3)
{
  void *v6; // [rsp+30h] [rbp-28h] BYREF

  v6 = 0LL;
  CDefView::GetItemObject(a1, 0, &GUID_000214e4_0000_0000_c000_000000000046, &v6);
  if ( v6 )
  {
    CDefView::_DoContextMenuPopup((__int64)a1, (struct IShellItemArray *)v6, 32, *a2, a3);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v6);
}
