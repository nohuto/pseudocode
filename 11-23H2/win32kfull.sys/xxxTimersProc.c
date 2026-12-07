/*
 * XREFs of xxxTimersProc
 * Callers:
 *     RawInputThread
 * Callees:
 *     ?CoalescableDueTime@@YAKPEBUtagTIMER@@@Z
 *     ?xxxReadyTimer@@YAXPEAUtagTIMER@@K@Z
 *     _guard_dispatch_icall_nop
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ThreadLockExchangeWorker
 */

// write access to const memory has been detected, the output may be wrong!
BOOLEAN xxxTimersProc()
{
  BOOLEAN result; // al
  _QWORD v1[3]; // [rsp+50h] [rbp-88h] BYREF
  ULONG64 v2; // [rsp+68h] [rbp-70h]

  gbTimersProcActive = 1;
  v1[2] = 0LL;
  gbRITAlerted = 0;
  do
  {
    gbRITRescan = 0;
    v2 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    gcmsLastTimer = v2;
    v1[0] = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = v1;
    v1[1] = 0LL;
    ThreadUnlockWorker1();
  }
  while ( gbRITRescan );
  gdmsNextTimer = 0x7FFFFFFF;
  guNextCoalescableTimerDue = 0x7FFFFFFF;
  result = KeSetTimer(gptmrMaster, (LARGE_INTEGER)-21474836470000LL, 0LL);
  gbTimersProcActive = 0;
  return result;
}
