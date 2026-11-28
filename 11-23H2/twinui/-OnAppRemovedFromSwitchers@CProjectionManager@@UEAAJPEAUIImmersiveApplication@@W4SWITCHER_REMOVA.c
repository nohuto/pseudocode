/*
 * XREFs of ?OnAppRemovedFromSwitchers@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x18034AF50
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x18000D634 (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18003EC80 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18003ECC0 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180042514 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ??$TraceDbgMsg@AEAY0FD@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FD@$$CBG@Z @ 0x18034922C (--$TraceDbgMsg@AEAY0FD@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FD@$$CBG@Z.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x18034DD8C (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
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
  if ( CProjectingAppList::IsProjectedView(a1 + 6, a2) && a3 == 1 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[83]>(L"CProjectionManager::OnAppRemovedFromSwitchers "
                                                                           "- a projected view is closed by user");
    CProjectionManager::_DoStopProjecting(&a1[-19], a2, 0LL, 1LL);
  }
  return 0LL;
}
