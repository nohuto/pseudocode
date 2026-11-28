/*
 * XREFs of ?OnContextMenuDismiss@CDefView@@UEAAXXZ @ 0x1801B2BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?CleanupAfterContextMenu@CDefView@@AEAAXXZ @ 0x18036985C (-CleanupAfterContextMenu@CDefView@@AEAAXXZ.c)
 */

void __fastcall CDefView::OnContextMenuDismiss(CDefView *this)
{
  CDefView::CleanupAfterContextMenu((CDefView *)((char *)this - 424));
  *((_DWORD *)this + 170) = 0;
}
