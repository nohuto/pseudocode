/*
 * XREFs of ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1803ECD7C
 * Callers:
 *     ??1CAudioFlyoutController@@EEAA@XZ @ 0x180075BE4 (--1CAudioFlyoutController@@EEAA@XZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x1800387F0 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x18006CD54 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18008F7F8 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18011A59C (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ @ 0x18016F20C (-ReleaseListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ.c)
 *     ?Shutdown@CBacklightController@@QEAAXXZ @ 0x1802AA010 (-Shutdown@CBacklightController@@QEAAXXZ.c)
 *     ?Release@CEndpointManager@@UEAAKXZ @ 0x1803EE720 (-Release@CEndpointManager@@UEAAKXZ.c)
 *     ?Shutdown@CPrivacyUIController@@QEAAXXZ @ 0x1803F12B8 (-Shutdown@CPrivacyUIController@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CHardwareButtonFlyout::~CHardwareButtonFlyout(CHardwareButtonFlyout *this)
{
  wil::details **v2; // rsi
  CBacklightController *v3; // rcx
  void *v4; // rcx
  __int64 v5; // r8
  HWND v6; // rcx
  struct wil::details::wnf_subscription_state_base *v7; // rdx
  CPrivacyUIController *v8; // rcx
  DirectUI::Element *v9; // rcx
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::NativeHWNDHost *v11; // rcx
  HICON v12; // rcx
  HICON v13; // rcx
  HICON v14; // rcx
  HICON v15; // rcx
  HICON v16; // rcx
  HICON v17; // rcx
  HICON v18; // rcx
  HICON v19; // rcx
  HICON v20; // rcx
  HICON v21; // rcx
  HMODULE v22; // rcx

  *(_QWORD *)this = &CHardwareButtonFlyout::`vftable';
  v2 = (wil::details **)((char *)this + 440);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
    (void (__fastcall ****)(_QWORD, __int64))this + 55,
    0LL);
  v3 = (CBacklightController *)*((_QWORD *)this + 52);
  if ( v3 )
  {
    CBacklightController::Shutdown(v3);
    v4 = (void *)*((_QWORD *)this + 52);
    if ( v4 )
      operator delete(v4);
  }
  KillTimer(*((HWND *)this + 12), 0x64uLL);
  KillTimer(*((HWND *)this + 12), 0x65uLL);
  DeregisterShellHookWindow(*((HWND *)this + 11));
  v6 = (HWND)*((_QWORD *)this + 12);
  if ( v6 )
    DestroyWindow(v6);
  v7 = (struct wil::details::wnf_subscription_state_base *)*((_QWORD *)this + 3);
  if ( v7 )
  {
    (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)v7 + 1) + 56LL))(*((_QWORD **)v7 + 1));
    CEndpointManager::Release(*((CEndpointManager **)this + 3));
  }
  v8 = (CPrivacyUIController *)*((_QWORD *)this + 53);
  if ( v8 )
    CPrivacyUIController::Shutdown(v8);
  if ( *((_QWORD *)this + 33) )
    CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener((__int64)this + 256);
  if ( *((_QWORD *)this + 38) )
    CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener((__int64)this + 296);
  v9 = (DirectUI::Element *)*((_QWORD *)this + 10);
  if ( v9 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v9);
    ReleaseLayeredRef(DisplayNode);
    DirectUI::Element::Destroy(*((DirectUI::Element **)this + 10), 1);
  }
  v11 = (DirectUI::NativeHWNDHost *)*((_QWORD *)this + 9);
  if ( v11 )
    DirectUI::NativeHWNDHost::SyncDestroyWindow(v11);
  v12 = (HICON)*((_QWORD *)this + 23);
  if ( v12 )
    DestroyIcon(v12);
  v13 = (HICON)*((_QWORD *)this + 24);
  if ( v13 )
    DestroyIcon(v13);
  v14 = (HICON)*((_QWORD *)this + 19);
  if ( v14 )
    DestroyIcon(v14);
  v15 = (HICON)*((_QWORD *)this + 20);
  if ( v15 )
    DestroyIcon(v15);
  v16 = (HICON)*((_QWORD *)this + 21);
  if ( v16 )
    DestroyIcon(v16);
  v17 = (HICON)*((_QWORD *)this + 22);
  if ( v17 )
    DestroyIcon(v17);
  v18 = (HICON)*((_QWORD *)this + 25);
  if ( v18 )
    DestroyIcon(v18);
  v19 = (HICON)*((_QWORD *)this + 26);
  if ( v19 )
    DestroyIcon(v19);
  v20 = (HICON)*((_QWORD *)this + 27);
  if ( v20 )
    DestroyIcon(v20);
  v21 = (HICON)*((_QWORD *)this + 28);
  if ( v21 )
    DestroyIcon(v21);
  v22 = (HMODULE)*((_QWORD *)this + 18);
  if ( v22 )
    FreeLibrary(v22);
  if ( *v2 )
    wil::details::delete_wnf_subscription_state(*v2, v7);
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((__int64 *)this + 53, (__int64)v7, v5);
  *((_QWORD *)this + 37) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener((__int64)this + 296);
  *((_QWORD *)this + 32) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener((__int64)this + 256);
  if ( *((int *)this + 2) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrHardwareButtonFlyout);
    *((_DWORD *)this + 2) = -2147024875;
  }
}
