/*
 * XREFs of ?OnIncomingTransitionStarted@TransitionCoordinator@@UEAAJXZ @ 0x1803E0B60
 * Callers:
 *     <none>
 * Callees:
 *     ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z @ 0x18000A718 (-StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTele.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CancelFacadeTimeoutTimer@TransitionCoordinator@@AEAAJXZ @ 0x1803E0AFC (-CancelFacadeTimeoutTimer@TransitionCoordinator@@AEAAJXZ.c)
 */

__int64 __fastcall TransitionCoordinator::OnIncomingTransitionStarted(TransitionCoordinator *this)
{
  char *v1; // rbx
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 72) )
    return 0LL;
  v1 = (char *)this - 88;
  TransitionCoordinator::CancelFacadeTimeoutTimer((TransitionCoordinator *)((char *)this - 88));
  v2 = TransitionCoordinator::StopCoordination((__int64)v1, 0);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x100,
    (int)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
