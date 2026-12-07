/*
 * XREFs of ?SubscribeToShellReadyWnf@CActionCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@CActionCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$AsWeak@VCActionCenterExperienceManager@@@WRL@Microsoft@@YAJPEAVCActionCenterExperienceManager@@PEAVWeakRef@01@@Z
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ??1?$function@$$A6AXAEBE@Z@wistd@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wistd::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_4e2cc9a10809832ba46e22de4246ba81__void_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActionCenterExperienceManager::SubscribeToShellReadyWnf(CActionCenterExperienceManager *this)
{
  IUnknown *v2; // rbx
  IAgileReference *v3; // rax
  HRESULT AgileReference; // edi
  __int64 *v5; // rax
  int v6; // eax
  wil::details **v7; // rax
  struct wil::details::wnf_subscription_state_base *v8; // rdx
  wil::details **v9; // rbx
  wil::details **v10; // rsi
  __int64 v12; // r9
  __int64 v13; // rdx
  IAgileReference *ppAgileReference; // [rsp+28h] [rbp-69h] BYREF
  __int64 v15; // [rsp+30h] [rbp-61h] BYREF
  IAgileReference *v16; // [rsp+38h] [rbp-59h] BYREF
  IUnknown *v17; // [rsp+40h] [rbp-51h] BYREF
  _QWORD v18[2]; // [rsp+48h] [rbp-49h] BYREF
  _QWORD v19[16]; // [rsp+58h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v2 = (IUnknown *)(((unsigned __int64)this + 32) & -(__int64)(this != 0LL));
  v17 = v2;
  if ( v2 )
  {
    ((void (__fastcall *)(unsigned __int64))v2->lpVtbl->AddRef)(((unsigned __int64)this + 32) & -(__int64)(this != 0LL));
  }
  v3 = 0LL;
  ppAgileReference = 0LL;
  AgileReference = 0;
  if ( v2 )
  {
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_df65db57_d504_456e_8bd7_004ce308d8d9,
                       v2,
                       &ppAgileReference);
    v3 = ppAgileReference;
  }
  ppAgileReference = 0LL;
  v16 = v3;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppAgileReference);
  if ( AgileReference < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1067LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)AgileReference);
    goto LABEL_16;
  }
  v15 = 0LL;
  ppAgileReference = (IAgileReference *)&v15;
  v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&ppAgileReference);
  v6 = Microsoft::WRL::AsWeak<CActionCenterExperienceManager>((__int64)this, v5);
  AgileReference = v6;
  if ( v6 < 0 )
  {
    v12 = (unsigned int)v6;
    v13 = 1070LL;
    goto LABEL_18;
  }
  v18[0] = this;
  v18[1] = v15;
  if ( v15 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
  }
  wistd::function_void___cdecl_void__::function_void___cdecl_void____lambda_4e2cc9a10809832ba46e22de4246ba81__void_(
    v19,
    v18);
  v7 = (wil::details **)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                          &ppAgileReference,
                          &WNF_SHEL_SESSION_LOGON_COMPLETE,
                          (__int64)v19,
                          0);
  v9 = v7;
  v10 = (wil::details **)((char *)this + 440);
  if ( v10 != v7 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      v10,
      *v7);
    *v9 = 0LL;
  }
  if ( ppAgileReference )
  {
    wil::details::delete_wnf_subscription_state((wil::details *)ppAgileReference, v8);
  }
  wistd::function<void (unsigned char const &)>::~function<void (unsigned char const &)>((__int64)v19);
  if ( !*v10 )
  {
    AgileReference = -2147467259;
    v12 = 2147500037LL;
    v13 = 1078LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)v12);
    goto LABEL_15;
  }
  AgileReference = 0;
LABEL_15:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v15);
LABEL_16:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v16);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v17);
  return (unsigned int)AgileReference;
}
