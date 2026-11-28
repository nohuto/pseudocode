/*
 * XREFs of ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ @ 0x1800382BC
 * Callers:
 *     ?PerformDelayedInitialization@StoreFrontHelper@@UEAAJXZ @ 0x180093880 (-PerformDelayedInitialization@StoreFrontHelper@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x1800387F0 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x180038C7C (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 *     ??1?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ @ 0x180038E58 (--1-$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x180044050 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007B950 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     wistd::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_31c10a337705645dc2e6ca04a74068a7__void_ @ 0x180081AD8 (wistd--function_void___cdecl(void)_--function_void___cdecl(void)___lambda_31c10a337705645dc2e6ca.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18008F7F8 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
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
                             v14,
                             0LL);
  v4 = v2;
  if ( (StoreFrontHelper *)((char *)this + 104) != v2 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      (char *)this + 104,
      *(_QWORD *)v2);
    *(_QWORD *)v4 = 0LL;
  }
  if ( v11 )
    wil::details::delete_wnf_subscription_state(v11, v3);
  wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>(v14);
  if ( *((_QWORD *)this + 13) )
  {
    v12 = this;
    v13 = this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
    wistd::function_void___cdecl_void__::function_void___cdecl_void____lambda_31c10a337705645dc2e6ca04a74068a7__void_(
      v14,
      &v12);
    v5 = (StoreFrontHelper *)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                               &v11,
                               &WNF_LM_PACKAGE_SUSPEND_REQUIRED,
                               v14,
                               0LL);
    v7 = v5;
    if ( (StoreFrontHelper *)((char *)this + 112) != v5 )
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
        (char *)this + 112,
        *(_QWORD *)v5);
      *(_QWORD *)v7 = 0LL;
    }
    if ( v11 )
      wil::details::delete_wnf_subscription_state(v11, v6);
    wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>(v14);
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
    (void *)v9,
    (unsigned int)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
    (const char *)0x8007000ELL,
    (int)v10);
  Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v10);
  return 2147942414LL;
}
