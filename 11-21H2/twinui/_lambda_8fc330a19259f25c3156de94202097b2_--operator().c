/*
 * XREFs of _lambda_8fc330a19259f25c3156de94202097b2_::operator() @ 0x180350DC0
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x180354590 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$TraceDbgMsg@AEAY0EC@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EC@$$CBG@Z @ 0x180350378 (--$TraceDbgMsg@AEAY0EC@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EC@$$CBG@Z.c)
 *     ?_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext@@@Z @ 0x1803561B0 (-_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext.c)
 */

__int64 __fastcall lambda_8fc330a19259f25c3156de94202097b2_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
    return 0LL;
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[66]>(L"CProjectionManager::_DoStartProjecting() Cleanup"
                                                                         " after errors ...");
  v2 = CProjectionManager::_RestoreViewPosition(
         *(CProjectionManager **)(a1 + 8),
         **(struct IImmersiveApplication ***)a1,
         **(struct IProjectionContext ***)(a1 + 16));
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3D2,
    (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
