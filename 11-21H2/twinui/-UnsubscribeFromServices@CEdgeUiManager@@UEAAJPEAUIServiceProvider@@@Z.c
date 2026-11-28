/*
 * XREFs of ?UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180007C00
 * Callers:
 *     <none>
 * Callees:
 *     ?_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ @ 0x18000834C (-_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ.c)
 *     ?_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ @ 0x180008388 (-_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x1800373FC (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DisableEdgeGestureOnTouchKeyboard@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180090D3C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DisableEdgeGestureOnTouchKeyboard@@@detai.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEdgeUiManager::UnsubscribeFromServices(CEdgeUiManager *this, struct IServiceProvider *a2)
{
  CEdgeUiManager *v4; // rsi
  IUnknown **v5; // rbx
  __int64 v6; // r14
  __int64 v7; // rcx
  unsigned __int64 i; // rbx
  IUnknown *v9; // rcx
  unsigned __int64 j; // rbx
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  __int64 v12; // rcx
  HRESULT (__cdecl *v13)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v18; // [rsp+20h] [rbp-30h]
  __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  int v20; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v4 = (CEdgeUiManager *)((char *)this - 24);
  CEdgeUiManager::_DismissAllInputObservers((CEdgeUiManager *)((char *)this - 24));
  v5 = (IUnknown **)((char *)this + 344);
  v6 = 9LL;
  do
  {
    IUnknown_SetSite(*v5++, 0LL);
    --v6;
  }
  while ( v6 );
  CEdgeUiManager::_UnregisterAllDevicesForEdgeInput(v4);
  v7 = *((_QWORD *)this + 42);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v7 + 32LL))(
      v7,
      -(__int64)(v4 != 0LL) & ((unsigned __int64)this + 128));
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 336);
  }
  v19 = 0x400000002LL;
  v20 = 3;
  for ( i = 0LL; i < 3; ++i )
  {
    v9 = (IUnknown *)*((_QWORD *)this + *((int *)&v19 + i) + 52);
    if ( v9 )
      IUnknown_SetSite(v9, 0LL);
  }
  for ( j = 0LL; j < 0x40; j += 8LL )
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((char *)this + j + 416);
  if ( *((_DWORD *)this + 47) )
  {
    v19 = 0LL;
    QueryService = a2->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
           a2,
           &IID_IImmersiveSystemMode,
           &GUID_ac2af908_82b1_40b3_a94d_18c2c0ffee84,
           &v19) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 32LL))(v19, *((unsigned int *)this + 47));
      *((_DWORD *)this + 47) = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  }
  if ( *((_DWORD *)this + 50) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 69) + 32LL))(*((_QWORD *)this + 69));
    *((_DWORD *)this + 50) = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 552);
  if ( *((_DWORD *)this + 51) )
  {
    v12 = *((_QWORD *)this + 70);
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 32LL))(v12);
      *((_DWORD *)this + 51) = 0;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 560);
  if ( *((_DWORD *)this + 46) )
  {
    v19 = 0LL;
    v13 = a2->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v19);
    if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v13)(
           a2,
           &SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           &v19) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 32LL))(v19, *((unsigned int *)this + 46));
      *((_DWORD *)this + 46) = 0;
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v19);
  }
  if ( *((_DWORD *)this + 48) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 68) + 48LL))(*((_QWORD *)this + 68));
    *((_DWORD *)this + 48) = 0;
  }
  if ( *((_DWORD *)this + 49) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 68) + 48LL))(*((_QWORD *)this + 68));
    *((_DWORD *)this + 49) = 0;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((char *)this + 544);
  if ( *((_DWORD *)this + 52) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 73) + 80LL))(*((_QWORD *)this + 73));
    *((_DWORD *)this + 52) = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 584);
  if ( *((_QWORD *)this + 27) )
  {
    v14 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 74) + 456LL))(*((_QWORD *)this + 74));
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x40A,
        (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
        (const char *)(unsigned int)v14,
        v18);
    *((_QWORD *)this + 27) = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 592);
  LOBYTE(v15) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DisableEdgeGestureOnTouchKeyboard>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_DisableEdgeGestureOnTouchKeyboard>::GetImpl'::`2'::impl,
    v15);
  v16 = *((_QWORD *)this + 75);
  if ( v16 && *((_DWORD *)this + 53) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 32LL))(v16);
    *((_DWORD *)this + 53) = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 600);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
    (char *)this + 632,
    0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 536);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 568);
  return 0LL;
}
