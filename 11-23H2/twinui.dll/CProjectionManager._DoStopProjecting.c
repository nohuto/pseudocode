/*
 * XREFs of ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z
 *     ?ApplicationChanged@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z
 *     ?OnAppRemovedFromSwitchers@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z
 * Callees:
 *     ??$RevertScreenMode@AEA_N@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEA_N@Z
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??1_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ
 *     ?_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z
 *     ?_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext@@@Z
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z
 *     ?CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z
 *     ?GetAndClearRevertScreenMode@CProjectingAppList@@QEAA_NXZ
 *     ?GetProjectionContext@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAUIProjectionContext@@@Z
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z
 *     ?Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0K@Z
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CProjectionManager::_DoStopProjecting(
        __int64 a1,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        int a4)
{
  int ProjectionContext; // eax
  unsigned int v9; // ebx
  unsigned __int8 v10; // al
  unsigned int v11; // r14d
  __int64 v12; // rcx
  __int64 v13; // rcx
  ProjectionManagerTelemetry *v14; // rax
  __int64 (__fastcall *v15)(struct IImmersiveApplication *, __int64 *); // rbx
  int v16; // eax
  __int64 v17; // rdx
  __int64 *v18; // rcx
  __int64 *v19; // rcx
  CProjectionManager *v20; // rcx
  __int64 v21; // r12
  __int64 v22; // rdi
  __int64 (__fastcall *v23)(__int64, __int64, struct IImmersiveMonitor **); // rbx
  int v24; // eax
  __int64 v25; // rdx
  unsigned __int32 v26; // ebx
  __int64 v27; // rcx
  ProjectionManagerTelemetry *v28; // rax
  struct IProjectionContext *v29; // rcx
  int v31; // [rsp+20h] [rbp-E0h] BYREF
  struct IProjectionContext *v32; // [rsp+28h] [rbp-D8h] BYREF
  struct IImmersiveMonitor *v33; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v35[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v35,
    (__int64)"_DoStopProjectingActivity");
  v35[0] = (volatile signed __int32 *)&ProjectionManagerTelemetry::_DoStopProjectingActivity::`vftable';
  ProjectionManagerTelemetry::_DoStopProjectingActivity::StartActivity(
    (ProjectionManagerTelemetry::_DoStopProjectingActivity *)v35,
    a2,
    a3,
    a4);
  v32 = 0LL;
  ProjectionContext = CProjectingAppList::GetProjectionContext((RTL_SRWLOCK *)(a1 + 200), (struct IUnknown *)a2, &v32);
  v9 = ProjectionContext;
  if ( ProjectionContext < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1247LL,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)ProjectionContext);
LABEL_19:
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v32);
    goto LABEL_28;
  }
  CProjectingAppList::Remove((RTL_SRWLOCK *)(a1 + 200), (struct IUnknown *)a2);
  v10 = CProjectingAppList::GetAndClearRevertScreenMode((RTL_SRWLOCK *)(a1 + 200));
  v11 = v10;
  LOBYTE(v31) = v10;
  if ( ProjectionManagerTelemetry::IsEnabled(v12) )
  {
    v14 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                          v13,
                                          (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v14,
      L"CProjectionManager::_DoStopProjecting - tracking revert screen mode: %d",
      v11);
  }
  ProjectionManagerTelemetry::_DoStopProjectingActivity::RevertScreenMode<bool &>((__int64)v35, (char *)&v31);
  if ( a3 )
  {
    v34 = 0LL;
    v15 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64 *))(*(_QWORD *)a2 + 232LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v34);
    v16 = v15(a2, &v34);
    v9 = v16;
    if ( v16 < 0 )
    {
      v17 = 1262LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)v16);
      v18 = &v34;
LABEL_18:
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v18);
      goto LABEL_19;
    }
    v16 = CProjectionManager::_RestoreViewPosition((CProjectionManager *)a1, a3, v32);
    v9 = v16;
    if ( v16 < 0 )
    {
      v17 = 1265LL;
      goto LABEL_8;
    }
    (*(void (__fastcall **)(_QWORD, struct IImmersiveApplication *, struct IImmersiveApplication *))(**(_QWORD **)(a1 + 280) + 56LL))(
      *(_QWORD *)(a1 + 280),
      a2,
      a3);
    v19 = &v34;
    goto LABEL_21;
  }
  v21 = (*(__int64 (__fastcall **)(struct IProjectionContext *))(*(_QWORD *)v32 + 32LL))(v32);
  if ( !v21 )
  {
    goto LABEL_22;
  }
  v22 = *(_QWORD *)(a1 + 272);
  v33 = 0LL;
  v23 = *(__int64 (__fastcall **)(__int64, __int64, struct IImmersiveMonitor **))(*(_QWORD *)v22 + 48LL);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v33);
  v24 = v23(v22, v21, &v33);
  v9 = v24;
  if ( v24 < 0 )
  {
    v25 = 1280LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)v24);
    v18 = (__int64 *)&v33;
    goto LABEL_18;
  }
  v24 = CProjectionManager::_SwitchAppToThisMonitor((CProjectionManager *)a1, (struct IUnknown *)a2, v33, 1);
  v9 = v24;
  if ( v24 < 0 )
  {
    v25 = 1281LL;
    goto LABEL_17;
  }
  v19 = (__int64 *)&v33;
LABEL_21:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v19);
LABEL_22:
  if ( (_BYTE)v11 )
  {
    v26 = CcdSetDisplayProjectionMode((enum DISPLAYCONFIG_TOPOLOGY_ID)0x80000000);
    if ( ProjectionManagerTelemetry::IsEnabled(v27) )
    {
      v28 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                            (__int64)v20,
                                            (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v28,
        L"CProjectionManager::_DoStopProjecting - CcdSetDisplayProjectionMode(EXIT) returns 0x%x",
        v26);
    }
  }
  CProjectionManager::_DisconnectDisplayIfNeeded(v20, v32);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v35,
    0);
  v29 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(struct IProjectionContext *))(*(_QWORD *)v29 + 16LL))(v29);
  }
  v9 = 0;
LABEL_28:
  ProjectionManagerTelemetry::_DoStopProjectingActivity::~_DoStopProjectingActivity(v35);
  return v9;
}
