/*
 * XREFs of ?GetHWND@CDefView@@UEAAPEAUHWND__@@XZ @ 0x1800E65E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __fastcall CDefView::GetHWND(CDefView *this)
{
  return (HWND)*((_QWORD *)this + 28);
}
