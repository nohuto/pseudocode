/*
 * XREFs of ?OnContextMenuDismiss@CDefView@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CleanupAfterContextMenu@CDefView@@AEAAXXZ
 */

void __fastcall CDefView::OnContextMenuDismiss(CDefView *this)
{
  CDefView::CleanupAfterContextMenu((CDefView *)((char *)this - 424));
  *((_DWORD *)this + 170) = 0;
}
