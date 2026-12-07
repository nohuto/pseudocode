/*
 * XREFs of ?OnIncomingTransitionStarted@TransitionCoordinator@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CancelFacadeTimeoutTimer@TransitionCoordinator@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z
 */

__int64 __fastcall TransitionCoordinator::OnIncomingTransitionStarted(
        TransitionCoordinator *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  char *v4; // rbx
  __int64 v5; // r8
  int *v6; // r9
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 64) )
  {
    return 0LL;
  }
  v4 = (char *)this - 88;
  TransitionCoordinator::CancelFacadeTimeoutTimer((TransitionCoordinator *)((char *)this - 88), a2, a3, a4);
  v7 = TransitionCoordinator::StopCoordination((__int64)v4, 0, v5, v6);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    266LL,
    (__int64)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
