/*
 * XREFs of ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x180055850
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A63D8 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x180056018 (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x1800568D0 (-_CreateDesktopView@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x180056C7C (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?LoadAndSetFileExplorerAppMode@@YA?AW4PreferredAppMode@@_N@Z @ 0x180056CDC (-LoadAndSetFileExplorerAppMode@@YA-AW4PreferredAppMode@@_N@Z.c)
 *     ?ZOrderManager_Create@@YAJPEAPEAUIZOrderManager@@@Z @ 0x180056F5C (-ZOrderManager_Create@@YAJPEAPEAUIZOrderManager@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopBrowser::_OnCreate(CDesktopBrowser *this, const struct tagCREATESTRUCTW *a2)
{
  CDesktopBrowser *v3; // rcx
  int DesktopView; // edi
  HWND Listview; // rax
  tagGESTURECONFIG pGestureConfig; // [rsp+30h] [rbp-28h] BYREF

  DesktopView = ZOrderManager_Create((struct IZOrderManager **)this + 85);
  if ( DesktopView >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 82) + 32LL))(
      *((_QWORD *)this + 82),
      (char *)this + 232);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 82) + 40LL))(
      *((_QWORD *)this + 82),
      *((_QWORD *)this + 18));
    LoadAndSetFileExplorerAppMode();
    DesktopView = CDesktopBrowser::_CreateDesktopView(this);
    if ( DesktopView >= 0 )
      SendMessageW(*((HWND *)this + 18), 0x128u, 0x10001uLL, 0LL);
    SHGetThreadRef((IUnknown **)this + 28);
    SetPropW(*((HWND *)this + 18), L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
    SetPropW(*((HWND *)this + 18), L"NonRudeHWND", HANDLE_FLAG_INHERIT);
    SetPropW(*((HWND *)this + 18), L"DesktopWindow", HANDLE_FLAG_INHERIT);
    (*(void (__fastcall **)(_QWORD, CDesktopBrowser *))(**((_QWORD **)this + 21) + 24LL))(*((_QWORD *)this + 21), this);
  }
  Listview = CDesktopBrowser::_GetListview(v3, *((HWND *)this + 19));
  pGestureConfig.dwWant = 0;
  pGestureConfig.dwID = 3;
  pGestureConfig.dwBlock = 1;
  SetGestureConfig(Listview, 0, 1u, &pGestureConfig, 0xCu);
  (*(void (__fastcall **)(_QWORD, CDesktopBrowser *))(**((_QWORD **)this + 21) + 24LL))(*((_QWORD *)this + 21), this);
  if ( !WTSRegisterSessionNotification(*((HWND *)this + 18), 0) )
    SetTimer(*((HWND *)this + 18), 4uLL, 0x1388u, 0LL);
  CDesktopBrowser::_UpdateShouldLaunchEverythingMaximized(this);
  return (unsigned int)DesktopView;
}
