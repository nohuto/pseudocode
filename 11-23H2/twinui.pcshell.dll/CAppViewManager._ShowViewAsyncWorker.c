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
  CAppViewManager *v10; // rdi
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
  bool v22; // r12
  CAppViewManager *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rsi
  int v27; // eax
  char v28; // r14
  char v29; // r14
  struct Windows::Foundation::Collections::IPropertySet *v30; // rax
  struct Windows::Internal::ShellHelpers::PropertySetHelper *v31; // rdx
  int v32; // eax
  int v33; // r14d
  RTL_SRWLOCK *v34; // rbx
  struct IAsyncCallback *v35; // r12
  __int64 v37; // [rsp+20h] [rbp-E0h]
  bool v38; // [rsp+40h] [rbp-C0h] BYREF
  bool v39; // [rsp+41h] [rbp-BFh] BYREF
  char v40; // [rsp+42h] [rbp-BEh]
  char v41; // [rsp+43h] [rbp-BDh]
  struct Windows::Foundation::Collections::IPropertySet *v42; // [rsp+48h] [rbp-B8h] BYREF
  struct IImmersiveApplicationInternal *v43; // [rsp+50h] [rbp-B0h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v44; // [rsp+58h] [rbp-A8h] BYREF
  struct IImmersiveApplicationInternal *v45; // [rsp+60h] [rbp-A0h] BYREF
  struct IImmersiveApplicationInternal *v46; // [rsp+68h] [rbp-98h] BYREF
  CAppViewManager *v47; // [rsp+70h] [rbp-90h]
  struct IAsyncCallback *v48; // [rsp+78h] [rbp-88h]
  HWND v49; // [rsp+80h] [rbp-80h]
  struct IIAMServiceProvider *v50; // [rsp+88h] [rbp-78h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v51; // [rsp+90h] [rbp-70h]
  HWND v52; // [rsp+98h] [rbp-68h]
  struct IPresentationRequestedArgs *v53; // [rsp+A0h] [rbp-60h]
  __int64 v54; // [rsp+A8h] [rbp-58h]
  _BYTE v55[16]; // [rsp+B0h] [rbp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING v57; // [rsp+D8h] [rbp-28h]
  volatile signed __int32 *v58[40]; // [rsp+E0h] [rbp-20h] BYREF

  v52 = a3;
  v49 = a2;
  v10 = this;
  v47 = this;
  v51 = a5;
  v48 = a6;
  v53 = a7;
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v58,
    (__int64)"ShowViewAsyncWorker");
  v58[0] = (volatile signed __int32 *)&CAppViewManagerTelemetry::ShowViewAsyncWorker::`vftable';
  CAppViewManagerTelemetry::ShowViewAsyncWorker::StartActivity((CAppViewManagerTelemetry::ShowViewAsyncWorker *)v58);
  v11 = *((_QWORD *)a4 + 2);
  v54 = v11;
  v12 = 0;
  if ( a5 )
  {
    v44 = a5;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v44);
    v57 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"ClientRequestedNavigationType",
      0x1Eu,
      0x1Du);
    v14 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v44,
            v57,
            v13,
            &v42);
    v15 = (int)v42;
    if ( v14 < 0 )
    {
      v15 = 0;
    }
    v12 = v15 == 2;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v44);
  }
  v16 = (v11 || v12) && a2 == a3;
  v50 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v50);
  (***((void (__fastcall ****)(_QWORD, GUID *, struct IIAMServiceProvider **))v10 + 15))(
    *((_QWORD *)v10 + 15),
    &GUID_5f75d642_3fd3_46f6_86d3_a4aee3c0ffee,
    &v50);
  CAutoApplicationCreationResourceGuarantee::CAutoApplicationCreationResourceGuarantee(
    (CAutoApplicationCreationResourceGuarantee *)v55,
    v50);
  v17 = 1;
  v40 = 1;
  v18 = 0;
  LODWORD(v42) = 0;
  v46 = 0LL;
  v43 = 0LL;
  v45 = 0LL;
  v41 = 0;
  v39 = 0;
  v38 = 0;
  v19 = CApplicationManagerUtility::g_pIAMGlobals;
  v44 = (struct Windows::Foundation::Collections::IPropertySet *)CApplicationManagerUtility::g_pIAMGlobals;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qqLLd(WPP_GLOBAL_Control->Logger, v20, v21, v49, a3, *(_DWORD *)a4, *((_DWORD *)a4 + 1), *((_DWORD *)a4 + 2));
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v45);
  LODWORD(v10) = CAppViewManager::_GetGlomForWindow(v10, a3, &v45, &v38);
  if ( (int)v10 < 0 )
  {
    goto LABEL_39;
  }
  v22 = v38;
  if ( v16 && !v38 )
  {
    v52 = (HWND)(*(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v45 + 384LL))(v45);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v46);
  LODWORD(v10) = CAppViewManager::_GetGlomForWindow(v47, v49, &v46, &v39);
  if ( (int)v10 < 0 )
  {
    goto LABEL_39;
  }
  if ( v22 || v16 )
  {
    if ( CAppViewManager::_IsMultiViewOperationAllowed(v23, v46) )
    {
      if ( v39 )
      {
        Microsoft::WRL::ComPtr<IAppLayout>::operator=((__int64 *)&v43, (__int64 *)&v46);
        if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0xDu, &WPP_29b7c553b8593986cdf6175cf369b117_Traceguids);
        }
        v17 = v40;
        v18 = (int)v42;
      }
      else
      {
        v26 = *((_QWORD *)v47 + 15);
        v10 = *(CAppViewManager **)(*(_QWORD *)v26 + 88LL);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v43);
        v27 = ((__int64 (__fastcall *)(__int64, HWND, struct IImmersiveApplicationInternal *, struct Windows::Foundation::Collections::IPropertySet *, struct IImmersiveApplicationInternal **))v10)(
                v26,
                v49,
                v46,
                v51,
                &v43);
        LODWORD(v10) = v27;
        if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
        {
          WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xEu, &WPP_29b7c553b8593986cdf6175cf369b117_Traceguids, v27);
        }
        v28 = v40;
        v17 = v40;
        v18 = (int)v42;
        if ( (int)v10 < 0 )
        {
          goto LABEL_39;
        }
        (*(void (__fastcall **)(struct IImmersiveApplicationInternal *, __int64))(*(_QWORD *)v43 + 368LL))(v43, 2LL);
        v41 = v28;
      }
      if ( (*(unsigned __int8 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v45 + 416LL))(v45) )
      {
        v29 = 1;
        goto LABEL_40;
      }
    }
    else
    {
      v17 = 0;
      v18 = -2147024891;
      if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0xCu, &WPP_29b7c553b8593986cdf6175cf369b117_Traceguids);
      }
    }
  }
  else
  {
    v17 = 0;
    v18 = 1;
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      LODWORD(v37) = (*(unsigned __int8 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v45 + 416LL))(v45);
      WPP_SF_ll(WPP_GLOBAL_Control->Logger, v24, v25, 0, v37);
    }
  }
LABEL_39:
  v29 = 0;
LABEL_40:
  if ( v19 )
  {
    ReleaseSRWLockExclusive(v19);
  }
  if ( (int)v10 >= 0 && v17 )
  {
    v42 = v51;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v42);
    v30 = v42;
    if ( !v42 )
    {
      v57 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Foundation.Collections.ValueSet",
        0x28u,
        0x27u);
      LODWORD(v10) = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
                       (__int64)v57,
                       (__int64 *)&v42);
      v57 = 0LL;
      if ( (int)v10 < 0 )
      {
LABEL_58:
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v42);
        goto LABEL_59;
      }
      v30 = v42;
    }
    v44 = v30;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v44);
    LODWORD(v10) = ViewSizePreferenceHelpers::SetTargetViewSizePreference(
                     (Windows::Internal::ShellHelpers::PropertySetHelper *)&v44,
                     *(_DWORD *)a4);
    if ( (int)v10 >= 0 )
    {
      if ( v54 )
      {
        LOBYTE(v31) = 1;
        v32 = PositionerPropertySetHelpers::SetAppActivationResponse((PositionerPropertySetHelpers *)&v44, v31);
      }
      else
      {
        v32 = ViewSizePreferenceHelpers::SetSourceViewSizePreference(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v44,
                (unsigned int)v52,
                *((_DWORD *)a4 + 1));
      }
      LODWORD(v10) = v32;
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v44);
    if ( (int)v10 >= 0 )
    {
      if ( v29 )
      {
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)CApplicationManagerUtility::g_pIAMGlobals[21].Ptr + 24LL))(CApplicationManagerUtility::g_pIAMGlobals[21].Ptr);
      }
      if ( !v41
        || (LODWORD(v10) = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplicationInternal *, struct Windows::Foundation::Collections::IPropertySet *, struct IPresentationRequestedArgs *, struct IImmersiveApplicationInternal *))(**((_QWORD **)v47 + 15) + 152LL))(
                             *((_QWORD *)v47 + 15),
                             v43,
                             v42,
                             v53,
                             v45),
            (int)v10 >= 0) )
      {
        LODWORD(v10) = CAppViewManager::_TrySwitchToApplication(
                         (IUnknown **)v47,
                         (void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, __int64 *))v43,
                         v42);
      }
    }
    goto LABEL_58;
  }
LABEL_59:
  v33 = 0;
  LODWORD(v42) = 0;
  v34 = CApplicationManagerUtility::g_pIAMGlobals;
  v53 = (struct IPresentationRequestedArgs *)CApplicationManagerUtility::g_pIAMGlobals;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( (int)v10 < 0 )
  {
    if ( v43 && v46 && v46 != v43 )
    {
      (*(void (__fastcall **)(_QWORD, struct IImmersiveApplicationInternal *, struct IImmersiveApplicationInternal *, _QWORD))(**((_QWORD **)v47 + 15) + 104LL))(
        *((_QWORD *)v47 + 15),
        v43,
        v46,
        0LL);
    }
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xFu, &WPP_29b7c553b8593986cdf6175cf369b117_Traceguids, (int)v10);
    }
    goto LABEL_67;
  }
  if ( !v17 )
  {
LABEL_67:
    v35 = v48;
    goto LABEL_68;
  }
  v35 = v48;
  if ( v48 && (*(unsigned __int8 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v43 + 472LL))(v43) )
  {
    LODWORD(v10) = CAppViewManager::_AddPresentedWindowCallbackTrigger(
                     (__int64)v47,
                     1,
                     (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))v43,
                     (__int64)v49,
                     (IUnknown *)v35,
                     &v42);
    v33 = (int)v42;
  }
LABEL_68:
  if ( v34 )
  {
    ReleaseSRWLockExclusive(v34);
  }
  if ( v35 && !v33 )
  {
    if ( (int)v10 < 0 )
    {
      v18 = (int)v10;
    }
    CAppViewManager::_s_QueueCallback(v45, (IUnknown *)v35, v18);
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x10u, &WPP_29b7c553b8593986cdf6175cf369b117_Traceguids, v18);
    }
  }
  if ( (int)v10 >= 0 )
  {
    v10 = (CAppViewManager *)(v17 != 0);
  }
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v58, (int)v10);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v45);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v43);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v46);
  CAutoApplicationCreationResourceGuarantee::~CAutoApplicationCreationResourceGuarantee((CAutoApplicationCreationResourceGuarantee *)v55);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v50);
  CAppViewManagerTelemetry::ShowViewAsyncWorker::~ShowViewAsyncWorker(v58);
  return (unsigned int)v10;
}
