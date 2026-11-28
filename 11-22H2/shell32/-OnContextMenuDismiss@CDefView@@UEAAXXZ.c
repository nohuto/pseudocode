/*
 * XREFs of ?OnContextMenuDismiss@CDefView@@UEAAXXZ @ 0x1801B2740
 * Callers:
 *     <none>
 * Callees:
 *     ?CleanupAfterContextMenu@CDefView@@AEAAXXZ @ 0x18036A05C (-CleanupAfterContextMenu@CDefView@@AEAAXXZ.c)
 */

void __fastcall CDefView::OnContextMenuDismiss(CDefView *this)
{
  CDefView::CleanupAfterContextMenu((CDefView *)((char *)this - 424));
  *((_DWORD *)this + 170) = 0;
}
