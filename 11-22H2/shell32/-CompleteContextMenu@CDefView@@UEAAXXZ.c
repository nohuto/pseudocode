/*
 * XREFs of ?CompleteContextMenu@CDefView@@UEAAXXZ @ 0x1800E6550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDefView::CompleteContextMenu(CDefView *this)
{
  *((_DWORD *)this + 106) &= 0xFFFFFE7F;
  *((_BYTE *)this + 672) = 0;
}
