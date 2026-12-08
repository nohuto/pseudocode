/*
 * XREFs of PpmCancelExitLatencyTrace
 * Callers:
 *     KdPowerTransitionEx
 *     PpmIdleCompleteExitLatencyTrace
 * Callees:
 *     <none>
 */

__int64 __fastcall PpmCancelExitLatencyTrace(struct _KPRCB *a1)
{
  _PPM_IDLE_STATES *IdleStates; // r8
  __int64 result; // rax

  IdleStates = a1->PowerState.IdleStates;
  if ( IdleStates )
  {
    if ( IdleStates->ExitLatencyTraceEnabled )
    {
      IdleStates->ExitLatencyCountdown = PpmExitLatencySamplingPercentage != 0;
      result = (__int64)a1->PowerState.IdleStates;
      *(_BYTE *)(result + 3) = 0;
      *(_QWORD *)(result + 64) = 0LL;
    }
  }
  return result;
}
