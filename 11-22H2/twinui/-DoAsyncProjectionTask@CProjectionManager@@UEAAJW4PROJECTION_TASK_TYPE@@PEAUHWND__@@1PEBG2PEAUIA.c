/*
 * XREFs of ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z @ 0x18034A5E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18000D110 (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000D530 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18001AC00 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18003ECA0 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18003ECE0 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180042534 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x180089CCC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@@WRL@Microsoft@@QEAA@.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$TraceDbgMsg@AEAY0GA@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GA@$$CBG@Z @ 0x180349854 (--$TraceDbgMsg@AEAY0GA@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GA@$$CBG@Z.c)
 *     _lambda_677d3530ae33a13a96cd12e1a78ad683_::_lambda_677d3530ae33a13a96cd12e1a78ad683_ @ 0x180349D14 (_lambda_677d3530ae33a13a96cd12e1a78ad683_--_lambda_677d3530ae33a13a96cd12e1a78ad683_.c)
 *     _lambda_677d3530ae33a13a96cd12e1a78ad683_::_lambda_677d3530ae33a13a96cd12e1a78ad683__0 @ 0x180349DB4 (_lambda_677d3530ae33a13a96cd12e1a78ad683_--_lambda_677d3530ae33a13a96cd12e1a78ad683__0.c)
 *     _lambda_677d3530ae33a13a96cd12e1a78ad683_::__lambda_677d3530ae33a13a96cd12e1a78ad683_ @ 0x180349F48 (_lambda_677d3530ae33a13a96cd12e1a78ad683_--__lambda_677d3530ae33a13a96cd12e1a78ad683_.c)
 *     ??1DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x18034A00C (--1DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0PEBG1@Z @ 0x18034BA70 (-StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0PEBG1@Z.c)
 *     ?_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z @ 0x1803502A4 (-_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z.c)
 */

__int64 __fastcall CProjectionManager::DoAsyncProjectionTask(
        __int64 a1,
        unsigned int a2,
        HWND a3,
        HWND a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        struct IAsyncCallback *a7)
{
  __int64 v11; // rcx
  ProjectionManagerTelemetry *v12; // rax
  int v13; // esi
  __int64 v14; // r9
  IImmersiveRawInputTouchNotification *v15; // rax
  IImmersiveRawInputTouchNotification *v16; // rbx
  IUnknown **v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  ProjectionManagerTelemetry *v20; // rax
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v23; // [rsp+48h] [rbp-B8h] BYREF
  HWND v24; // [rsp+50h] [rbp-B0h] BYREF
  HWND v25; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v27[3]; // [rsp+68h] [rbp-98h] BYREF
  char v28; // [rsp+80h] [rbp-80h]
  _QWORD v29[3]; // [rsp+88h] [rbp-78h] BYREF
  char v30; // [rsp+A0h] [rbp-60h]
  __int64 v31[12]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v32[40]; // [rsp+110h] [rbp+10h] BYREF

  v23 = a2;
  v25 = a3;
  v24 = a4;
  if ( ProjectionManagerTelemetry::IsEnabled(a1) )
  {
    v12 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                          v11,
                                          (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v12,
      L"CProjectionManager::DoAsyncProjectionTask - called with taskType: %d, hwndTarget: 0x%p, hwndAnchor: 0x%p, pszDispl"
       "ayInstanceId: %ls, pszAEPDeviceIdToDisconnect=%ls, pCallback: 0x%p",
      a2,
      a3,
      a4,
      a5,
      a6,
      a7);
  }
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v32,
    (__int64)"DoProjectionTaskActivity");
  v32[0] = &ProjectionManagerTelemetry::DoProjectionTaskActivity::`vftable';
  ProjectionManagerTelemetry::DoProjectionTaskActivity::StartActivity(
    (ProjectionManagerTelemetry::DoProjectionTaskActivity *)v32,
    a2,
    a3,
    a4,
    a5,
    a6);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 40));
  v13 = 0;
  if ( *(_BYTE *)(a1 + 56) )
  {
    v13 = -2147024891;
  }
  else
  {
    if ( *(struct IAsyncCallback **)(a1 + 48) != a7 )
    {
      ppvOut = a7;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&ppvOut);
      ppvOut = *(void **)(a1 + 48);
      *(_QWORD *)(a1 + 48) = a7;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    }
    *(_BYTE *)(a1 + 56) = 1;
  }
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 40));
  if ( v13 < 0 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[96]>(L"CProjectionManager::DoAsyncProjectionTask - th"
                                                                           "ere is a pending task; the current call will fail");
LABEL_28:
    if ( a7 )
      CProjectionManager::_s_NotifyCallback(a7, v13);
    goto LABEL_30;
  }
  v26 = a1 - 136;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v26);
  memset(v29, 0, sizeof(v29));
  v30 = 0;
  if ( !a5
    || (v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v29,
                (__int64)a5,
                0xFFFFFFFFFFFFFFFFuLL,
                v14),
        v13 >= 0) )
  {
    memset(v27, 0, sizeof(v27));
    v28 = 0;
    if ( !a6
      || (v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v27,
                  (__int64)a6,
                  0xFFFFFFFFFFFFFFFFuLL,
                  v14),
          v13 >= 0) )
    {
      lambda_677d3530ae33a13a96cd12e1a78ad683_::_lambda_677d3530ae33a13a96cd12e1a78ad683__0(
        (__int64)v31,
        &v26,
        &v23,
        &v25,
        &v24,
        (__int64)v29,
        (__int64)v27);
      v15 = (IImmersiveRawInputTouchNotification *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
      v16 = v15;
      if ( v15 )
      {
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>(v15);
        lambda_677d3530ae33a13a96cd12e1a78ad683_::_lambda_677d3530ae33a13a96cd12e1a78ad683_(
          (__int64)v16 + 16,
          (__int64)v31);
        *(_QWORD *)v16 = off_180478430;
      }
      else
      {
        v16 = 0LL;
      }
      v24 = (HWND)v16;
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
      v17 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(a1 - 104, &v25);
      v13 = IUnknown_QueryService(
              *v17,
              &IID_IImmersiveApplicationManager,
              &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
              &ppvOut);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v25);
      if ( v13 < 0
        || (v13 = (*(__int64 (__fastcall **)(void *, IImmersiveRawInputTouchNotification *))(*(_QWORD *)ppvOut + 128LL))(
                    ppvOut,
                    v16),
            v13 < 0) )
      {
        if ( ProjectionManagerTelemetry::IsEnabled(v18) )
        {
          v20 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                v19,
                                                (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v20,
            L"CProjectionManager::DoAsyncProjectionTask - Failed to add delayed operation: 0x%x",
            (unsigned int)v13);
        }
        AcquireSRWLockExclusive((PSRWLOCK)(a1 + 40));
        *(_BYTE *)(a1 + 56) = 0;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 48));
        ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 40));
        v13 = -2147418113;
      }
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
      lambda_677d3530ae33a13a96cd12e1a78ad683_::__lambda_677d3530ae33a13a96cd12e1a78ad683_(v31);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
  if ( a1 != 136 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 136) + 16LL))(a1 - 136);
  if ( v13 < 0 )
    goto LABEL_28;
LABEL_30:
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v32, v13);
  ProjectionManagerTelemetry::DoProjectionTaskActivity::~DoProjectionTaskActivity((ProjectionManagerTelemetry::DoProjectionTaskActivity *)v32);
  return (unsigned int)v13;
}
