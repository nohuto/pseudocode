/*
 * XREFs of ?OnTimerElapsed@TransitionCoordinator@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z
 */

__int64 __fastcall TransitionCoordinator::OnTimerElapsed(TransitionCoordinator *this, __int64 a2, __int64 a3, int *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = TransitionCoordinator::StopCoordination((__int64)this - 104, 1, a3, a4);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      293LL,
      (__int64)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
