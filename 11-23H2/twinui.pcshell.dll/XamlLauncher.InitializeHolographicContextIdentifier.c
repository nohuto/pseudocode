/*
 * XREFs of ?InitializeHolographicContextIdentifier@XamlLauncher@@AEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ
 * Callees:
 *     ??$make_wnf_subscription_state@W4UserDisplayContext@Holographic@Shell@Internal@Windows@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBW4UserDisplayContext@Holographic@Shell@Internal@Windows@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@W4UserDisplayContext@Holographic@Shell@Internal@Windows@@@01@@Z
 *     ??1?$function@$$A6AXAEBE@Z@wistd@@QEAA@XZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?InternalAddRef@?$ComPtr@VCLauncherTipContextMenu@@@WRL@Microsoft@@IEBAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@VXamlLauncher@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _lambda_0e377e64aae41d271781dea56205f73a_::_lambda_0e377e64aae41d271781dea56205f73a_
 *     wistd::function_void___cdecl(enum_Windows::Internal::Shell::Holographic::UserDisplayContext_const_&)_::function_void___cdecl(enum_Windows::Internal::Shell::Holographic::UserDisplayContext_const_&)___lambda_0e377e64aae41d271781dea56205f73a__void_
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall XamlLauncher::InitializeHolographicContextIdentifier(XamlLauncher *this, volatile int *a2)
{
  XamlLauncher *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  struct wil::details::wnf_subscription_state_base *v7; // rdx
  wil::details **v8; // rdi
  volatile signed __int32 *v10; // [rsp+20h] [rbp-59h] BYREF
  wil::details *v11; // [rsp+28h] [rbp-51h] BYREF
  volatile int *v12; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v13[16]; // [rsp+40h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v3 = 0LL;
  v10 = 0LL;
  if ( this )
  {
    v3 = this;
    v10 = (volatile signed __int32 *)this;
    Microsoft::WRL::ComPtr<CLauncherTipContextMenu>::InternalAddRef((__int64 *)&v10, a2);
  }
  v4 = lambda_0e377e64aae41d271781dea56205f73a_::_lambda_0e377e64aae41d271781dea56205f73a_(
         &v12,
         (volatile int *)this,
         (__int64 *)&v10);
  wistd::function_void___cdecl_enum_Windows::Internal::Shell::Holographic::UserDisplayContext_const____::function_void___cdecl_enum_Windows::Internal::Shell::Holographic::UserDisplayContext_const______lambda_0e377e64aae41d271781dea56205f73a__void_(
    v13,
    v4);
  v6 = wil::details::make_wnf_subscription_state<enum Windows::Internal::Shell::Holographic::UserDisplayContext>(
         v5,
         (__int64)v13,
         0,
         (__int64 **)&v11);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1084LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)v6,
      (int)v10);
  }
  v8 = (wil::details **)((char *)this + 168);
  if ( v8 == &v11 )
  {
    if ( v11 )
    {
      wil::details::delete_wnf_subscription_state(v11, v7);
    }
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      v8,
      v11);
  }
  wistd::function<void (unsigned char const &)>::~function<void (unsigned char const &)>((__int64)v13);
  if ( v3 )
  {
    winrt::com_ptr<XamlLauncher>::unconditional_release_ref(&v10);
  }
  return 0LL;
}
