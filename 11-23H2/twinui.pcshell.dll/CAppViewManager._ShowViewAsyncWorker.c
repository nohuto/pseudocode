/*
 * XREFs of ?_ShowViewAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0AEBUShowViewAsyncOptions@1@PEAUIPropertySet@Collections@Foundation@Windows@@PEAUIAsyncCallback@@PEAUIPresentationRequestedArgs@@@Z
 * Callers:
 *     ?_ShowAsViewModeWorker@CAppViewManager@@AEAAJPEAUIViewEventArgsForShowAsViewMode@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPresentationRequestedArgs@@@Z
 *     ?_SwitchAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIAsyncCallback@@@Z
 *     _lambda_667ec943145f044c0b36791820c9a348_::operator()
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_4af9e279c0557e674118e7fededcb641___1_long_::Invoke
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z
 *     ??0?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0CAutoApplicationCreationResourceGuarantee@@QEAA@PEAUIIAMServiceProvider@@@Z
 *     ??1CAutoApplicationCreationResourceGuarantee@@QEAA@XZ
 *     ??1ShowViewAsyncWorker@CAppViewManagerTelemetry@@QEAA@XZ
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_AddPresentedWindowCallbackTrigger@CAppViewManager@@AEAAJW4PresentedWindowWaitType@1@PEAUIImmersiveApplicationInternal@@PEAUHWND__@@PEAUIAsyncCallback@@PEAK@Z
 *     ?_GetGlomForWindow@CAppViewManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplicationInternal@@PEA_N@Z
 *     ?_IsMultiViewOperationAllowed@CAppViewManager@@AEAA_NPEAUIImmersiveApplicationInternal@@@Z
 *     ?_s_QueueCallback@CAppViewManager@@CAXPEAUIImmersiveApplicationInternal@@PEAUIAsyncCallback@@J@Z
 *     ?_TrySwitchToApplication@CAppViewManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetAppActivationResponse@PositionerPropertySetHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@Internal@Windows@@E@Z
 *     ?SetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@Internal@Windows@@PEAUHWND__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z
 *     ?SetTargetViewSizePreference@ViewSizePreferenceHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@Internal@Windows@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z
 *     ?StartActivity@ShowViewAsyncWorker@CAppViewManagerTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_ll
 *     WPP_SF_qqLLd
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CAppViewManager::_ShowViewAsyncWorker(
        CAppViewManager *this,
        HWND a2,
        HWND a3,
        const struct CAppViewManager::ShowViewAsyncOptions *a4,
        struct Windows::Foundation::Collections::IPropertySet *a5,
        struct IAsyncCallback *a6,
        struct IPresentationRequestedArgs *a7)
{
  __int64 v11; // r15
  bool v12; // bl
  __int64 v13; // r8
  int v14; // eax
  int v15; // ecx
  bool v16; // r14
  char v17; // r15
  int v18; // esi
  RTL_SRWLOCK *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // r8
  int GlomForWindow; // edi
  bool v23; // r12
  CAppViewManager *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rsi
  __int64 (__fastcall *v28)(__int64, HWND, struct IImmersiveApplicationInternal *, struct Windows::Foundation::Collections::IPropertySet *, struct IImmersiveApplicationInternal **); // rdi
  int v29; // eax
  char v30; // r14
  char v31; // r14
  struct Windows::Foundation::Collections::IPropertySet *v32; // rax
  struct Windows::Internal::ShellHelpers::PropertySetHelper *v33; // rdx
  int v34; // eax
  int v35; // r14d
  RTL_SRWLOCK *v36; // rbx
  struct IAsyncCallback *v37; // r12
  __int64 v39; // [rsp+20h] [rbp-E0h]
  bool v40; // [rsp+40h] [rbp-C0h] BYREF
  bool v41; // [rsp+41h] [rbp-BFh] BYREF
  char v42; // [rsp+42h] [rbp-BEh]
  char v43; // [rsp+43h] [rbp-BDh]
  struct Windows::Foundation::Collections::IPropertySet *v44; // [rsp+48h] [rbp-B8h] BYREF
  struct IImmersiveApplicationInternal *v45; // [rsp+50h] [rbp-B0h] BYREF
  PSRWLOCK v46; // [rsp+58h] [rbp-A8h] BYREF
  struct IImmersiveApplicationInternal *v47; // [rsp+60h] [rbp-A0h] BYREF
  struct IImmersiveApplicationInternal *v48; // [rsp+68h] [rbp-98h] BYREF
  CAppViewManager *v49; // [rsp+70h] [rbp-90h]
  struct IAsyncCallback *v50; // [rsp+78h] [rbp-88h]
  HWND v51; // [rsp+80h] [rbp-80h]
  struct IIAMServiceProvider *v52; // [rsp+88h] [rbp-78h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v53; // [rsp+90h] [rbp-70h]
  HWND v54; // [rsp+98h] [rbp-68h]
  PSRWLOCK v55; // [rsp+A0h] [rbp-60h]
  __int64 v56; // [rsp+A8h] [rbp-58h]
  _BYTE v57[16]; // [rsp+B0h] [rbp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING v59; // [rsp+D8h] [rbp-28h]
  volatile signed __int32 *v60[40]; // [rsp+E0h] [rbp-20h] BYREF

  v54 = a3;
  v51 = a2;
  v49 = this;
  v53 = a5;
  v50 = a6;
  v55 = (PSRWLOCK)a7;
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v60,
    (__int64)"ShowViewAsyncWorker");
  v60[0] = (volatile signed __int32 *)&CAppViewManagerTelemetry::ShowViewAsyncWorker::`vftable';
  CAppViewManagerTelemetry::ShowViewAsyncWorker::StartActivity((CAppViewManagerTelemetry::ShowViewAsyncWorker *)v60);
  v11 = *((_QWORD *)a4 + 2);
  v56 = v11;
  v12 = 0;
  if ( a5 )
  {
    v46 = (PSRWLOCK)a5;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v46);
    v59 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"ClientRequestedNavigationType",
      0x1Eu,
      0x1Du);
    v14 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v46,
            v59,
            v13,
            &v44);
    v15 = (int)v44;
    if ( v14 < 0 )
    {
      v15 = 0;
    }
    v12 = v15 == 2;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v46);
  }
  v16 = (v11 || v12) && a2 == a3;
  v52 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v52);
  (***((void (__fastcall ****)(_QWORD, GUID *, struct IIAMServiceProvider **))this + 15))(
    *((_QWORD *)this + 15),
    &GUID_5f75d642_3fd3_46f6_86d3_a4aee3c0ffee,
    &v52);
  CAutoApplicationCreationResourceGuarantee::CAutoApplicationCreationResourceGuarantee(
    (CAutoApplicationCreationResourceGuarantee *)v57,
    v52);
  v17 = 1;
  v42 = 1;
  v18 = 0;
  LODWORD(v44) = 0;
  v48 = 0LL;
  v45 = 0LL;
  v47 = 0LL;
  v43 = 0;
  v41 = 0;
  v40 = 0;
  v19 = CApplicationManagerUtility::g_pIAMGlobals;
  v46 = CApplicationManagerUtility::g_pIAMGlobals;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_qqLLd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v20,
      v21,
      v51,
      a3,
      *(_DWORD *)a4,
      *((_DWORD *)a4 + 1),
      *((_DWORD *)a4 + 2));
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v47);
  GlomForWindow = CAppViewManager::_GetGlomForWindow(this, a3, &v47, &v40);
  if ( GlomForWindow < 0 )
  {
    goto LABEL_39;
  }
  v23 = v40;
  if ( v16 && !v40 )
  {
    v54 = (HWND)(*(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v47 + 384LL))(v47);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v48);
  GlomForWindow = CAppViewManager::_GetGlomForWindow(v49, v51, &v48, &v41);
  if ( GlomForWindow < 0 )
  {
    goto LABEL_39;
  }
  if ( v23 || v16 )
  {
    if ( CAppViewManager::_IsMultiViewOperationAllowed(v24, v48) )
    {
      if ( v41 )
      {
        Microsoft::WRL::ComPtr<IAppLayout>::operator=((__int64 *)&v45, (__int64 *)&v48);
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, &WPP_29b7c553b8593986cdf6175cf369b117_Traceguids);
        }
        v17 = v42;
        v18 = (int)v44;
      }
      else
      {
        v27 = *((_QWORD *)v49 + 15);
        v28 = *(__int64 (__fastcall **)(__int64, HWND, struct IImmersiveApplicationInternal *, struct Windows::Foundation::Collections::IPropertySet *, struct IImmersiveApplicationInternal **))(*(_QWORD *)v27 + 88LL);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v45);
        v29 = v28(v27, v51, v48, v53, &v45);
        GlomForWindow = v29;
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, &WPP_29b7c553b8593986cdf6175cf369b117_Traceguids, v29);
        }
        v30 = v42;
        v17 = v42;
        v18 = (int)v44;
        if ( GlomForWindow < 0 )
        {
          goto LABEL_39;
        }
        (*(void (__fastcall **)(struct IImmersiveApplicationInternal *, __int64))(*(_QWORD *)v45 + 368LL))(v45, 2LL);
        v43 = v30;
      }
      if ( (*(unsigned __int8 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v47 + 416LL))(v47) )
      {
        v31 = 1;
        goto LABEL_40;
      }
    }
    else
    {
      v17 = 0;
      v18 = -2147024891;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, &WPP_29b7c553b8593986cdf6175cf369b117_Traceguids);
      }
    }
  }
  else
  {
    v17 = 0;
    v18 = 1;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      LODWORD(v39) = (*(unsigned __int8 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v47 + 416LL))(v47);
      WPP_SF_ll(*((_QWORD *)WPP_GLOBAL_Control + 2), v25, v26, 0, v39);
    }
  }
LABEL_39:
  v31 = 0;
LABEL_40:
  if ( v19 )
  {
    ReleaseSRWLockExclusive(v19);
  }
  if ( GlomForWindow >= 0 && v17 )
  {
    v44 = v53;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v44);
    v32 = v44;
    if ( !v44 )
    {
      v59 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Foundation.Collections.ValueSet",
        0x28u,
        0x27u);
      GlomForWindow = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
                        (__int64)v59,
                        (__int64 *)&v44);
      v59 = 0LL;
      if ( GlomForWindow < 0 )
      {
LABEL_58:
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v44);
        goto LABEL_59;
      }
      v32 = v44;
    }
    v46 = (PSRWLOCK)v32;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v46);
    GlomForWindow = ViewSizePreferenceHelpers::SetTargetViewSizePreference(
                      (Windows::Internal::ShellHelpers::PropertySetHelper *)&v46,
                      *(_DWORD *)a4);
    if ( GlomForWindow >= 0 )
    {
      if ( v56 )
      {
        LOBYTE(v33) = 1;
        v34 = PositionerPropertySetHelpers::SetAppActivationResponse((PositionerPropertySetHelpers *)&v46, v33);
      }
      else
      {
        v34 = ViewSizePreferenceHelpers::SetSourceViewSizePreference(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v46,
                (unsigned int)v54,
                *((_DWORD *)a4 + 1));
      }
      GlomForWindow = v34;
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v46);
    if ( GlomForWindow >= 0 )
    {
      if ( v31 )
      {
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)CApplicationManagerUtility::g_pIAMGlobals[21].Ptr + 24LL))(CApplicationManagerUtility::g_pIAMGlobals[21].Ptr);
      }
      if ( !v43
        || (GlomForWindow = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplicationInternal *, struct Windows::Foundation::Collections::IPropertySet *, PSRWLOCK, struct IImmersiveApplicationInternal *))(**((_QWORD **)v49 + 15) + 152LL))(
                              *((_QWORD *)v49 + 15),
                              v45,
                              v44,
                              v55,
                              v47),
            GlomForWindow >= 0) )
      {
        GlomForWindow = CAppViewManager::_TrySwitchToApplication(
                          (IUnknown **)v49,
                          (void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, __int64 *))v45,
                          v44);
      }
    }
    goto LABEL_58;
  }
LABEL_59:
  v35 = 0;
  LODWORD(v44) = 0;
  v36 = CApplicationManagerUtility::g_pIAMGlobals;
  v55 = CApplicationManagerUtility::g_pIAMGlobals;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( GlomForWindow < 0 )
  {
    if ( v45 && v48 && v48 != v45 )
    {
      (*(void (__fastcall **)(_QWORD, struct IImmersiveApplicationInternal *, struct IImmersiveApplicationInternal *, _QWORD))(**((_QWORD **)v49 + 15) + 104LL))(
        *((_QWORD *)v49 + 15),
        v45,
        v48,
        0LL);
    }
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
        &WPP_29b7c553b8593986cdf6175cf369b117_Traceguids,
        GlomForWindow);
    }
    goto LABEL_67;
  }
  if ( !v17 )
  {
LABEL_67:
    v37 = v50;
    goto LABEL_68;
  }
  v37 = v50;
  if ( v50 && (*(unsigned __int8 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v45 + 472LL))(v45) )
  {
    GlomForWindow = CAppViewManager::_AddPresentedWindowCallbackTrigger(
                      (__int64)v49,
                      1,
                      (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))v45,
                      (__int64)v51,
                      (IUnknown *)v37,
                      &v44);
    v35 = (int)v44;
  }
LABEL_68:
  if ( v36 )
  {
    ReleaseSRWLockExclusive(v36);
  }
  if ( v37 && !v35 )
  {
    if ( GlomForWindow < 0 )
    {
      v18 = GlomForWindow;
    }
    CAppViewManager::_s_QueueCallback(v47, (IUnknown *)v37, v18);
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, &WPP_29b7c553b8593986cdf6175cf369b117_Traceguids, v18);
    }
  }
  if ( GlomForWindow >= 0 )
  {
    GlomForWindow = v17 != 0;
  }
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v60, GlomForWindow);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v47);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v45);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v48);
  CAutoApplicationCreationResourceGuarantee::~CAutoApplicationCreationResourceGuarantee((CAutoApplicationCreationResourceGuarantee *)v57);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v52);
  CAppViewManagerTelemetry::ShowViewAsyncWorker::~ShowViewAsyncWorker(v60);
  return (unsigned int)GlomForWindow;
}
