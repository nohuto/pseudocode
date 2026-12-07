/*
 * XREFs of ?GetWindow@CClassicWindow@@UEBAPEAUHWND__@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __fastcall CClassicWindow::GetWindow(CClassicWindow *this)
{
  return (HWND)*((_QWORD *)this + 2);
}
