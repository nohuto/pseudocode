/*
 * XREFs of ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1803E9180
 * Callers:
 *     ??1CAudioFlyoutController@@EEAA@XZ @ 0x18000AAC4 (--1CAudioFlyoutController@@EEAA@XZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x1800373FC (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180037464 (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ @ 0x18013E13C (-ReleaseListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ.c)
 *     ?Shutdown@CBacklightController@@QEAAXXZ @ 0x180292D50 (-Shutdown@CBacklightController@@QEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803DCFBC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4Reporting.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x1803EA61C (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CEndpointManager@@UEAAKXZ @ 0x1803EB060 (-Release@CEndpointManager@@UEAAKXZ.c)
 *     ?Shutdown@CPrivacyUIController@@QEAAXXZ @ 0x1803EE7A4 (-Shutdown@CPrivacyUIController@@QEAAXXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1803F2114 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CHardwareButtonFlyout::~CHardwareButtonFlyout(CHardwareButtonFlyout *this)
{
  wil::details **v2; // rsi
  CBacklightController *v3; // rcx
  void *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  HWND v7; // rcx
  __int64 v8; // rdx
  struct wil::details::wnf_subscription_state_base *v9; // rdx
  CPrivacyUIController *v10; // rcx
  DirectUI::Element *v11; // rcx
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::NativeHWNDHost *v13; // rcx
  HICON v14; // rcx
  HICON v15; // rcx
  HICON v16; // rcx
  HICON v17; // rcx
  HICON v18; // rcx
  HICON v19; // rcx
  HICON v20; // rcx
  HICON v21; // rcx
  HICON v22; // rcx
  HICON v23; // rcx
  HMODULE v24; // rcx

  *(_QWORD *)this = &CHardwareButtonFlyout::`vftable';
  v2 = (wil::details **)((char *)this + 448);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
    (wil::details **)this + 56,
    0LL);
  v3 = (CBacklightController *)*((_QWORD *)this + 53);
  if ( v3 )
  {
    CBacklightController::Shutdown(v3);
    v4 = (void *)*((_QWORD *)this + 53);
    if ( v4 )
      operator delete(v4);
  }
  KillTimer(*((HWND *)this + 13), 0x64uLL);
  KillTimer(*((HWND *)this + 13), 0x65uLL);
  DeregisterShellHookWindow(*((HWND *)this + 12));
  v7 = (HWND)*((_QWORD *)this + 13);
  if ( v7 )
    DestroyWindow(v7);
  v8 = *((_QWORD *)this + 3);
  if ( v8 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v8 + 8) + 56LL))(*(_QWORD *)(v8 + 8));
    CEndpointManager::Release(*((CEndpointManager **)this + 3));
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNMT>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TestNMT>::GetImpl'::`2'::impl,
    1u,
    v5,
    v6);
  v10 = (CPrivacyUIController *)*((_QWORD *)this + 54);
  if ( v10 )
    CPrivacyUIController::Shutdown(v10);
  if ( *((_QWORD *)this + 34) )
    CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener((__int64)this + 264);
  if ( *((_QWORD *)this + 39) )
    CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener((__int64)this + 304);
  v11 = (DirectUI::Element *)*((_QWORD *)this + 11);
  if ( v11 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v11);
    ReleaseLayeredRef(DisplayNode);
    DirectUI::Element::Destroy(*((DirectUI::Element **)this + 11), 1);
  }
  v13 = (DirectUI::NativeHWNDHost *)*((_QWORD *)this + 10);
  if ( v13 )
    DirectUI::NativeHWNDHost::SyncDestroyWindow(v13);
  v14 = (HICON)*((_QWORD *)this + 24);
  if ( v14 )
    DestroyIcon(v14);
  v15 = (HICON)*((_QWORD *)this + 25);
  if ( v15 )
    DestroyIcon(v15);
  v16 = (HICON)*((_QWORD *)this + 20);
  if ( v16 )
    DestroyIcon(v16);
  v17 = (HICON)*((_QWORD *)this + 21);
  if ( v17 )
    DestroyIcon(v17);
  v18 = (HICON)*((_QWORD *)this + 22);
  if ( v18 )
    DestroyIcon(v18);
  v19 = (HICON)*((_QWORD *)this + 23);
  if ( v19 )
    DestroyIcon(v19);
  v20 = (HICON)*((_QWORD *)this + 26);
  if ( v20 )
    DestroyIcon(v20);
  v21 = (HICON)*((_QWORD *)this + 27);
  if ( v21 )
    DestroyIcon(v21);
  v22 = (HICON)*((_QWORD *)this + 28);
  if ( v22 )
    DestroyIcon(v22);
  v23 = (HICON)*((_QWORD *)this + 29);
  if ( v23 )
    DestroyIcon(v23);
  v24 = (HMODULE)*((_QWORD *)this + 19);
  if ( v24 )
    FreeLibrary(v24);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(
    v2,
    v9);
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((char *)this + 432);
  *((_QWORD *)this + 38) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener((__int64)this + 304);
  *((_QWORD *)this + 33) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener((__int64)this + 264);
  if ( *((int *)this + 2) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_resmgrHardwareButtonFlyout);
    *((_DWORD *)this + 2) = -2147024875;
  }
}
