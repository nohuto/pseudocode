/*
 * XREFs of ?UnsubscribeFromServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z @ 0x180011D50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x1800373FC (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAudioFlyoutController::UnsubscribeFromServices(
        CAudioFlyoutController *this,
        struct IServiceProvider *a2,
        __int64 a3)
{
  IServiceProvider_vtbl *v5; // rax
  HRESULT (__cdecl *v6)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 *v7; // rbx
  IServiceProvider_vtbl *v8; // rax
  HRESULT (__cdecl *v9)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 v10; // rbx
  IServiceProvider_vtbl *v12; // rax
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 *v14; // rbx
  __int64 v15; // [rsp+60h] [rbp+30h] BYREF
  __int64 v16; // [rsp+68h] [rbp+38h] BYREF
  char v17; // [rsp+70h] [rbp+40h] BYREF

  if ( *((_DWORD *)this + 28) )
  {
    v12 = a2->__vftable;
    v16 = 0LL;
    QueryService = v12->QueryService;
    v14 = *(__int64 **)Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&(&v16, &v17, a3);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v14);
    if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))QueryService)(
           a2,
           &SID_IImmersiveMonitorService,
           &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
           v14) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, *((unsigned int *)this + 28));
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v16);
  }
  if ( *((_DWORD *)this + 29) )
  {
    v5 = a2->__vftable;
    v16 = 0LL;
    v6 = v5->QueryService;
    v7 = *(__int64 **)Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&(&v16, &v17, a3);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v7);
    if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v6)(
           a2,
           &SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           v7) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, *((unsigned int *)this + 29));
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v16);
  }
  v8 = a2->__vftable;
  v15 = 0LL;
  v9 = v8->QueryService;
  v10 = *(_QWORD *)Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&(&v15, &v16, a3);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v10);
  if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64))v9)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         v10) >= 0 )
  {
    if ( *((_DWORD *)this + 30) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 32LL))(v15);
    if ( *((_DWORD *)this + 31) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 32LL))(v15);
  }
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
    (char *)this + 128,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
    (char *)this + 144,
    0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v15);
  return 0LL;
}
