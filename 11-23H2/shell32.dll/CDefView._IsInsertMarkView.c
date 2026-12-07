/*
 * XREFs of ?_IsInsertMarkView@CDefView@@AEAAHXZ
 * Callers:
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z
 *     ?MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z
 * Callees:
 *     ?IsGroupView@CDefView@@UEAAHXZ
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 */

__int64 __fastcall CDefView::_IsInsertMarkView(struct IViewSettings **this)
{
  unsigned int v2; // edi

  if ( CDefView::IsGroupView((CDefView *)(this + 50)) )
  {
    return 0;
  }
  v2 = 1;
  if ( (IViewSettings_GetFolderFlags(this[169]) & 1) == 0
    && (unsigned int)IViewSettings_GetViewMode(this[169]) != 4
    && (unsigned int)IViewSettings_GetViewMode(this[169]) != 3 )
  {
    return 0;
  }
  return v2;
}
