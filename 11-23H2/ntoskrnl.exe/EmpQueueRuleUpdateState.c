/*
 * XREFs of EmpQueueRuleUpdateState
 * Callers:
 *     EmpClientRuleRegisterNotification
 *     EmpProviderDeregisterEntry
 *     EmpProviderRegister
 *     EmProviderDeregister
 *     EmProviderRegisterEntry
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExfTryToWakePushLock
 *     ExQueueWorkItem
 *     KeAbPostRelease
 */

signed __int32 __fastcall EmpQueueRuleUpdateState(__int64 a1, __int64 a2)
{
  _QWORD *i; // rax
  _QWORD *Pool2; // rax

  ExAcquirePushLockExclusiveEx(&EmpEvaluationQueueLock, 0);
  for ( i = (_QWORD *)EmpRuleUpdateQueue; i; i = (_QWORD *)*i )
  {
    if ( *(i - 1) == a1 )
    {
      if ( i != (_QWORD *)8 )
      {
        i[1] = 0LL;
        goto LABEL_9;
      }
      break;
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'uqME');
  if ( Pool2 )
  {
    *Pool2 = a1;
    Pool2[2] = a2;
    Pool2[1] = EmpRuleUpdateQueue;
    EmpRuleUpdateQueue = (__int64)(Pool2 + 1);
    if ( !EmpWorkerBusy )
    {
      _InterlockedExchange(&EmpWorkerBusy, 1);
      ExQueueWorkItem(&EmpRuleUpdateWorker, DelayedWorkQueue);
    }
  }
LABEL_9:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EmpEvaluationQueueLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&EmpEvaluationQueueLock);
  }
  return KeAbPostRelease((ULONG_PTR)&EmpEvaluationQueueLock);
}
