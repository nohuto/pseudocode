/*
 * XREFs of ?_SwitchAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIAsyncCallback@@@Z
 * Callers:
 *     _lambda_73bca28b4d92a1291c49cf8f8a9be4e0_::operator()
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_969bc20e60ce3cfb522e54902316147a___1_long_::Invoke
 * Callees:
 *     ??0?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z
 *     ??0?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@@WRL@Microsoft@@QEAA@XZ
 *     ??1SwitchAsyncWorker@CAppViewManagerTelemetry@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_ContinueSwitchAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@VSwitchAsyncWorker@CAppViewManagerTelemetry@@PEAUIAsyncCallback@@@Z
 *     ?_EvaluateFrameworkViewTypeForSwitchHelper@CAppViewManager@@AEAAJPEAUHWND__@@0PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEA_N@Z
 *     ?_ShowViewAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0AEBUShowViewAsyncOptions@1@PEAUIPropertySet@Collections@Foundation@Windows@@PEAUIAsyncCallback@@PEAUIPresentationRequestedArgs@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Split@SwitchAsyncWorker@CAppViewManagerTelemetry@@QEAA?AV12@XZ
 *     ?StartActivity@SwitchAsyncWorker@CAppViewManagerTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _lambda_4eb51ed923c3c5026d1aa1b932d3fcbb_::__lambda_4eb51ed923c3c5026d1aa1b932d3fcbb_
 *     _lambda_4eb51ed923c3c5026d1aa1b932d3fcbb_::_lambda_4eb51ed923c3c5026d1aa1b932d3fcbb_
 *     _lambda_4eb51ed923c3c5026d1aa1b932d3fcbb_::_lambda_4eb51ed923c3c5026d1aa1b932d3fcbb__0
 *     _lambda_9532c6789f8817c10f052c0604d56f68_::operator()
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CAppViewManager::_SwitchAsyncWorker(
        CAppViewManager *a1,
        HWND a2,
        HWND a3,
        int a4,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a5,
        struct IAsyncCallback *a6)
{
  RTL_SRWLOCK *v10; // rbx
  int v11; // edi
  struct IAsyncCallback *v12; // rax
  struct IAsyncCallback *v13; // rbx
  unsigned int v14; // ebx
  CAppViewManagerTelemetry::SwitchAsyncWorker *v15; // rax
  struct IPresentationRequestedArgs *v17; // [rsp+30h] [rbp-D0h]
  bool v18; // [rsp+40h] [rbp-C0h] BYREF
  CAppViewManager *v19; // [rsp+48h] [rbp-B8h] BYREF
  HWND v20; // [rsp+50h] [rbp-B0h] BYREF
  int v21; // [rsp+58h] [rbp-A8h] BYREF
  struct IAsyncCallback *v22; // [rsp+60h] [rbp-A0h] BYREF
  HWND v23; // [rsp+68h] [rbp-98h] BYREF
  __int64 v24; // [rsp+70h] [rbp-90h] BYREF
  int v25; // [rsp+78h] [rbp-88h]
  __int64 v26; // [rsp+80h] [rbp-80h]
  volatile signed __int32 *v27[40]; // [rsp+90h] [rbp-70h] BYREF
  volatile signed __int32 *v28[40]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v29; // [rsp+310h] [rbp+210h]
  volatile signed __int32 *v30[40]; // [rsp+320h] [rbp+220h] BYREF
  volatile signed __int32 *v31[40]; // [rsp+460h] [rbp+360h] BYREF
  __int64 v32[86]; // [rsp+5A0h] [rbp+4A0h] BYREF

  v20 = a2;
  v23 = a3;
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v27,
    (__int64)"SwitchAsyncWorker");
  v27[0] = (volatile signed __int32 *)&CAppViewManagerTelemetry::SwitchAsyncWorker::`vftable';
  CAppViewManagerTelemetry::SwitchAsyncWorker::StartActivity((CAppViewManagerTelemetry::SwitchAsyncWorker *)v27);
  v18 = 0;
  v10 = CApplicationManagerUtility::g_pIAMGlobals;
  v19 = (CAppViewManager *)CApplicationManagerUtility::g_pIAMGlobals;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v11 = CAppViewManager::_EvaluateFrameworkViewTypeForSwitchHelper(a1, a2, a3, a5, &v18);
  if ( v10 )
  {
    ReleaseSRWLockExclusive(v10);
  }
  if ( v11 >= 0 && v18 )
  {
    v21 = a4 | 2;
    v19 = a1;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v19);
    CAppViewManagerTelemetry::SwitchAsyncWorker::Split((__int64)v27, v30);
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v31,
      (__int64)v30);
    v31[0] = (volatile signed __int32 *)&CAppViewManagerTelemetry::SwitchAsyncWorker::`vftable';
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v28,
      (__int64)v31);
    v28[0] = (volatile signed __int32 *)&CAppViewManagerTelemetry::SwitchAsyncWorker::`vftable';
    v29 = 1;
    v22 = a6;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v22);
    lambda_4eb51ed923c3c5026d1aa1b932d3fcbb_::_lambda_4eb51ed923c3c5026d1aa1b932d3fcbb__0(
      (__int64)v32,
      &v19,
      &v20,
      &v23,
      &v21,
      (__int64)v30,
      (__int64)v28,
      (__int64 *)&v22);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v22);
    if ( v29 )
    {
      v29 = 0;
      lambda_9532c6789f8817c10f052c0604d56f68_::operator()((__int64)v28);
    }
    CAppViewManagerTelemetry::SwitchAsyncWorker::~SwitchAsyncWorker(v28);
    v12 = (struct IAsyncCallback *)operator new(704LL, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v12;
    if ( v12 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>((__int64)v12);
      lambda_4eb51ed923c3c5026d1aa1b932d3fcbb_::_lambda_4eb51ed923c3c5026d1aa1b932d3fcbb_((__int64)v13 + 16, v32);
      *(_QWORD *)v13 = off_1807CFDA8;
    }
    else
    {
      v13 = 0LL;
    }
    v20 = (HWND)v13;
    v24 = 0LL;
    v25 = 0;
    v26 = 0LL;
    v14 = CAppViewManager::_ShowViewAsyncWorker(
            a1,
            a3,
            a2,
            (const struct CAppViewManager::ShowViewAsyncOptions *)&v24,
            0LL,
            v13,
            0LL);
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v27, v14);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v20);
    lambda_4eb51ed923c3c5026d1aa1b932d3fcbb_::__lambda_4eb51ed923c3c5026d1aa1b932d3fcbb_((__int64)v32);
    CAppViewManagerTelemetry::SwitchAsyncWorker::~SwitchAsyncWorker(v31);
    CAppViewManagerTelemetry::SwitchAsyncWorker::~SwitchAsyncWorker(v30);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v19);
  }
  else
  {
    v15 = (CAppViewManagerTelemetry::SwitchAsyncWorker *)CAppViewManagerTelemetry::SwitchAsyncWorker::Split(
                                                           (__int64)v27,
                                                           v30);
    v14 = CAppViewManager::_ContinueSwitchAsyncWorker(a1, a2, a3, a4, v15, a6, (__int64)v17);
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v27, v14);
  }
  CAppViewManagerTelemetry::SwitchAsyncWorker::~SwitchAsyncWorker(v27);
  return v14;
}
