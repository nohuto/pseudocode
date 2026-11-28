/*
 * XREFs of ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x1800D5008
 * Callers:
 *     ?_Raise@CDesktopBrowser@@IEAAX_N@Z @ 0x1800517C4 (-_Raise@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ @ 0x180051B5C (-_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18009ED00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1800BBB58 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1800D422C (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x1800D4F9C (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility(CDesktopBrowser *this)
{
  int v1; // ebx

  v1 = 0;
  if ( *((_QWORD *)this + 31) )
  {
    if ( *((_BYTE *)this + 244)
      || *((_BYTE *)this + 245)
      && (*((_BYTE *)this + 775) || (unsigned int)GetPropW(*((HWND *)this + 18), (LPCWSTR)0x464) != 1) )
    {
      v1 = 8;
    }
    ShowWindow(*((HWND *)this + 31), v1);
  }
}
