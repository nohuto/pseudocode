/*
 * XREFs of ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180373660
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ @ 0x1801B21EC (-IsSafeToDefaultVerb@CDefView@@AEAAHXZ.c)
 *     ?DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18036B5E4 (-DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 */

__int64 __fastcall CDefView::OnSelectionContextMenu(CDefView *this, struct tagPOINT *a2)
{
  struct IUnknown **v2; // rbx

  v2 = (struct IUnknown **)((char *)this - 328);
  if ( CDefView::IsSafeToDefaultVerb((CDefView *)((char *)this - 328)) )
    CDefView::DoSelectionContextMenu(v2, a2, 0);
  return 0LL;
}
