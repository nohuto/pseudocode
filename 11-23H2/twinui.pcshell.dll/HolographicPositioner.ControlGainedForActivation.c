/*
 * XREFs of ?ControlGainedForActivation@HolographicPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 * Callers:
 *     ?InitializePositionWithShowCommand@HolographicPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@PEAKPEAUtagRECT@@@Z
 * Callees:
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z
 *     ??0?$ActivityBase@VHolographicPositionerProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$com_ptr_t@UIAppStateManager@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ControlGainedForActivation@HolographicPositionerTelemetry@@QEAA@XZ
 *     ?_EnsureShellStateForView@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEA_N@Z
 *     ?_HandleAppActivationResponse@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?_HandleControlGainedForView@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?_HandleSwitchAsyncActivation@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_RaiseRequestNavigateToView@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@ControlGainedForActivation@HolographicPositionerTelemetry@@QEAAXPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?Stop@?$ActivityBase@VHolographicPositionerProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall HolographicPositioner::ControlGainedForActivation(
        __int64 a1,
        struct IApplicationView *a2,
        __int64 a3,
        struct IUnknown *a4)
{
  PositionerPropertySetHelpers *v7; // rcx
  int DetailsForActivation; // eax
  unsigned int v9; // ebx
  __int64 (__fastcall ***v10)(Windows::Internal::Shell::Holographic *, GUID *, __int64 *); // rsi
  struct IApplicationView *v11; // rdx
  HolographicPositioner *v12; // rcx
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  struct IApplicationView *v17; // rdx
  int v19; // eax
  int v20; // eax
  int v21; // edx
  int v22; // eax
  int v23; // eax
  int v24; // eax
  __int64 v25; // rcx
  int v26; // eax
  bool v28[4]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v29[12]; // [rsp+24h] [rbp-DCh] BYREF
  __int64 (__fastcall ***v30)(Windows::Internal::Shell::Holographic *, GUID *, __int64 *); // [rsp+30h] [rbp-D0h] BYREF
  int v31; // [rsp+38h] [rbp-C8h]
  __int64 (__fastcall ***v32)(Windows::Internal::Shell::Holographic *, GUID *, __int64 *); // [rsp+40h] [rbp-C0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING v34; // [rsp+60h] [rbp-A0h]
  volatile signed __int32 *v35[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v31 = 0;
  wil::ActivityBase<HolographicPositionerProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HolographicPositionerProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v35,
    (__int64)"ControlGainedForActivation");
  v35[0] = (volatile signed __int32 *)&HolographicPositionerTelemetry::ControlGainedForActivation::`vftable';
  HolographicPositionerTelemetry::ControlGainedForActivation::StartActivity(
    (HolographicPositionerTelemetry::ControlGainedForActivation *)v35,
    a2,
    a4);
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           v7,
                           (__int64 (__fastcall ***)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **))a4,
                           (struct IUnknown *)v29,
                           0LL);
  v9 = DetailsForActivation;
  if ( DetailsForActivation >= 0 )
  {
    v10 = 0LL;
    v32 = 0LL;
    if ( a4 )
    {
      *(_QWORD *)&v29[4] = 0LL;
      ((void (__fastcall *)(struct IUnknown *, GUID *, _BYTE *))a4->lpVtbl->QueryInterface)(
        a4,
        &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
        &v29[4]);
      v10 = *(__int64 (__fastcall ****)(Windows::Internal::Shell::Holographic *, GUID *, __int64 *))&v29[4];
      *(_QWORD *)&v29[4] = 0LL;
      v32 = v10;
      wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>((__int64 *)&v29[4]);
      if ( v10 )
      {
        if ( (v29[0] & 8) != 0 )
        {
          v13 = HolographicPositioner::_HandleAppActivationResponse(v12, v11, v10);
          v9 = v13;
          if ( v13 < 0 )
          {
            v14 = (unsigned int)v13;
            v15 = 820LL;
LABEL_31:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v15,
              (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
              (const char *)v14);
            goto LABEL_37;
          }
        }
        v30 = v10;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v30);
        v34 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"ClientRequestedNavigationType",
          0x1Eu,
          0x1Du);
        v31 = 1;
        if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
                    (Windows::Internal::ShellHelpers::PropertySetHelper *)&v30,
                    v34,
                    v16,
                    &v29[4]) >= 0
          && *(_DWORD *)&v29[4] == 1 )
        {
          v19 = HolographicPositioner::_HandleSwitchAsyncActivation(
                  (HolographicPositioner *)(a1 - 168),
                  v17,
                  (struct Windows::Foundation::Collections::IPropertySet *)v10);
          v9 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              828LL,
              (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
              (const char *)(unsigned int)v19);
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v30);
LABEL_37:
            wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>((__int64 *)&v32);
            goto LABEL_38;
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v30);
      }
    }
    v28[0] = 0;
    v20 = HolographicPositioner::_EnsureShellStateForView((HolographicPositioner *)(a1 - 168), a2, v28);
    v9 = v20;
    if ( v20 < 0 )
    {
      v14 = (unsigned int)v20;
      v15 = 833LL;
      goto LABEL_31;
    }
    if ( v28[0] )
    {
      v22 = HolographicPositioner::_HandleControlGainedForView(
              (HolographicPositioner *)(a1 - 168),
              a2,
              (struct Windows::Foundation::Collections::IPropertySet *)v10);
      v9 = v22;
      if ( v22 < 0 )
      {
        v14 = (unsigned int)v22;
        v15 = 839LL;
        goto LABEL_31;
      }
      v23 = HolographicPositioner::_RaiseRequestNavigateToView(
              (HolographicPositioner *)(a1 - 168),
              (__int64 (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2);
      v9 = v23;
      if ( v23 < 0 )
      {
        v14 = (unsigned int)v23;
        v15 = 845LL;
        goto LABEL_31;
      }
      if ( (v29[0] & 1) != 0 )
      {
LABEL_36:
        v9 = 0;
        goto LABEL_37;
      }
      v24 = (*(__int64 (__fastcall **)(struct IApplicationView *, _QWORD))(*(_QWORD *)a2 + 432LL))(a2, 0LL);
      v9 = v24;
      if ( v24 < 0 )
      {
        v14 = (unsigned int)v24;
        v15 = 851LL;
        goto LABEL_31;
      }
      if ( (v29[0] & 4) == 0
        && (v29[0] & 2) == 0
        && (*(int (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 56LL))(a2) < 0 )
      {
        v25 = *(_QWORD *)(a1 + 64);
        if ( !v25 )
        {
          v9 = -2147019873;
          v14 = 2147947423LL;
          v15 = 868LL;
          goto LABEL_31;
        }
        if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v25 + 48LL))(v25) >= 0 )
        {
          v26 = (*(__int64 (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 56LL))(a2);
          if ( v26 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              871LL,
              (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
              (const char *)(unsigned int)v26);
          }
        }
      }
    }
    wil::ActivityBase<HolographicPositionerProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v35,
      v21);
    goto LABEL_36;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    807LL,
    (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
    (const char *)(unsigned int)DetailsForActivation);
LABEL_38:
  HolographicPositionerTelemetry::ControlGainedForActivation::~ControlGainedForActivation(v35);
  return v9;
}
