/*
 * XREFs of ?Search@CDefView@@UEAAJPEBGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnMenuCommand@CDefView@@UEAAJK@Z
 *     ?Search@CWordWheel@@UEAAJPEBGK@Z
 */

__int64 __fastcall CDefView::Search(CDefView *this, const unsigned __int16 *a2, int a3)
{
  int v6; // ebx

  if ( a3 != 1 )
  {
    return CWordWheel::Search(this, a2, a3);
  }
  v6 = 0;
  if ( GetKeyState(16) >= 0 && GetKeyState(18) >= 0 )
  {
    return CWordWheel::Search(this, a2, a3);
  }
  LOBYTE(v6) = GetKeyState(16) < 0;
  return CDefView::OnMenuCommand((HWND *)this, v6 + 1);
}
