/*
 * XREFs of _lambda_f6c29f60b57d90dbeceaac49c0bce911_::operator() @ 0x18034A114
 * Callers:
 *     wil::details::ScopeExitFn__lambda_f6c29f60b57d90dbeceaac49c0bce911___::_ScopeExitFn__lambda_f6c29f60b57d90dbeceaac49c0bce911___ @ 0x180349F94 (wil--details--ScopeExitFn__lambda_f6c29f60b57d90dbeceaac49c0bce911___--_ScopeExitFn__lambda_f6c2.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$TraceDbgMsg@AEAY0EC@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EC@$$CBG@Z @ 0x1803496AC (--$TraceDbgMsg@AEAY0EC@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EC@$$CBG@Z.c)
 *     ?_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext@@@Z @ 0x18034F534 (-_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext.c)
 */

__int64 __fastcall lambda_f6c29f60b57d90dbeceaac49c0bce911_::operator()(__int64 a1)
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
    (void *)0x3D1,
    (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
