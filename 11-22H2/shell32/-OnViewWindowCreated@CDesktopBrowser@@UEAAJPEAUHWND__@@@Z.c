/*
 * XREFs of ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z @ 0x1800E31F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x18006F5A0 (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x18007D6A8 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CDesktopBrowser::OnViewWindowCreated(HWND *this, HWND a2)
{
  HWND Listview; // rax
  __int64 v4; // rdx

  if ( *((_DWORD *)this + 61) > 1u )
  {
    Listview = CDesktopBrowser::_GetListview((CDesktopBrowser *)this, this[12]);
    CDesktopBrowser::UpdateViewSize(this - 7, v4, Listview);
  }
  return 0LL;
}
