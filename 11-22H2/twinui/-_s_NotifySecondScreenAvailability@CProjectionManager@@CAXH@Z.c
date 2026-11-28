/*
 * XREFs of ?_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z @ 0x1800899BC
 * Callers:
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x180014154 (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
 *     ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x180089930 (-PerformDelayedInitialization@CProjectionManager@@UEAAJXZ.c)
 * Callees:
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18003ECA0 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18003ECE0 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180042534 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 */

void __fastcall CProjectionManager::_s_NotifySecondScreenAvailability(__int64 a1)
{
  __int64 v1; // rcx
  ProjectionManagerTelemetry *v2; // rax
  unsigned int Buffer; // [rsp+40h] [rbp+8h] BYREF

  Buffer = a1;
  if ( ProjectionManagerTelemetry::IsEnabled(a1) )
  {
    v2 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                         v1,
                                         (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v2,
      L"CProjectionManager::_s_NotifySecondScreenAvailability - sending WNF notification with value: %d",
      Buffer);
  }
  RtlPublishWnfStateData(WNF_IMSN_PROJECTIONDISPLAYAVAILABLE, 0LL, &Buffer, 4u, 0LL);
}
