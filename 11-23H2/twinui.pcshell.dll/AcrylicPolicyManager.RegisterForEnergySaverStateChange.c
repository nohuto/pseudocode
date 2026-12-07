/*
 * XREFs of ?RegisterForEnergySaverStateChange@AcrylicPolicyManager@@AEAAJXZ
 * Callers:
 *     ?SubscribeToServices@AcrylicPolicyManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$make_wnf_subscription@U_SEB_EVENT_HEADER@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@K@Z
 *     ??1?$function@$$A6AXAEBE@Z@wistd@@QEAA@XZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wistd::function_void___cdecl(_SEB_EVENT_HEADER_const_&)_::function_void___cdecl(_SEB_EVENT_HEADER_const_&)___lambda_4a5b095ff0d9349924b6274c14ba96ea__void_
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall AcrylicPolicyManager::RegisterForEnergySaverStateChange(wil::details **this)
{
  IUnknown *v2; // rbx
  IUnknown *v3; // rcx
  IUnknown *v4; // rax
  IUnknown *v5; // rdi
  IAgileReference *v6; // rdi
  HRESULT AgileReference; // esi
  __int64 *v8; // rdx
  wil::details **wnf; // rax
  struct wil::details::wnf_subscription_state_base *v10; // rdx
  wil::details **v11; // rbx
  IAgileReference *ppAgileReference; // [rsp+20h] [rbp-69h] BYREF
  IUnknown *v14; // [rsp+28h] [rbp-61h] BYREF
  wil::details *v15; // [rsp+30h] [rbp-59h] BYREF
  IAgileReference *v16; // [rsp+38h] [rbp-51h] BYREF
  _BYTE v17[128]; // [rsp+40h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( this )
  {
    v2 = (IUnknown *)(this + 17);
    v3 = v2;
    v4 = v2;
    v5 = v2;
  }
  else
  {
    v2 = 0LL;
    v3 = 0LL;
    v4 = 0LL;
    v5 = 0LL;
  }
  v14 = v2;
  if ( v3 )
  {
    ((void (__fastcall *)(IUnknown *))v2->lpVtbl->AddRef)(v2);
    v4 = v5;
  }
  v6 = 0LL;
  ppAgileReference = 0LL;
  AgileReference = 0;
  if ( v4 )
  {
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_18661d31_3944_41b1_bd96_da3defc2c268,
                       v2,
                       &ppAgileReference);
    v6 = ppAgileReference;
  }
  ppAgileReference = 0LL;
  v16 = v6;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppAgileReference);
  if ( AgileReference < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      164LL,
      (__int64)"pcshell\\twinui\\acrylicmanager\\lib\\acrylicpolicymanager.cpp",
      (const char *)(unsigned int)AgileReference);
  }
  else
  {
    ppAgileReference = v6;
    if ( v6 )
    {
      ((void (__fastcall *)(IAgileReference *))v6->lpVtbl->AddRef)(v6);
    }
    wistd::function_void___cdecl__SEB_EVENT_HEADER_const____::function_void___cdecl__SEB_EVENT_HEADER_const______lambda_4a5b095ff0d9349924b6274c14ba96ea__void_(
      (__int64)v17,
      (__int64 *)&ppAgileReference);
    wnf = (wil::details **)wil::make_wnf_subscription<_SEB_EVENT_HEADER>(&v15, v8, (__int64)v17);
    v11 = wnf;
    if ( this + 42 != wnf )
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
        this + 42,
        *wnf);
      *v11 = 0LL;
    }
    if ( v15 )
    {
      wil::details::delete_wnf_subscription_state(v15, v10);
    }
    wistd::function<void (unsigned char const &)>::~function<void (unsigned char const &)>((__int64)v17);
    AgileReference = 0;
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v16);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v14);
  return (unsigned int)AgileReference;
}
