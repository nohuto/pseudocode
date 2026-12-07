/*
 * XREFs of ?IsDropOnSource@CDefView@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ
 */

__int64 __fastcall CDefView::IsDropOnSource(CDefView *this)
{
  return CDefView::IsMoveInSameFolder((CDefView *)((char *)this - 368));
}
