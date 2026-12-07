/*
 * XREFs of ?CompleteContextMenu@CDefView@@UEAAXXZ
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
