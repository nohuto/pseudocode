/*
 * XREFs of ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180050640
 * Callers:
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z @ 0x1801B23B0 (-OnActivateSelection@CDefView@@UEAAJK@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18037BCC8 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18007C9E4 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDefView::Items(CDefView *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  return CDefView::_GetItems((CDefView *)((char *)this - 8), a2, 0, a3, a4);
}
