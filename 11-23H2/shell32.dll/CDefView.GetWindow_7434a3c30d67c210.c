/*
 * XREFs of ?GetWindow@CDefView@@WHA@EAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindow@CDefView@@UEAAJPEAPEAUHWND__@@@Z
 */

__int64 __fastcall CDefView::GetWindow(__int64 a1, HWND *a2)
{
  return CDefView::GetWindow((CDefView *)(a1 - 112), a2);
}
