/*
 * XREFs of ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ
 *     ?ZOrderManager_Create@@YAJPEAPEAUIZOrderManager@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDesktopBrowser::_OnCreate(CDesktopBrowser *this, const struct tagCREATESTRUCTW *a2)
{
  float v2; // xmm1_4
  CDesktopBrowser *v4; // rcx
  int DesktopView; // edi
  HWND Listview; // rax
  tagGESTURECONFIG pGestureConfig; // [rsp+30h] [rbp-28h] BYREF

  DesktopView = ZOrderManager_Create((struct IZOrderManager **)this + 95);
  if ( DesktopView >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 92) + 32LL))(
      *((_QWORD *)this + 92),
      (char *)this + 232);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 92) + 40LL))(
      *((_QWORD *)this + 92),
      *((_QWORD *)this + 18));
    SetPreferredAppMode(1LL);
    DesktopView = CDesktopBrowser::_CreateDesktopView(this);
    if ( DesktopView >= 0 )
    {
      SendMessageW(*((HWND *)this + 18), 0x128u, 0x10001uLL, 0LL);
    }
    SHGetThreadRef((IUnknown **)this + 28);
    SetPropW(*((HWND *)this + 18), L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
    SetPropW(*((HWND *)this + 18), L"NonRudeHWND", HANDLE_FLAG_INHERIT);
    SetPropW(*((HWND *)this + 18), L"DesktopWindow", HANDLE_FLAG_INHERIT);
    (*(void (__fastcall **)(_QWORD, CDesktopBrowser *))(**((_QWORD **)this + 21) + 24LL))(*((_QWORD *)this + 21), this);
  }
  Listview = CDesktopBrowser::_GetListview(v4, *((HWND *)this + 19));
  pGestureConfig.dwID = 3;
  pGestureConfig.dwWant = 0;
  pGestureConfig.dwBlock = 1;
  SetGestureConfig(Listview, 0, 1u, &pGestureConfig, 0xCu);
  (*(void (__fastcall **)(_QWORD, CDesktopBrowser *))(**((_QWORD **)this + 21) + 24LL))(*((_QWORD *)this + 21), this);
  if ( !WTSRegisterSessionNotification(*((HWND *)this + 18), 0) )
  {
    SetTimer(*((HWND *)this + 18), 4uLL, 0x1388u, 0LL);
  }
  CDesktopBrowser::_UpdateShouldLaunchEverythingMaximized((HWND *)this, v2);
  return (unsigned int)DesktopView;
}
