/*
 * XREFs of ?ApplicationChanged@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180088FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x180008CCC (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ??$TraceDbgMsg@AEAY0EH@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EH@$$CBG@Z @ 0x1803503B0 (--$TraceDbgMsg@AEAY0EH@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EH@$$CBG@Z.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x180354FA0 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 */

__int64 __fastcall CProjectionManager::ApplicationChanged(__int64 a1, struct IImmersiveApplication *a2, int a3)
{
  if ( a3 == 6 && *(_DWORD *)(a1 + 108) && CProjectingAppList::IsProjectedView((RTL_SRWLOCK *)(a1 + 40), a2) )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[71]>(L"CProjectionManager::ApplicationChanged - stop "
                                                                           "projection on IAC_CLOSED");
    CProjectionManager::_DoStopProjecting(a1 - 160, a2, 0LL, 1LL);
  }
  return 0LL;
}
