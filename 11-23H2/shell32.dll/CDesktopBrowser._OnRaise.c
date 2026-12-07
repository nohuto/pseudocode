/*
 * XREFs of ?_OnRaise@CDesktopBrowser@@IEAAX_K_J@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_Raise@CDesktopBrowser@@IEAAX_N@Z
 */

void __fastcall CDesktopBrowser::_OnRaise(HWND *this, HWND a2, __int64 a3)
{
  LPARAM v3; // rdi
  char v6; // dl

  v3 = 0LL;
  if ( a3 )
  {
    if ( a3 != 1 )
    {
      goto LABEL_5;
    }
    v6 = 0;
  }
  else
  {
    v6 = 1;
  }
  CDesktopBrowser::_Raise(this, v6);
LABEL_5:
  if ( !a2 )
  {
    a2 = this[29];
  }
  LOBYTE(v3) = *((_BYTE *)this + 244) == 0;
  PostMessageW(a2, 0x558u, 0LL, v3);
}
