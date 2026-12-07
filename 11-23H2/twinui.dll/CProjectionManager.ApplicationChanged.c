/*
 * XREFs of ?ApplicationChanged@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$TraceDbgMsg@AEAY0EH@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EH@$$CBG@Z
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z
 */

__int64 __fastcall CProjectionManager::ApplicationChanged(__int64 a1, struct IImmersiveApplication *a2, int a3)
{
  if ( a3 == 6
    && *(_DWORD *)(a1 + 108)
    && CProjectingAppList::IsProjectedView((RTL_SRWLOCK *)(a1 + 40), (struct IUnknown *)a2) )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[71]>(L"CProjectionManager::ApplicationChanged - stop "
                                                                           "projection on IAC_CLOSED");
    CProjectionManager::_DoStopProjecting(a1 - 160, a2, 0LL, 1);
  }
  return 0LL;
}
