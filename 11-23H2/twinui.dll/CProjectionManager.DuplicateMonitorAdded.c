/*
 * XREFs of ?DuplicateMonitorAdded@CProjectionManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ
 */

__int64 __fastcall CProjectionManager::DuplicateMonitorAdded(CProjectionManager *this)
{
  __int64 v2; // rcx
  ProjectionManagerTelemetry *v3; // rax

  if ( ProjectionManagerTelemetry::IsEnabled((__int64)this) )
  {
    v3 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                         v2,
                                         (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(v3, L"CProjectionManager::DuplicateMonitorAdded");
  }
  CProjectionManager::_OnMonitorLayoutChange((CProjectionManager *)((char *)this - 136));
  return 0LL;
}
