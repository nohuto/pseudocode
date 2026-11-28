/*
 * XREFs of ?GetFolderViewOptions@CDefView@@UEAAJPEAW4FOLDERVIEWOPTIONS@@@Z @ 0x1800606C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolderViewOptions@CDefView@@AEAA?AW4FOLDERVIEWOPTIONS@@XZ @ 0x180060820 (-_GetFolderViewOptions@CDefView@@AEAA-AW4FOLDERVIEWOPTIONS@@XZ.c)
 */

__int64 __fastcall CDefView::GetFolderViewOptions(CDefView *this, enum FOLDERVIEWOPTIONS *a2)
{
  *a2 = CDefView::_GetFolderViewOptions((CDefView *)((char *)this - 360));
  return 0LL;
}
