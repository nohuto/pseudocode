/*
 * XREFs of ?IsViewStacked@CDefView@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsViewStacked@CDefView@@AEAAHXZ
 */

__int64 __fastcall CDefView::IsViewStacked(CDefView *this)
{
  return CDefView::_IsViewStacked((CDefView *)((char *)this - 400));
}
