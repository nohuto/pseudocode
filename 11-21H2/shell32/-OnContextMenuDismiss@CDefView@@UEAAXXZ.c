/*
 * XREFs of ?OnContextMenuDismiss@CDefView@@UEAAXXZ @ 0x18022DAA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDefView::OnContextMenuDismiss(CDefView *this)
{
  HWND v1; // rcx

  *((_DWORD *)this + 158) = 0;
  v1 = (HWND)*((_QWORD *)this + 140);
  if ( v1 )
    SetFocus(v1);
}
