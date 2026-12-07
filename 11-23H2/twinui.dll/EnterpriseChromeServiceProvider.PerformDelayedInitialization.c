/*
 * XREFs of ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ??1?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall EnterpriseChromeServiceProvider::PerformDelayedInitialization(EnterpriseChromeServiceProvider *this)
{
  EnterpriseChromeServiceProvider *v1; // rbx
  EnterpriseChromeServiceProvider *v3; // rax
  struct wil::details::wnf_subscription_state_base *v4; // rdx
  void (__fastcall ****v5)(_QWORD, __int64); // rdi
  EnterpriseChromeServiceProvider *v6; // rsi
  EnterpriseChromeServiceProvider *v7; // rax
  struct wil::details::wnf_subscription_state_base *v8; // rdx
  void (__fastcall ****v9)(_QWORD, __int64); // rdi
  EnterpriseChromeServiceProvider *v10; // rsi
  int v11; // ebx
  __int64 v13; // rdx
  wil::details *v14[2]; // [rsp+28h] [rbp-59h] BYREF
  _BYTE v15[8]; // [rsp+38h] [rbp-49h] BYREF
  __int64 (__fastcall **v16)(); // [rsp+40h] [rbp-41h] BYREF
  EnterpriseChromeServiceProvider *v17; // [rsp+48h] [rbp-39h]
  __int64 (__fastcall ***v18)(); // [rsp+A8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v1 = (EnterpriseChromeServiceProvider *)((char *)this - 24);
  v17 = (EnterpriseChromeServiceProvider *)((char *)this - 24);
  v18 = &v16;
  v16 = off_1804407E8;
  v3 = (EnterpriseChromeServiceProvider *)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                                            v14,
                                            &WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED,
                                            (__int64)v15,
                                            0);
  v5 = (void (__fastcall ****)(_QWORD, __int64))((char *)this + 216);
  v6 = v3;
  if ( (EnterpriseChromeServiceProvider *)((char *)this + 216) != v3 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      v5,
      *(void (__fastcall ****)(_QWORD, __int64))v3);
    *(_QWORD *)v6 = 0LL;
  }
  if ( v14[0] )
  {
    wil::details::delete_wnf_subscription_state(v14[0], v4);
  }
  wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)v15);
  if ( !*v5 )
  {
    v13 = 113LL;
LABEL_15:
    v11 = -2147024882;
    goto LABEL_17;
  }
  v16 = off_1804407E8;
  v18 = &v16;
  v17 = v1;
  v7 = (EnterpriseChromeServiceProvider *)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                                            v14,
                                            &WNF_ENTR_EDPSHOWICONS_CACHED_POLICY_VALUE_CHANGED,
                                            (__int64)v15,
                                            0);
  v9 = (void (__fastcall ****)(_QWORD, __int64))((char *)this + 224);
  v10 = v7;
  if ( (EnterpriseChromeServiceProvider *)((char *)this + 224) != v7 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      v9,
      *(void (__fastcall ****)(_QWORD, __int64))v7);
    *(_QWORD *)v10 = 0LL;
  }
  if ( v14[0] )
  {
    wil::details::delete_wnf_subscription_state(v14[0], v8);
  }
  wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)v15);
  if ( !*v9 )
  {
    v13 = 117LL;
    goto LABEL_15;
  }
  v11 = EnterpriseChromeServiceProvider::EnsureEnterpriseChromeManagerThreadState(v1);
  if ( v11 >= 0 )
  {
    return 0LL;
  }
  v13 = 120LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
    (const char *)(unsigned int)v11);
  return (unsigned int)v11;
}
