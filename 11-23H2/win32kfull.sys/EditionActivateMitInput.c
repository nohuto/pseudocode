/*
 * XREFs of EditionActivateMitInput
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceSetCurrentCursorShape@CursorApiRouter@@QEAAXXZ
 *     DitTakeOver
 *     WaitForRitToCompleteLastCommand
 *     WakeRIT
 */

// write access to const memory has been detected, the output may be wrong!
__int64 EditionActivateMitInput()
{
  unsigned int v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  CursorApiRouter *v15; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9

  v0 = 1;
  gbInMitRitHandOff = 1;
  AddThreadWakeEventDispatcherToIOCP();
  EtwTraceDitWaitForRitDisEngagement();
  WakeRIT(0x10u);
  WaitForRitToCompleteLastCommand(v2, v1, v3, v4);
  if ( !gbMIT )
  {
    goto LABEL_5;
  }
  if ( !(unsigned int)DitTakeOver(v6, v5, v7) )
  {
    gbMIT = 0;
    WakeRIT(8u);
    WaitForRitToCompleteLastCommand(v18, v17, v19, v20);
LABEL_5:
    v0 = 0;
    goto LABEL_4;
  }
  WakeRIT(0x80u);
  WaitForRitToCompleteLastCommand(v9, v8, v10, v11);
  _InterlockedAnd(gdwMITWakeReason, 0xFFFFFFFE);
  _InterlockedExchange((volatile __int32 *)(SGDGetUserSessionState(v13, v12, v14) + 15984), 1);
  gbNoMoreDITHitTest = 0;
LABEL_4:
  gbInMitRitHandOff = 0;
  EnterLeaveCritMitRitHandOffHazard::ReleaseAllWaiters();
  CursorApiRouter::ForceSetCurrentCursorShape(v15);
  return v0;
}
