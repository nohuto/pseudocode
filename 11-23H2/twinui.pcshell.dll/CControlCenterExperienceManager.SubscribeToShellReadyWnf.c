/*
 * XREFs of ?SubscribeToShellReadyWnf@CControlCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@CControlCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$AsWeak@VCControlCenterExperienceManager@@@WRL@Microsoft@@YAJPEAVCControlCenterExperienceManager@@PEAVWeakRef@01@@Z
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ??0?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$function@$$A6AXAEBE@Z@wistd@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wistd::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_bc4582fc0e1ebbe91b3d0812ed51ffb5__void_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CControlCenterExperienceManager::SubscribeToShellReadyWnf(CControlCenterExperienceManager *this)
{
  IUnknown *v2; // rbx
  IAgileReference *v3; // rax
  HRESULT AgileReference; // edi
  __int64 *v5; // rax
  int v6; // eax
  __int64 v7; // r9
  __int64 v8; // rdx
  wil::details **v9; // rax
  struct wil::details::wnf_subscription_state_base *v10; // rdx
  wil::details **v11; // rbx
  wil::details **v12; // rsi
  IAgileReference *ppAgileReference; // [rsp+28h] [rbp-69h] BYREF
  __int64 v15; // [rsp+30h] [rbp-61h] BYREF
  IAgileReference *v16; // [rsp+38h] [rbp-59h] BYREF
  IUnknown *v17; // [rsp+40h] [rbp-51h] BYREF
  CControlCenterExperienceManager *v18; // [rsp+48h] [rbp-49h] BYREF
  __int64 v19; // [rsp+50h] [rbp-41h] BYREF
  _BYTE v20[128]; // [rsp+58h] [rbp-39h] BYREF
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
                       &GUID_d669a58e_6b18_4d1d_9004_a8862adb0a20,
                       v2,
                       &ppAgileReference);
    v3 = ppAgileReference;
  }
  ppAgileReference = 0LL;
  v16 = v3;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppAgileReference);
  if ( AgileReference >= 0 )
  {
    v15 = 0LL;
    ppAgileReference = (IAgileReference *)&v15;
    v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&ppAgileReference);
    v6 = Microsoft::WRL::AsWeak<CControlCenterExperienceManager>((__int64)this, v5);
    AgileReference = v6;
    if ( v6 >= 0 )
    {
      v18 = this;
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::com_ptr_t<IDataObject,wil::err_exception_policy>(
        &v19,
        &v15);
      wistd::function_void___cdecl_void__::function_void___cdecl_void____lambda_bc4582fc0e1ebbe91b3d0812ed51ffb5__void_(
        (__int64)v20,
        (__int64 *)&v18);
      v9 = (wil::details **)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                              &ppAgileReference,
                              &WNF_SHEL_SESSION_LOGON_COMPLETE,
                              (__int64)v20,
                              0);
      v11 = v9;
      v12 = (wil::details **)((char *)this + 400);
      if ( v12 != v9 )
      {
        wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
          v12,
          *v9);
        *v11 = 0LL;
      }
      if ( ppAgileReference )
      {
        wil::details::delete_wnf_subscription_state((wil::details *)ppAgileReference, v10);
      }
      wistd::function<void (unsigned char const &)>::~function<void (unsigned char const &)>((__int64)v20);
      if ( *v12 )
      {
        AgileReference = 0;
        goto LABEL_17;
      }
      AgileReference = -2147467259;
      v7 = 2147500037LL;
      v8 = 1289LL;
    }
    else
    {
      v7 = (unsigned int)v6;
      v8 = 1281LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)v7);
LABEL_17:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v15);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1278LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
    (const char *)(unsigned int)AgileReference);
LABEL_18:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v16);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v17);
  return (unsigned int)AgileReference;
}
