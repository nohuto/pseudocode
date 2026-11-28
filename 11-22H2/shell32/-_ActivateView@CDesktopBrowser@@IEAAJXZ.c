/*
 * XREFs of ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x18006F250
 * Callers:
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x18006EED0 (-_CreateDesktopView@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x18006F5A0 (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_ActivateView(HWND *this)
{
  HWND Listview; // rax

  Listview = CDesktopBrowser::_GetListview((CDesktopBrowser *)this, this[19]);
  SetShellWindowEx(this[18], Listview);
  PostMessageW(this[29], 0x559u, 0LL, 0LL);
  SCNInitializeDesktop();
  return 0LL;
}
