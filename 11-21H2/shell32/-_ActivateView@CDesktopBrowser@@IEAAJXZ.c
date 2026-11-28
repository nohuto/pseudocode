/*
 * XREFs of ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x180056C18
 * Callers:
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x1800568D0 (-_CreateDesktopView@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x180056C7C (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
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
