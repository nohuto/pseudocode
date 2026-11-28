/*
 * XREFs of ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x180038E90
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x1800387F0 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ??$make_wnf_subscription_nothrow@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z @ 0x1800389CC (--$make_wnf_subscription_nothrow@K@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x180038C7C (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 *     ??1?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ @ 0x180038E58 (--1-$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18008F7F8 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 */

__int64 __fastcall CredentialResetExperienceManager::v_OnSubscribeToServices(
        CredentialResetExperienceManager *this,
        struct IServiceProvider *a2)
{
  CredentialResetExperienceManager *v3; // rax
  struct wil::details::wnf_subscription_state_base *v4; // rdx
  CredentialResetExperienceManager *v5; // rbx
  CredentialResetExperienceManager *wnf_subscription; // rax
  struct wil::details::wnf_subscription_state_base *v7; // rdx
  CredentialResetExperienceManager *v8; // rbx
  wil::details *v10[2]; // [rsp+20h] [rbp-49h] BYREF
  _BYTE v11[8]; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v12[13]; // [rsp+38h] [rbp-31h] BYREF
  _QWORD *v13; // [rsp+A0h] [rbp+37h]

  v12[0] = off_180450468;
  v13 = v12;
  v3 = (CredentialResetExperienceManager *)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                                             v10,
                                             &WNF_NGC_LAUNCH_PIN_RESET_SCENARIO);
  v5 = v3;
  if ( (CredentialResetExperienceManager *)((char *)this + 296) != v3 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      (void (__fastcall ****)(_QWORD, __int64))this + 37,
      *(void (__fastcall ****)(_QWORD, __int64))v3);
    *(_QWORD *)v5 = 0LL;
  }
  if ( v10[0] )
    wil::details::delete_wnf_subscription_state(v10[0], v4);
  wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)v11);
  v12[1] = (char *)this - 8;
  v12[0] = off_1804503C0;
  v13 = v12;
  wnf_subscription = (CredentialResetExperienceManager *)wil::make_wnf_subscription_nothrow<unsigned long>(
                                                           v10,
                                                           &WNF_SHEL_LOCKSCREEN_ACTIVE);
  v8 = wnf_subscription;
  if ( (CredentialResetExperienceManager *)((char *)this + 304) != wnf_subscription )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      (void (__fastcall ****)(_QWORD, __int64))this + 38,
      *(void (__fastcall ****)(_QWORD, __int64))wnf_subscription);
    *(_QWORD *)v8 = 0LL;
  }
  if ( v10[0] )
    wil::details::delete_wnf_subscription_state(v10[0], v7);
  wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)v11);
  return 0LL;
}
