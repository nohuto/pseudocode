/*
 * XREFs of ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z
 * Callees:
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CDefView::Items(void **this, unsigned int a2, struct _GUID *a3, void **a4)
{
  return CDefView::_GetItems(this - 1, a2, 0LL, a3, a4);
}
