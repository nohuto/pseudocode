/*
 * XREFs of EmpRuleUpdateWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     EmpUpdateRuleState
 *     ExAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

signed __int32 EmpRuleUpdateWorkerThread()
{
  __int64 v0; // rsi
  char v1; // al
  char v2; // al
  char v3; // bl
  signed __int32 result; // eax

  ExAcquirePushLockExclusiveEx(&EmpEvaluationQueueLock, 0);
  while ( 1 )
  {
    v0 = EmpRuleUpdateQueue;
    if ( !EmpRuleUpdateQueue )
    {
      break;
    }
    EmpRuleUpdateQueue = *(_QWORD *)EmpRuleUpdateQueue;
    v1 = _InterlockedExchangeAdd64((volatile signed __int64 *)&EmpEvaluationQueueLock, 0xFFFFFFFFFFFFFFFFuLL);
    if ( (v1 & 2) != 0 && (v1 & 4) == 0 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&EmpEvaluationQueueLock);
    }
    KeAbPostRelease((ULONG_PTR)&EmpEvaluationQueueLock);
    ExAcquirePushLockExclusiveEx(&EmpDatabaseLock, 0);
    EmpUpdateRuleState(*(_QWORD *)(v0 - 8), *(_QWORD *)(v0 + 8));
    v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)&EmpDatabaseLock, 0xFFFFFFFFFFFFFFFFuLL);
    if ( (v2 & 2) != 0 && (v2 & 4) == 0 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&EmpDatabaseLock);
    }
    KeAbPostRelease((ULONG_PTR)&EmpDatabaseLock);
    ExFreePoolWithTag((PVOID)(v0 - 8), 'uqME');
    ExAcquirePushLockExclusiveEx(&EmpEvaluationQueueLock, 0);
  }
  v3 = _InterlockedExchangeAdd64((volatile signed __int64 *)&EmpEvaluationQueueLock, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (v3 & 2) != 0 && (v3 & 4) == 0 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&EmpEvaluationQueueLock);
  }
  result = KeAbPostRelease((ULONG_PTR)&EmpEvaluationQueueLock);
  _InterlockedExchange(&EmpWorkerBusy, 0);
  return result;
}
