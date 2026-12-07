/*
 * XREFs of ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ
 */

__int64 __fastcall CDefView::OnSelectionContextMenu(CDefView *this, struct tagPOINT *a2)
{
  char *v2; // rbx

  v2 = (char *)this - 328;
  if ( CDefView::IsSafeToDefaultVerb((CDefView *)((char *)this - 328)) )
  {
    CDefView::DoSelectionContextMenu((__int64)v2, a2, 0);
  }
  return 0LL;
}
