/*
 * XREFs of ?_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z @ 0x1800E0DD8
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007AAB0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHUpdateRecycleBinIcon @ 0x1800E0E70 (SHUpdateRecycleBinIcon.c)
 */

void __fastcall CDesktopBrowser::_OnFinalInitialize(CDesktopBrowser *this, LPARAM a2)
{
  if ( !*((_BYTE *)this + 774) )
  {
    *((_BYTE *)this + 774) = 1;
    SetTimer(*((HWND *)this + 18), 2uLL, 0x493E0u, 0LL);
    SHUpdateRecycleBinIcon();
    SendMessageW(*((HWND *)this + 18), 0x455u, 0LL, 0LL);
  }
  PostMessageW(*((HWND *)this + 29), 0x574u, 0LL, a2);
}
