/*
 * XREFs of ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x1801B31E2
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18037BCC8 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x18037FFF4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 * Callees:
 *     IsExplorerBrowser @ 0x1801A36D8 (IsExplorerBrowser.c)
 */

__int64 __fastcall CDefView::_GetExplorerFlag(CDefView *this)
{
  return (unsigned int)IsExplorerBrowser(*((_QWORD *)this + 77)) != 0 ? 4 : 0;
}
