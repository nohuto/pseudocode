/*
 * XREFs of ?OnSelectionSpotlightContextMenu@CDefView@@UEAAJPEBUtagPOINT@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ
 */

__int64 __fastcall CDefView::OnSelectionSpotlightContextMenu(CDefView *this, struct tagPOINT *a2, int a3)
{
  char *v3; // rdi
  __int64 result; // rax

  v3 = (char *)this - 472;
  *((_BYTE *)this + 1536) = a3 != 0;
  if ( CDefView::IsSafeToDefaultVerb((CDefView *)((char *)this - 472)) )
  {
    CDefView::DoSelectionContextMenu((__int64)v3, a2, 0);
  }
  result = 0LL;
  *((_BYTE *)this + 1536) = 0;
  return result;
}
