/*
 * XREFs of HalpTimerClockIpiRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     HalpScanForProfilingCorruption
 *     HalpTimerWatchdogTriggerSystemReset
 *     KeClockInterruptNotify
 */

char __fastcall HalpTimerClockIpiRoutine(__int64 a1)
{
  __int64 v1; // rdi
  _QWORD *v3; // rbx

  KeClockInterruptNotify(*(_QWORD *)(a1 + 136), *(_BYTE *)(*(_QWORD *)(a1 + 136) + 41LL), 2u);
  if ( KeGetCurrentPrcb()->ClockOwner && HalpWatchdogTimer )
  {
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - HalpTimerWatchdogLastReset > (unsigned __int64)HalpTimerWatchdogResetCount )
    {
      off_140C01CD0[0]();
    }
    if ( HalpTimerWatchdogResetCount == -1 )
    {
      HalpTimerWatchdogTriggerSystemReset(0);
    }
  }
  if ( SLODWORD(KeGetCurrentPrcb()->HalReserved[2]) <= 0 || (KeGetCurrentPrcb()->HalReserved[2] & 1) != 0 )
  {
    return 1;
  }
  LODWORD(v1) = KeGetPcr()->Prcb.Number;
  v3 = (_QWORD *)(HalpCounterSetInfo + 24 * v1);
  if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v3[2] >= 0x4C4B40uLL )
  {
    if ( (_QWORD *)*v3 != v3 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD))off_140C01BE8[0])(0LL, 0LL);
    }
    HalpScanForProfilingCorruption(v1);
    v3[2] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  return 1;
}
