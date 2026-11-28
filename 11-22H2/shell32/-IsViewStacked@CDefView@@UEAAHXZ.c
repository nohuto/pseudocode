/*
 * XREFs of ?IsViewStacked@CDefView@@UEAAHXZ @ 0x180370D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::IsViewStacked(CDefView *this)
{
  return CDefView::_IsViewStacked((CDefView *)((char *)this - 400));
}
