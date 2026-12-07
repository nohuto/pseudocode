/*
 * XREFs of ?DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ
 *     ?FindProjectedViewOnMonitor@CProjectingAppList@@QEAAJPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z
 *     ?Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CProjectionManager::DisplaySettingsChange(__int64 a1, struct IUnknown *a2, unsigned int a3)
{
  __int64 v6; // rcx
  ProjectionManagerTelemetry *v7; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  ProjectionManagerTelemetry *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  ProjectionManagerTelemetry *v14; // rax
  int v15; // [rsp+30h] [rbp+8h] BYREF
  struct IImmersiveApplication *i; // [rsp+48h] [rbp+20h] BYREF

  if ( *(_DWORD *)(a1 + 120) )
  {
    if ( ProjectionManagerTelemetry::IsEnabled(a1) )
    {
      v7 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                           v6,
                                           (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(v7, L"CProjectionManager::DisplaySettingsChange(%d)", a3);
    }
    CProjectionManager::_OnMonitorLayoutChange((CProjectionManager *)(a1 - 144));
    if ( (a3 & 0x20) != 0
      && ((int (__fastcall *)(struct IUnknown *, int *))a2->lpVtbl[2].QueryInterface)(a2, &v15) >= 0
      && !v15 )
    {
      if ( ProjectionManagerTelemetry::IsEnabled(v9) )
      {
        v11 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                              v10,
                                              (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
        ProjectionManagerTelemetry::TraceDbgMsg_(
          v11,
          L"CProjectionManager::DisplaySettingsChange - single monitor disconnected.");
      }
      for ( i = 0LL;
            ;
            (*(void (__fastcall **)(_QWORD, struct IImmersiveApplication *, _QWORD))(**(_QWORD **)(a1 + 136) + 56LL))(
              *(_QWORD *)(a1 + 136),
              i,
              0LL) )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&i);
        if ( (int)CProjectingAppList::FindProjectedViewOnMonitor((RTL_SRWLOCK *)(a1 + 56), a2, &i) < 0 )
        {
          break;
        }
        if ( ProjectionManagerTelemetry::IsEnabled(v12) )
        {
          v14 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                v13,
                                                (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v14,
            L"CProjectionManager::DisplaySettingsChange - close projected view on disconnected monitor");
        }
        CProjectingAppList::Remove((RTL_SRWLOCK *)(a1 + 56), (struct IUnknown *)i);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&i);
    }
  }
  return 0LL;
}
