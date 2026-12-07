/*
 * XREFs of ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z
 * Callees:
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CProjectionManager::_MoveToNextMonitor(
        CProjectionManager *this,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3,
        char a4)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v9)(__int64, __int64, struct IImmersiveMonitor *, struct IImmersiveMonitor **); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  ProjectionManagerTelemetry *v15; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IImmersiveMonitor *v18; // [rsp+50h] [rbp+8h] BYREF

  v4 = *((_QWORD *)this + 34);
  v18 = 0LL;
  v9 = *(__int64 (__fastcall **)(__int64, __int64, struct IImmersiveMonitor *, struct IImmersiveMonitor **))(*(_QWORD *)v4 + 104LL);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v18);
  v10 = v9(v4, 1LL, a3, &v18);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 1486LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_9;
  }
  v10 = CProjectionManager::_SwitchAppToThisMonitor(this, a2, v18, a4);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 1487LL;
    goto LABEL_5;
  }
  if ( ProjectionManagerTelemetry::IsEnabled(v13) )
  {
    v15 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                          v14,
                                          (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(v15, L"placing projected view on second screen");
  }
  v11 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v18);
  return v11;
}
