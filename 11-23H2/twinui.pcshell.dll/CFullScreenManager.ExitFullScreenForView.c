/*
 * XREFs of ?ExitFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_EXIT_REASON@@@Z
 * Callers:
 *     ?ExitFullScreen@CFullScreenManager@@UEAAJPEAUIImmersiveApplication@@W4FULL_SCREEN_EXIT_REASON@@@Z
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1FSMExitFullScreenForView@FullScreenManagerTelemetry@@QEAA@XZ
 *     ??I?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsViewFullScreen@CFullScreenManager@@UEAAJPEAUIApplicationView@@PEAH@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@FSMExitFullScreenForView@FullScreenManagerTelemetry@@QEAAXPEAUIApplicationView@@W4FULL_SCREEN_EXIT_REASON@@@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_eec20f64a69276a1868af05215daa949___
 */

__int64 __fastcall CFullScreenManager::ExitFullScreenForView(CFullScreenManager *a1, __int64 *a2, int a3)
{
  struct IApplicationView *v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  unsigned int v9; // ebx
  IUnknown *v10; // rcx
  DWORD v11; // edx
  __int64 *v12; // rbx
  HRESULT Service; // eax
  __int64 v14; // rdx
  int v16; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+28h] [rbp-D8h] BYREF
  int v18; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v19; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v20[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  if ( (int)CFullScreenManager::IsViewFullScreen(a1, (struct IApplicationView *)a2, &v18) >= 0 && v18 )
  {
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v20,
      (__int64)"FSMExitFullScreenForView");
    v20[0] = (volatile signed __int32 *)&FullScreenManagerTelemetry::FSMExitFullScreenForView::`vftable';
    FullScreenManagerTelemetry::FSMExitFullScreenForView::StartActivity((__int64)v20, a2, a3);
    if ( FullScreenPositionerHelpers::IsFullScreenCompatQuirkedApp(
           (int (__fastcall ***)(FullScreenPositionerHelpers *, GUID *, __int64 *))a2,
           v6) )
    {
      v9 = -2147024809;
LABEL_11:
      FullScreenManagerTelemetry::FSMExitFullScreenForView::~FSMExitFullScreenForView(v20);
      return v9;
    }
    LOBYTE(v16) = 0;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners>::GetImpl'::`2'::impl,
      1u,
      v7,
      v8);
    v10 = (IUnknown *)*((_QWORD *)a1 - 9);
    *((_QWORD *)&v19 + 1) = &v16;
    *(_QWORD *)&v19 = a2;
    ShellPositionerHelpers::PerformCallbackOnView__lambda_eec20f64a69276a1868af05215daa949___(v10, (__int64)a2, &v19);
    if ( !(_BYTE)v16 )
    {
      v17 = 0LL;
      v12 = (__int64 *)*Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::operator&((__int64)&v17, &v19);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v12);
      Service = IUnknown_QueryService(
                  *((IUnknown **)a1 - 9),
                  &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                  &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                  (void **)v12);
      v9 = Service;
      if ( Service < 0 )
      {
        v14 = 215LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"pcshell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
          (const char *)(unsigned int)Service);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v17);
        goto LABEL_11;
      }
      Service = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64))(*(_QWORD *)v17 + 32LL))(v17, a2, 3LL);
      v9 = Service;
      if ( Service < 0 )
      {
        v14 = 216LL;
        goto LABEL_10;
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v17);
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v20,
      v11);
    FullScreenManagerTelemetry::FSMExitFullScreenForView::~FSMExitFullScreenForView(v20);
  }
  return 0LL;
}
