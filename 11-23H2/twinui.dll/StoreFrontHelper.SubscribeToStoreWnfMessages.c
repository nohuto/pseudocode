/*
 * XREFs of ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@StoreFrontHelper@@UEAAJXZ
 * Callees:
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wistd::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_31c10a337705645dc2e6ca04a74068a7__void_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StoreFrontHelper::SubscribeToStoreWnfMessages(StoreFrontHelper *this)
{
  StoreFrontHelper *v2; // rax
  struct wil::details::wnf_subscription_state_base *v3; // rdx
  StoreFrontHelper *v4; // rsi
  StoreFrontHelper *v5; // rax
  struct wil::details::wnf_subscription_state_base *v6; // rdx
  StoreFrontHelper *v7; // rsi
  __int64 v9; // rdx
  StoreFrontHelper *v10; // [rsp+28h] [rbp-59h] BYREF
  wil::details *v11; // [rsp+30h] [rbp-51h] BYREF
  StoreFrontHelper *v12; // [rsp+38h] [rbp-49h] BYREF
  StoreFrontHelper *v13; // [rsp+40h] [rbp-41h] BYREF
  _BYTE v14[8]; // [rsp+48h] [rbp-39h] BYREF
  _QWORD v15[15]; // [rsp+50h] [rbp-31h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  StoreFrontHelperTelemetry::TraceLoggingInfo("Subscribing to WNF_LM_APP_LICENSE_EVENT.");
  v10 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v10);
  v12 = this;
  v13 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
  v15[0] = off_18044E5B8;
  v15[1] = this;
  v15[2] = this;
  v15[13] = v15;
  v2 = (StoreFrontHelper *)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                             &v11,
                             &WNF_LM_APP_LICENSE_EVENT,
                             (__int64)v14,
                             0);
  v4 = v2;
  if ( (StoreFrontHelper *)((char *)this + 104) != v2 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      (void (__fastcall ****)(_QWORD, __int64))this + 13,
      *(void (__fastcall ****)(_QWORD, __int64))v2);
    *(_QWORD *)v4 = 0LL;
  }
  if ( v11 )
  {
    wil::details::delete_wnf_subscription_state(v11, v3);
  }
  wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)v14);
  if ( *((_QWORD *)this + 13) )
  {
    v12 = this;
    v13 = this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
    wistd::function_void___cdecl_void__::function_void___cdecl_void____lambda_31c10a337705645dc2e6ca04a74068a7__void_(
      (__int64)v14,
      (__int64 *)&v12);
    v5 = (StoreFrontHelper *)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                               &v11,
                               &WNF_LM_PACKAGE_SUSPEND_REQUIRED,
                               (__int64)v14,
                               0);
    v7 = v5;
    if ( (StoreFrontHelper *)((char *)this + 112) != v5 )
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
        (void (__fastcall ****)(_QWORD, __int64))this + 14,
        *(void (__fastcall ****)(_QWORD, __int64))v5);
      *(_QWORD *)v7 = 0LL;
    }
    if ( v11 )
    {
      wil::details::delete_wnf_subscription_state(v11, v6);
    }
    wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)v14);
    if ( *((_QWORD *)this + 14) )
    {
      (*(void (__fastcall **)(StoreFrontHelper *))(*(_QWORD *)this + 16LL))(this);
      return 0LL;
    }
    v9 = 144LL;
  }
  else
  {
    v9 = 138LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
    (const char *)0x8007000ELL);
  Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v10);
  return 2147942414LL;
}
