/*
 * XREFs of ?OnSelectionSpotlightContextMenu@CDefView@@UEAAJPEBUtagPOINT@@H@Z @ 0x18011BAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ @ 0x1801B265C (-IsSafeToDefaultVerb@CDefView@@AEAAHXZ.c)
 *     ?DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18036ADD4 (-DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 */

__int64 __fastcall CDefView::OnSelectionSpotlightContextMenu(CDefView *this, const struct tagPOINT *a2, int a3)
{
  char *v3; // rdi
  __int64 result; // rax

  v3 = (char *)this - 472;
  *((_BYTE *)this + 1536) = a3 != 0;
  if ( (unsigned int)CDefView::IsSafeToDefaultVerb((CDefView *)((char *)this - 472)) )
    CDefView::DoSelectionContextMenu(v3, a2, 0LL);
  result = 0LL;
  *((_BYTE *)this + 1536) = 0;
  return result;
}
