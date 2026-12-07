/*
 * XREFs of ?InitializeAutomaticInvokeTrackingInformation@XamlLauncher@@AEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ
 * Callees:
 *     ??$AsAgile@UIUnknown@@@WRL@Microsoft@@YAJPEAUIUnknown@@PEAVAgileRef@01@@Z
 *     ??$make_unique_nothrow@VFocusHoldingTank@@PEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@@wil@@YA?AV?$unique_ptr@VFocusHoldingTank@@U?$default_delete@VFocusHoldingTank@@@wistd@@@wistd@@$$QEAPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@@Z
 *     ??$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ??1?$function@$$A6AXAEBE@Z@wistd@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1FocusHoldingTank@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@1@XZ
 *     ?AutomaticInvokeSkipped_LogonCompletedAlready@StartWindowTelemetry@@SAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?DesktopSwitchHappenedBeforeInitialization@StartWindowTelemetry@@SAXXZ
 *     ?HasLoginCompleted@PerSessionState@@YA_NXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsCurrentThreadOnInputDesktop@PerSessionState@@YA_NXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?wnf_is_published_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z
 *     __security_check_cookie
 *     _lambda_2d53174db5bd530b0639d771bd9cbda1_::_lambda_2d53174db5bd530b0639d771bd9cbda1_
 *     wistd::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_2d53174db5bd530b0639d771bd9cbda1__void_
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall XamlLauncher::InitializeAutomaticInvokeTrackingInformation(IUnknown *pUnk)
{
  wil *v2; // rcx
  bool *v3; // r8
  struct wil::WNF_CHANGE_STAMP_STRUCT *v4; // r9
  FocusHoldingTank **v5; // rax
  IUnknownVtbl *v6; // rdx
  IUnknownVtbl *v7; // rdi
  FocusHoldingTank *v8; // rdi
  int is_published_nothrow; // eax
  __int64 v10; // rcx
  unsigned int v11; // edi
  __int64 *v13; // rax
  int v14; // eax
  __int64 *v15; // rax
  wil::details **v16; // rax
  struct wil::details::wnf_subscription_state_base *v17; // rdx
  wil::details **v18; // rdi
  struct _WNF_STATE_NAME v19; // [rsp+20h] [rbp-59h] BYREF
  FocusHoldingTank *v20; // [rsp+28h] [rbp-51h] BYREF
  __int64 *lpVtbl; // [rsp+30h] [rbp-49h] BYREF
  wil::details *v22; // [rsp+38h] [rbp-41h] BYREF
  _BYTE v23[128]; // [rsp+40h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( BYTE4(pUnk[46].lpVtbl)
    && !PerSessionState::HasLoginCompleted((PerSessionState *)pUnk)
    && PerSessionState::IsCurrentThreadOnInputDesktop((PerSessionState *)pUnk) )
  {
    StartWindowTelemetry::DesktopSwitchHappenedBeforeInitialization((__int64)pUnk);
    BYTE5(pUnk[46].lpVtbl) = 1;
  }
  if ( BYTE4(pUnk[46].lpVtbl) )
  {
    if ( !PerSessionState::IsCurrentThreadOnInputDesktop((PerSessionState *)pUnk) )
    {
      lpVtbl = (__int64 *)pUnk[24].lpVtbl;
      v5 = wil::make_unique_nothrow<FocusHoldingTank,Windows::Internal::Shell::Experience::ICortanaExperienceManager *>(
             &v20,
             (struct Windows::Internal::Shell::Experience::ICortanaExperienceManager **)&lpVtbl);
      v6 = (IUnknownVtbl *)*v5;
      *v5 = 0LL;
      v7 = pUnk[19].lpVtbl;
      pUnk[19].lpVtbl = v6;
      if ( v7 )
      {
        FocusHoldingTank::~FocusHoldingTank((FocusHoldingTank *)v7, (char)v6);
        operator delete(v7);
      }
      v8 = v20;
      v20 = 0LL;
      if ( v8 )
      {
        FocusHoldingTank::~FocusHoldingTank(v8, (char)v6);
        operator delete(v8);
      }
    }
    LOBYTE(v19.Value) = 0;
    is_published_nothrow = wil::wnf_is_published_nothrow(v2, &v19, v3, v4);
    v11 = is_published_nothrow;
    if ( is_published_nothrow < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        952LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
        (const char *)(unsigned int)is_published_nothrow);
      return v11;
    }
    if ( LOBYTE(v19.Value) )
    {
      StartWindowTelemetry::AutomaticInvokeSkipped_LogonCompletedAlready(v10);
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>::operator->(
                    (volatile signed __int32 **)&pUnk[16],
                    (volatile signed __int32 **)&lpVtbl)
      + 265) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>::~test_data_control<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>((volatile signed __int32 **)&lpVtbl);
      tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::complete((__int64 *)&pUnk[16]);
    }
    else
    {
      v20 = 0LL;
      lpVtbl = (__int64 *)&v20;
      v13 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&lpVtbl);
      v14 = Microsoft::WRL::AsAgile<IUnknown>(pUnk, (IAgileReference **)v13);
      v11 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          970LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v20);
        return v11;
      }
      v15 = lambda_2d53174db5bd530b0639d771bd9cbda1_::_lambda_2d53174db5bd530b0639d771bd9cbda1_(
              (__int64 *)&lpVtbl,
              (__int64 *)&v20);
      wistd::function_void___cdecl_void__::function_void___cdecl_void____lambda_2d53174db5bd530b0639d771bd9cbda1__void_(
        (__int64)v23,
        v15);
      v16 = (wil::details **)wil::make_wnf_subscription<wil::details::empty_wnf_state>(
                               &v22,
                               &WNF_SHEL_SESSION_LOGON_COMPLETE,
                               (__int64)v23,
                               0);
      v18 = v16;
      if ( &pUnk[20] != (IUnknown *)v16 )
      {
        wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
          (wil::details **)&pUnk[20],
          *v16);
        *v18 = 0LL;
      }
      if ( v22 )
      {
        wil::details::delete_wnf_subscription_state(v22, v17);
      }
      wistd::function<void (unsigned char const &)>::~function<void (unsigned char const &)>((__int64)v23);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v20);
    }
  }
  return 0LL;
}
