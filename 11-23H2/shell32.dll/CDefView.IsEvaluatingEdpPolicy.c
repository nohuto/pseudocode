/*
 * XREFs of ?IsEvaluatingEdpPolicy@CDefView@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEvaluatingEdpPolicy@CDVDropTarget@@QEAAJPEAH@Z
 */

__int64 __fastcall CDefView::IsEvaluatingEdpPolicy(CDefView *this, int *a2)
{
  return CDVDropTarget::IsEvaluatingEdpPolicy((CDefView *)((char *)this + 448), a2);
}
