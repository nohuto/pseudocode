/*
 * XREFs of ?_ActivateView@CDesktopBrowser@@IEAAJXZ
 * Callers:
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ
 * Callees:
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z
 */

__int64 __fastcall CDesktopBrowser::_ActivateView(CDesktopBrowser *this)
{
  HWND Listview; // rax

  Listview = CDesktopBrowser::_GetListview(this, *((HWND *)this + 19));
  SetShellWindowEx(*((_QWORD *)this + 18), (__int64)Listview);
  PostMessageW(*((HWND *)this + 29), 0x559u, 0LL, 0LL);
  SCNInitializeDesktop();
  return 0LL;
}
