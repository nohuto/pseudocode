/*
 * XREFs of ?OnAppRemovedFromSwitchers@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$TraceDbgMsg@AEAY0FD@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FD@$$CBG@Z
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ
 */

__int64 __fastcall CProjectionManager::OnAppRemovedFromSwitchers(
        RTL_SRWLOCK *a1,
        struct IImmersiveApplication *a2,
        unsigned int a3)
{
  __int64 v6; // rcx
  ProjectionManagerTelemetry *v7; // rax

  if ( ProjectionManagerTelemetry::IsEnabled((__int64)a1) )
  {
    v7 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                         v6,
                                         (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(v7, L"CProjectionManager::OnAppRemovedFromSwitchers(%d)", a3);
  }
  if ( CProjectingAppList::IsProjectedView(a1 + 6, (struct IUnknown *)a2) && a3 == 1 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[83]>(L"CProjectionManager::OnAppRemovedFromSwitchers "
                                                                           "- a projected view is closed by user");
    CProjectionManager::_DoStopProjecting((__int64)&a1[-19], a2, 0LL, 1);
  }
  return 0LL;
}
