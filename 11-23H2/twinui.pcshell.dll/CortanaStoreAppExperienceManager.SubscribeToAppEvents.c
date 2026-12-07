/*
 * XREFs of ?SubscribeToAppEvents@CortanaStoreAppExperienceManager@@AEAAJXZ
 * Callers:
 *     ?SubscribeToServicesInternal@CortanaStoreAppExperienceManager@@AEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ??1?$function@$$A6AXAEBE@Z@wistd@@QEAA@XZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z
 *     __security_check_cookie
 *     wistd::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_205a72f4ba184ca7ab2ac139b0798297__void_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CortanaStoreAppExperienceManager::SubscribeToAppEvents(wil::details **this)
{
  wil::details **v2; // rax
  struct wil::details::wnf_subscription_state_base *v3; // rdx
  wil::details **v4; // rbx
  wil::details **v5; // rax
  struct wil::details::wnf_subscription_state_base *v6; // rdx
  wil::details **v7; // rbx
  wil::details *v9[2]; // [rsp+20h] [rbp-49h] BYREF
  __int64 v10; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v11[15]; // [rsp+38h] [rbp-31h] BYREF

  v11[0] = off_1807C5000;
  v11[1] = this;
  v11[13] = v11;
  v2 = (wil::details **)wil::make_wnf_subscription<wil::details::empty_wnf_state>(
                          v9,
                          &WNF_AI_USER_PACKAGEINSTALL,
                          (__int64)&v10,
                          0);
  v4 = v2;
  if ( this + 46 != v2 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      this + 46,
      *v2);
    *v4 = 0LL;
  }
  if ( v9[0] )
  {
    wil::details::delete_wnf_subscription_state(v9[0], v3);
  }
  wistd::function<void (unsigned char const &)>::~function<void (unsigned char const &)>((__int64)&v10);
  wistd::function_void___cdecl_void__::function_void___cdecl_void____lambda_205a72f4ba184ca7ab2ac139b0798297__void_(
    &v10,
    (__int64)this);
  v5 = (wil::details **)wil::make_wnf_subscription<wil::details::empty_wnf_state>(
                          v9,
                          &WNF_AI_USER_PACKAGEUNINSTALL,
                          (__int64)&v10,
                          0);
  v7 = v5;
  if ( this + 47 != v5 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      this + 47,
      *v5);
    *v7 = 0LL;
  }
  if ( v9[0] )
  {
    wil::details::delete_wnf_subscription_state(v9[0], v6);
  }
  wistd::function<void (unsigned char const &)>::~function<void (unsigned char const &)>((__int64)&v10);
  return 0LL;
}
