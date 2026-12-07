/*
 * XREFs of ?UmfdCancelServerOutstandingRequests@@YAJPEAX@Z
 * Callers:
 *     ?UninitializeProcess@UmfdHostLifeTimeManager@@SAXXZ
 *     ?UninitializeThread@UmfdHostLifeTimeManager@@SAXXZ
 * Callees:
 *     ?Cancel@CWaitableWorkItem@CMultipleConsumerWorkQueue@@QEAAXXZ
 *     ?DequeueWorkItem@CWorkItemQueue@@QEBAPEAVCWorkItem@1@XZ
 */

CMultipleConsumerWorkQueue::CWaitableWorkItem *__fastcall UmfdCancelServerOutstandingRequests(_SLIST_HEADER **a1)
{
  CMultipleConsumerWorkQueue::CWaitableWorkItem *result; // rax

  while ( 1 )
  {
    result = CWorkItemQueue::DequeueWorkItem(*a1);
    if ( !result )
    {
      break;
    }
    CMultipleConsumerWorkQueue::CWaitableWorkItem::Cancel(result);
  }
  return result;
}
