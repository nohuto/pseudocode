/*
 * XREFs of EdpScheduleAppWork
 * Callers:
 *     EdpAuditLogApplicationLearningNetwork
 * Callees:
 *     <none>
 */

__int64 __fastcall EdpScheduleAppWork(_DEVICE_OBJECT *a1)
{
  unsigned int v1; // ebx
  _IO_WORKITEM *WorkItem; // rax

  v1 = 0;
  if ( a1 )
  {
    WorkItem = IoAllocateWorkItem(a1);
    if ( WorkItem )
    {
      IoQueueWorkItemEx(WorkItem, EdpAuditNetworkAppEvtCallBack, DelayedWorkQueue, 0LL);
    }
    else
    {
      return 8;
    }
  }
  else
  {
    return 87;
  }
  return v1;
}
