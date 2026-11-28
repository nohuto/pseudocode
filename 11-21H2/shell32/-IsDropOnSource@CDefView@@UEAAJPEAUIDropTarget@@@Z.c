/*
 * XREFs of ?IsDropOnSource@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x18022AB90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::IsDropOnSource(CDefView *this, struct IDropTarget *a2)
{
  return CDefView::IsMoveInSameFolder((CDefView *)((char *)this - 16));
}
