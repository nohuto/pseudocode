/*
 * XREFs of ?ShouldHaveAppView@CClassicWindow@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?s_ShouldShowInSwitchers@CClassicWindow@@CA_NW4CLASSIC_WINDOW_STATE@@@Z
 */

char __fastcall CClassicWindow::ShouldHaveAppView(CClassicWindow *this, __int64 a2, __int64 a3, int *a4)
{
  int v4; // ebx
  char ShouldShowInSwitchers; // al
  char v6; // cl

  v4 = *((_DWORD *)this + 18);
  ShouldShowInSwitchers = CClassicWindow::s_ShouldShowInSwitchers(v4, a2, a3, a4);
  v6 = 0;
  if ( ShouldShowInSwitchers || (v4 & 5) != 0 )
  {
    return 1;
  }
  return v6;
}
