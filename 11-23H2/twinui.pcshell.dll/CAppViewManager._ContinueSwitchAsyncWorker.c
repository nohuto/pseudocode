/*
 * XREFs of ?_ContinueSwitchAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@VSwitchAsyncWorker@CAppViewManagerTelemetry@@PEAUIAsyncCallback@@@Z
 * Callers:
 *     ?_SwitchAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIAsyncCallback@@@Z
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_4eb51ed923c3c5026d1aa1b932d3fcbb___1_long_::Invoke
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??1SwitchAsyncWorker@CAppViewManagerTelemetry@@QEAA@XZ
 *     ?_AddPresentedWindowCallbackTrigger@CAppViewManager@@AEAAJW4PresentedWindowWaitType@1@PEAUIImmersiveApplicationInternal@@PEAUHWND__@@PEAUIAsyncCallback@@PEAK@Z
 *     ?_PrepareToSwitchHelper@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEBUTransferWindowOptions@@PEAPEAUIImmersiveApplicationInternal@@PEA_N4@Z
 *     ?_s_QueueCallback@CAppViewManager@@CAXPEAUIImmersiveApplicationInternal@@PEAUIAsyncCallback@@J@Z
 *     ?_TrySwitchToApplication@CAppViewManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?PopulateSwitchAsyncPropertySet@@YAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AddSwitchAsyncContextToPositionerActivations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TransferToCurrentThread@SwitchAsyncWorker@CAppViewManagerTelemetry@@QEAA?AV12@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAppViewManager::_ContinueSwitchAsyncWorker(
        struct Windows::Foundation::Collections::IPropertySet *a1,
        HWND a2,
        HWND a3,
        int a4,
        CAppViewManagerTelemetry::SwitchAsyncWorker *a5,
        struct IAsyncCallback *a6,
        __int64 a7)
{
  CAppViewManager *v10; // rbx
  __int64 v11; // r14
  RTL_SRWLOCK *v12; // rdi
  __int64 v13; // r8
  int *v14; // r9
  int v15; // r13d
  struct IImmersiveApplicationInternal *v16; // rbx
  __int64 (__fastcall *v17)(struct IImmersiveApplicationInternal *, __int64, GUID *, __int64 *); // rsi
  int v18; // eax
  int v19; // eax
  char v21; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v22[7]; // [rsp+41h] [rbp-BFh] BYREF
  struct IImmersiveApplicationInternal *v23; // [rsp+48h] [rbp-B8h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v24; // [rsp+50h] [rbp-B0h] BYREF
  int v25; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v26; // [rsp+5Ch] [rbp-A4h]
  __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  HWND v28; // [rsp+68h] [rbp-98h]
  CAppViewManagerTelemetry::SwitchAsyncWorker *v29; // [rsp+70h] [rbp-90h]
  _QWORD v30[4]; // [rsp+78h] [rbp-88h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-68h] BYREF
  __int64 v32; // [rsp+B0h] [rbp-50h]
  volatile signed __int32 *v33[40]; // [rsp+C0h] [rbp-40h] BYREF

  v26 = a4;
  v28 = a2;
  v10 = a1;
  v24 = a1;
  v29 = a5;
  v30[3] = a5;
  CAppViewManagerTelemetry::SwitchAsyncWorker::TransferToCurrentThread(
    (__int64)a5,
    (struct wil::details::IFailureCallback *)v33);
  LODWORD(v11) = 0;
  v21 = 0;
  v22[0] = 0;
  v25 = 0;
  v23 = 0LL;
  v12 = CApplicationManagerUtility::g_pIAMGlobals;
  v30[2] = CApplicationManagerUtility::g_pIAMGlobals;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v30[1] = 0LL;
  v30[0] = a3;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v23);
  v15 = CAppViewManager::_PrepareToSwitchHelper(v10, a2, a3, a4, (__int64)v30, (__int64 *)&v23, &v21, v22);
  if ( v15 == 1 )
  {
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x11u, &WPP_29b7c553b8593986cdf6175cf369b117_Traceguids);
    }
    LODWORD(v11) = (*(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *, HWND, __int64, bool))(*(_QWORD *)v23 + 112LL))(
                     v23,
                     a3,
                     2LL,
                     (a4 & 1) == 0);
    if ( (int)v11 < 0 )
    {
      goto LABEL_10;
    }
    if ( a6 )
    {
      v27 = 0LL;
      v16 = v23;
      v17 = *(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *, __int64, GUID *, __int64 *))(*(_QWORD *)v23 + 352LL);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v27);
      v18 = v17(v16, 3LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v27);
      v10 = v24;
      if ( v18 >= 0 )
      {
        LODWORD(v11) = CAppViewManager::_AddPresentedWindowCallbackTrigger(
                         (__int64)v24,
                         2,
                         (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))v23,
                         (__int64)a3,
                         (IUnknown *)a6,
                         &v25);
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v27);
      if ( (int)v11 < 0 )
      {
LABEL_10:
        (*(void (__fastcall **)(struct IImmersiveApplicationInternal *, HWND, _QWORD))(*(_QWORD *)v23 + 224LL))(
          v23,
          a3,
          0LL);
      }
    }
  }
  if ( v12 )
  {
    ReleaseSRWLockExclusive(v12);
  }
  if ( v15 < 0 )
  {
    LODWORD(v11) = v15;
  }
  else if ( v21 )
  {
    v24 = 0LL;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_AddSwitchAsyncContextToPositionerActivations>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_AddSwitchAsyncContextToPositionerActivations>::GetImpl'::`2'::impl,
      1u,
      v13,
      v14);
    v32 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v19 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
            v32,
            (__int64 *)&v24);
    v32 = 0LL;
    if ( v19 >= 0 )
    {
      PopulateSwitchAsyncPropertySet((__int64)v28, (__int64)a3, v26, (__int64)v24);
    }
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)CApplicationManagerUtility::g_pIAMGlobals[21].Ptr + 24LL))(CApplicationManagerUtility::g_pIAMGlobals[21].Ptr);
    CAppViewManager::_TrySwitchToApplication(
      (IUnknown **)v10,
      (void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, __int64 *))v23,
      v24);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v24);
  }
  if ( a6 && !v25 )
  {
    CAppViewManager::_s_QueueCallback(v23, (IUnknown *)a6, v11);
  }
  if ( (int)v11 >= 0 )
  {
    v11 = v22[0] != 0;
  }
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v33, v11);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v23);
  CAppViewManagerTelemetry::SwitchAsyncWorker::~SwitchAsyncWorker(v33);
  CAppViewManagerTelemetry::SwitchAsyncWorker::~SwitchAsyncWorker((volatile signed __int32 **)v29);
  return (unsigned int)v11;
}
