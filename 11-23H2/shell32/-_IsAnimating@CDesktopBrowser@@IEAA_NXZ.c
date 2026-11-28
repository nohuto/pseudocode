/*
 * XREFs of ?_IsAnimating@CDesktopBrowser@@IEAA_NXZ @ 0x1800D4864
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18009ED00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CDesktopBrowser::_IsAnimating(CDesktopBrowser *this)
{
  char result; // al

  result = 0;
  if ( *((_DWORD *)this + 188) )
  {
    if ( *((_BYTE *)this + 295) )
      return 1;
  }
  return result;
}
