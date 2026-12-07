/*
 * XREFs of ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCAudioFlyoutController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$make_wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@_K@Z@wistd@@KPEAPEAU?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@01@@Z
 *     ??$make_wnf_subscription_nothrow@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z
 *     ??$make_wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@01@@Z
 *     ??$make_wnf_subscription_state@UMicrophoneMuteWNFData@udk@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUMicrophoneMuteWNFData@udk@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@UMicrophoneMuteWNFData@udk@@@01@@Z
 *     ??1?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioFlyoutController::RuntimeClassInitialize(_QWORD *pv)
{
  int v2; // eax
  unsigned __int32 AgileReference; // ebx
  void (__fastcall *v4)(_QWORD *, GUID *, IUnknown **); // rbx
  IUnknown *v5; // rsi
  IAgileReference *v6; // rax
  __int64 v7; // r8
  int *v8; // r9
  PTP_TIMER ThreadpoolTimer; // rax
  __int64 v10; // rcx
  ULONG v11; // r8d
  int wnf_array_subscription; // eax
  struct wil::details::wnf_subscription_state_base *v13; // rdx
  wil::details *v14; // rcx
  _QWORD *wnf_subscription; // rax
  struct wil::details::wnf_subscription_state_base *v16; // rdx
  _QWORD *v17; // rbx
  ULONG v18; // r8d
  wil::details::in1diag3 *v19; // rcx
  int v20; // eax
  struct wil::details::wnf_subscription_state_base *v21; // rdx
  wil::details *v22; // rcx
  __int64 v23; // r8
  int *v24; // r9
  __int64 v25; // rcx
  ULONG v26; // r8d
  int v27; // eax
  struct wil::details::wnf_subscription_state_base *v28; // rdx
  wil::details *v29; // rcx
  _QWORD *v30; // rax
  struct wil::details::wnf_subscription_state_base *v31; // rdx
  _QWORD *v32; // rbx
  void (__fastcall ****v33)(_QWORD, __int64); // rdi
  unsigned __int64 v35; // r9
  __int64 v36; // rdx
  signed int Error; // eax
  wil::details *v38; // [rsp+28h] [rbp-79h] BYREF
  IAgileReference *ppAgileReference; // [rsp+30h] [rbp-71h] BYREF
  IUnknown *pUnk; // [rsp+38h] [rbp-69h] BYREF
  _OWORD v41[2]; // [rsp+40h] [rbp-61h] BYREF
  _BYTE v42[8]; // [rsp+68h] [rbp-39h] BYREF
  __int64 (__fastcall **v43)(); // [rsp+70h] [rbp-31h] BYREF
  _QWORD *v44; // [rsp+78h] [rbp-29h]
  __int64 (__fastcall ***v45)(); // [rsp+D8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v41[0] = GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465;
  v41[1] = 0LL;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (CImmersiveShellComponent *)(pv + 3),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v41,
         1uLL);
  AgileReference = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      46LL,
      (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
      (const char *)(unsigned int)v2);
    return AgileReference;
  }
  pUnk = 0LL;
  v4 = *(void (__fastcall **)(_QWORD *, GUID *, IUnknown **))*pv;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&pUnk);
  v4(pv, &GUID_00000000_0000_0000_c000_000000000046, &pUnk);
  v5 = pUnk;
  v6 = 0LL;
  ppAgileReference = 0LL;
  AgileReference = 0;
  if ( pUnk )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_00000000_0000_0000_c000_000000000046,
                       v5,
                       &ppAgileReference);
    v6 = ppAgileReference;
  }
  ppAgileReference = 0LL;
  v38 = (wil::details *)pv[18];
  pv[18] = v6;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v38);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppAgileReference);
  if ( (AgileReference & 0x80000000) != 0 )
  {
    v35 = AgileReference;
    v36 = 50LL;
  }
  else
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::GetImpl'::`2'::impl,
      1u,
      v7,
      v8);
    ThreadpoolTimer = CreateThreadpoolTimer(CAudioFlyoutController::s_TimerCallback, pv, 0LL);
    pv[33] = ThreadpoolTimer;
    if ( ThreadpoolTimer || (Error = ResultFromKnownLastError(), AgileReference = Error, Error >= 0) )
    {
      v43 = off_180450410;
      v44 = pv;
      v45 = &v43;
      wnf_array_subscription = wil::details::make_wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>(
                                 v10,
                                 (__int64)v42,
                                 v11,
                                 &v38);
      v14 = 0LL;
      if ( wnf_array_subscription >= 0 )
      {
        v14 = v38;
      }
      if ( pv + 24 == &v38 )
      {
        if ( v14 )
        {
          wil::details::delete_wnf_subscription_state(v14, v13);
        }
      }
      else
      {
        wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
          (void (__fastcall ****)(_QWORD, __int64))pv + 24,
          (void (__fastcall ***)(_QWORD, __int64))v14);
      }
      wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)v42);
      if ( !pv[24] )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          80LL,
          (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
          (const char *)0x80004005LL);
      }
      v43 = off_180450370;
      v44 = pv;
      v45 = &v43;
      wnf_subscription = wil::make_wnf_subscription_nothrow<unsigned long>(
                           &v38,
                           &WNF_KSV_CAMERAPRIVACY,
                           (__int64)v42,
                           0);
      v17 = wnf_subscription;
      if ( pv + 26 != wnf_subscription )
      {
        wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
          (void (__fastcall ****)(_QWORD, __int64))pv + 26,
          (void (__fastcall ***)(_QWORD, __int64))*wnf_subscription);
        *v17 = 0LL;
      }
      if ( v38 )
      {
        wil::details::delete_wnf_subscription_state(v38, v16);
      }
      wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)v42);
      v19 = retaddr;
      if ( !pv[26] )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          95LL,
          (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
          (const char *)0x80004005LL);
      }
      v43 = off_180450398;
      v44 = pv;
      v45 = &v43;
      v20 = wil::details::make_wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>(
              (__int64)v19,
              (__int64)v42,
              v18,
              (__int64 **)&v38);
      v22 = 0LL;
      if ( v20 >= 0 )
      {
        v22 = v38;
      }
      if ( pv + 25 == &v38 )
      {
        if ( v22 )
        {
          wil::details::delete_wnf_subscription_state(v22, v21);
        }
      }
      else
      {
        wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
          (void (__fastcall ****)(_QWORD, __int64))pv + 25,
          (void (__fastcall ***)(_QWORD, __int64))v22);
      }
      wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)v42);
      if ( !pv[25] )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          114LL,
          (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
          (const char *)0x80004005LL);
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::GetImpl'::`2'::impl,
        1u,
        v23,
        v24);
      v43 = off_180450348;
      v44 = pv;
      v45 = &v43;
      v27 = wil::details::make_wnf_subscription_state<udk::MicrophoneMuteWNFData>(
              v25,
              (__int64)v42,
              v26,
              (__int64 **)&v38);
      v29 = 0LL;
      if ( v27 >= 0 )
      {
        v29 = v38;
      }
      if ( pv + 27 == &v38 )
      {
        if ( v29 )
        {
          wil::details::delete_wnf_subscription_state(v29, v28);
        }
      }
      else
      {
        wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
          (void (__fastcall ****)(_QWORD, __int64))pv + 27,
          (void (__fastcall ***)(_QWORD, __int64))v29);
      }
      wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)v42);
      if ( !pv[27] )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          132LL,
          (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
          (const char *)0x80004005LL);
      }
      v43 = off_1804503E8;
      v44 = pv;
      v45 = &v43;
      v30 = wil::make_wnf_subscription_nothrow<unsigned long>(
              &v38,
              &WNF_SHEL_LOCKSCREEN_ACTIVE,
              (__int64)v42,
              0xFFFFFFFF);
      v32 = v30;
      v33 = (void (__fastcall ****)(_QWORD, __int64))(pv + 28);
      if ( v33 != v30 )
      {
        wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
          v33,
          (void (__fastcall ***)(_QWORD, __int64))*v30);
        *v32 = 0LL;
      }
      if ( v38 )
      {
        wil::details::delete_wnf_subscription_state(v38, v31);
      }
      wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)v42);
      if ( !*v33 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          145LL,
          (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
          (const char *)0x8000FFFFLL);
      }
      AgileReference = 0;
      goto LABEL_37;
    }
    v35 = (unsigned int)Error;
    v36 = 56LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v36,
    (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
    (const char *)v35);
LABEL_37:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&pUnk);
  return AgileReference;
}
