/*
 * XREFs of PopPowerAggregatorWorker
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopPowerAggregatorDiagTraceEvent
 *     PopPowerAggregatorInvokeStateMachine
 *     PopReleaseRwLock
 */

void PopPowerAggregatorWorker()
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
  PopPowerAggregatorDiagTraceEvent(&POP_ETW_EVENT_POWER_AGGREGATOR_WORKER_START, 0, 0LL);
  qword_140C3BC10 = (__int64)KeGetCurrentThread();
  while ( (dword_140C3AAC8 & 2) != 0 )
  {
    dword_140C3AAC8 &= ~2u;
    PopPowerAggregatorInvokeStateMachine();
  }
  qword_140C3BC10 = 0LL;
  dword_140C3AAC8 &= ~1u;
  PopPowerAggregatorDiagTraceEvent(&POP_ETW_EVENT_POWER_AGGREGATOR_WORKER_END, 0, 0LL);
  PopReleaseRwLock(&PopPowerAggregatorLock);
}
