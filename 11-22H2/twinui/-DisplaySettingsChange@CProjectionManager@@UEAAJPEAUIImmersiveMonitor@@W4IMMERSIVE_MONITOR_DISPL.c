/*
 * XREFs of ?DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1800140E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x180014154 (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18003ECA0 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18003ECE0 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180042534 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FindProjectedViewOnMonitor@CProjectingAppList@@QEAAJPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x18011380E (-FindProjectedViewOnMonitor@CProjectingAppList@@QEAAJPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApp.c)
 *     ?Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z @ 0x18034B5CC (-Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CProjectionManager::DisplaySettingsChange(__int64 a1, struct IImmersiveMonitor *a2, unsigned int a3)
{
  __int64 v6; // rcx
  ProjectionManagerTelemetry *v7; // rax
  unsigned __int64 v9; // rdx
  unsigned __int8 v10; // cl
  __int64 v11; // rcx
  ProjectionManagerTelemetry *v12; // rax
  unsigned __int64 v13; // rdx
  unsigned __int8 v14; // cl
  __int64 v15; // rcx
  ProjectionManagerTelemetry *v16; // rax
  int v17; // [rsp+30h] [rbp+8h] BYREF
  struct IImmersiveApplication *i; // [rsp+48h] [rbp+20h] BYREF

  if ( *(_DWORD *)(a1 + 120) )
  {
    if ( ProjectionManagerTelemetry::IsEnabled(a1, (unsigned __int64)a2) )
    {
      v7 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                           v6,
                                           _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(v7, L"CProjectionManager::DisplaySettingsChange(%d)", a3);
    }
    CProjectionManager::_OnMonitorLayoutChange((CProjectionManager *)(a1 - 144));
    if ( (a3 & 0x20) != 0
      && (*(int (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 48LL))(a2, &v17) >= 0
      && !v17 )
    {
      if ( ProjectionManagerTelemetry::IsEnabled(v10, v9) )
      {
        v12 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                              v11,
                                              _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
        ProjectionManagerTelemetry::TraceDbgMsg_(
          v12,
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
        if ( (int)CProjectingAppList::FindProjectedViewOnMonitor((CProjectingAppList *)(a1 + 56), a2, &i) < 0 )
          break;
        if ( ProjectionManagerTelemetry::IsEnabled(v14, v13) )
        {
          v16 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                v15,
                                                _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v16,
            L"CProjectionManager::DisplaySettingsChange - close projected view on disconnected monitor");
        }
        CProjectingAppList::Remove((CProjectingAppList *)(a1 + 56), i);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&i);
    }
  }
  return 0LL;
}
