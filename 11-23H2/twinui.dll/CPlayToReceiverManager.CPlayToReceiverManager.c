/*
 * XREFs of ??0CPlayToReceiverManager@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCPlayToReceiverManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ??0?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0IImmersiveRawInputTouchNotification@@QEAA@XZ
 *     ??1?$ComPtr@UIAppViewManager@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ
 *     ??1SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ
 *     ??B?$ComPtrRef@V?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIWeakReference@@XZ
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPlayToReceiverRegKeyChangeNotify@@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z
 *     ?is_valid@?$unique_storage@U?$resource_policy@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAU1@@Z$1?WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEBA_NXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z
 *     ?StartActivity@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ
 *     ?Stop@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QEAAX_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_80ec8c40286ee82205e16a8d0ef0c51c_::_lambda_80ec8c40286ee82205e16a8d0ef0c51c_
 *     wistd::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_80ec8c40286ee82205e16a8d0ef0c51c__void_
 */

// Hidden C++ exception states: #wind=2
CPlayToReceiverManager *__fastcall CPlayToReceiverManager::CPlayToReceiverManager(CPlayToReceiverManager *this)
{
  __int64 *v2; // rax
  __int64 *v3; // rax
  CPlayToReceiverManager *v4; // rax
  struct wil::details::wnf_subscription_state_base *v5; // rdx
  CPlayToReceiverManager *v6; // rsi
  char is_valid; // al
  __int64 v9; // [rsp+28h] [rbp-E0h] BYREF
  wil::details *v10; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v11; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v12[128]; // [rsp+48h] [rbp-C0h] BYREF
  volatile signed __int32 *v13[40]; // [rsp+C8h] [rbp-40h] BYREF

  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification(this);
  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification((CPlayToReceiverManager *)((char *)this + 8));
  *((_QWORD *)this + 3) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<IPlayToReceiverRegKeyChangeNotify>::`vftable'{for `IPlayToReceiverRegKeyChangeNotify'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<IPlayToReceiverRegKeyChangeNotify>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &CPlayToReceiverManager::`vftable'{for `IPlayToReceiverRegKeyChangeNotify'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<IPlayToReceiverRegKeyChangeNotify>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 18) = 0;
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v13,
    (__int64)"SubscribeToShellReadyWnfActivity");
  v13[0] = (volatile signed __int32 *)&PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity::`vftable';
  PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity::StartActivity((PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity *)v13);
  v9 = 0LL;
  v10 = (wil::details *)&v9;
  v2 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWeakReference>>::operator IWeakReference * *((__int64 **)&v10);
  if ( (int)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IPlayToReceiverRegKeyChangeNotify>::GetWeakReference(
              (__int64)this + 8,
              (volatile int *)v2) >= 0 )
  {
    v3 = lambda_80ec8c40286ee82205e16a8d0ef0c51c_::_lambda_80ec8c40286ee82205e16a8d0ef0c51c_(&v11, &v9, (__int64)this);
    wistd::function_void___cdecl_void__::function_void___cdecl_void____lambda_80ec8c40286ee82205e16a8d0ef0c51c__void_(
      (__int64)v12,
      v3);
    v4 = (CPlayToReceiverManager *)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                                     &v10,
                                     &WNF_SHEL_IMMERSIVE_SHELL_RUNNING,
                                     (__int64)v12,
                                     0);
    v6 = v4;
    if ( (CPlayToReceiverManager *)((char *)this + 40) != v4 )
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
        (void (__fastcall ****)(_QWORD, __int64))this + 5,
        *(void (__fastcall ****)(_QWORD, __int64))v4);
      *(_QWORD *)v6 = 0LL;
    }
    if ( v10 )
    {
      wil::details::delete_wnf_subscription_state(v10, v5);
    }
    wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)v12);
    if ( !wil::details::unique_storage<wil::details::resource_policy<FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,void (*)(FEATURE_STATE_CHANGE_SUBSCRIPTION__ *),&void wil::details::WilApi_UnsubscribeFeatureStateChangeNotification(FEATURE_STATE_CHANGE_SUBSCRIPTION__ *),wistd::integral_constant<unsigned __int64,0>,FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,0,std::nullptr_t>>::is_valid((_QWORD *)this + 5) )
    {
      CPlayToReceiverManager::_OnShellRunning(this, &v9);
    }
  }
  is_valid = wil::details::unique_storage<wil::details::resource_policy<FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,void (*)(FEATURE_STATE_CHANGE_SUBSCRIPTION__ *),&void wil::details::WilApi_UnsubscribeFeatureStateChangeNotification(FEATURE_STATE_CHANGE_SUBSCRIPTION__ *),wistd::integral_constant<unsigned __int64,0>,FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,FEATURE_STATE_CHANGE_SUBSCRIPTION__ *,0,std::nullptr_t>>::is_valid((_QWORD *)this + 5);
  PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity::Stop(
    (PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity *)v13,
    is_valid);
  Microsoft::WRL::ComPtr<IAppViewManager>::~ComPtr<IAppViewManager>(&v9);
  PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity::~SubscribeToShellReadyWnfActivity(v13);
  return this;
}
