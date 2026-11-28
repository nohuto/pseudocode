/*
 * XREFs of ?DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x18036AED0
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18038138C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18037BCC8 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 */

__int64 __fastcall CDefView::DoContextMenuPopup(
        CDefView *this,
        struct IUnknown *a2,
        unsigned int a3,
        struct tagPOINT a4)
{
  HWND v6; // rcx

  v6 = (HWND)*((_QWORD *)this + 68);
  if ( v6 && IsWindowVisible(v6) )
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))CDefView::_DoContextMenuPopup)(
             (char *)this - 152,
             a2,
             a3,
             a4,
             0);
  else
    return 2147500037LL;
}
