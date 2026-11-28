/*
 * XREFs of ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x18000FD24
 * Callers:
 *     ?DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18000FCB0 (-DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 *     ?DuplicateMonitorAdded@CProjectionManager@@UEAAJXZ @ 0x180351640 (-DuplicateMonitorAdded@CProjectionManager@@UEAAJXZ.c)
 *     ?_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ @ 0x180355A34 (-_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ.c)
 * Callees:
 *     ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x180037A58 (-_ComputeScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180037AE8 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18004ACE8 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18004AD0C (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z @ 0x180097300 (-_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z.c)
 */

void __fastcall CProjectionManager::_OnMonitorLayoutChange(CProjectionManager *this)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned int v3; // esi
  unsigned __int64 v4; // rdx
  unsigned __int8 v5; // cl
  unsigned int v6; // ebp
  int v7; // edi
  __int64 v8; // rcx
  ProjectionManagerTelemetry *v9; // rax

  v2 = (RTL_SRWLOCK *)((char *)this + 256);
  v3 = CProjectionManager::_ComputeScreenMode();
  AcquireSRWLockExclusive(v2);
  v6 = *((_DWORD *)this + 62);
  *((_DWORD *)this + 62) = v3;
  v7 = 0;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  if ( ProjectionManagerTelemetry::IsEnabled(v5, v4) )
  {
    v9 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                         v8,
                                         _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v9,
      L"CProjectionManager::_OnMonitorLayoutChange - previous screenMode: %d, current screenMode: %d",
      v6,
      v3);
  }
  if ( (v3 == 1) != (v6 == 1) || !v6 )
  {
    LOBYTE(v7) = v3 != 1;
    CProjectionManager::_s_NotifySecondScreenAvailability(v7);
  }
}
