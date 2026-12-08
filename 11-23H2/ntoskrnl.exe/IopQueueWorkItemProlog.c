/*
 * XREFs of IopQueueWorkItemProlog
 * Callers:
 *     IoQueueWorkItem
 *     IoQueueWorkItemEx
 *     IoQueueWorkItemToNode
 *     IoTryQueueWorkItem
 *     PnpDeviceCompletionRequestDestroy
 * Callees:
 *     KeBugCheckEx
 *     ObfReferenceObjectWithTag
 *     ObpPushStackInfo
 *     PsGetWorkOnBehalfThread
 */

__int64 __fastcall IopQueueWorkItemProlog(PIO_WORKITEM a1, __int64 a2, __int64 a3)
{
  _SINGLE_LIST_ENTRY *IoObject; // r15
  signed __int64 BugCheckParameter4; // rdi
  __int64 result; // rax
  _ETHREAD *CurrentThread; // rdi
  _ETHREAD *WorkOnBehalfThread; // rax
  struct _LIST_ENTRY *Flink; // rcx
  int v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = 0;
  if ( (IopFunctionPointerMask & 4) != 0 && (IopIrpExtensionStatus & 1) != 0 && KeGetCurrentIrql() < 2u )
  {
    Flink = KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink;
    if ( Flink )
    {
      a1->ActivityId = (_GUID)*Flink;
    }
    else
    {
      a1->ActivityId = 0LL;
    }
  }
  else
  {
    a1->ActivityId = 0LL;
  }
  if ( (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0 )
  {
    CurrentThread = (_ETHREAD *)KeGetCurrentThread();
    WorkOnBehalfThread = (_ETHREAD *)PsGetWorkOnBehalfThread(&CurrentThread->Tcb, &v12);
    a1->WorkOnBehalfThread = WorkOnBehalfThread;
    if ( WorkOnBehalfThread )
    {
      if ( !v12 )
      {
        ObfReferenceObjectWithTag(WorkOnBehalfThread, 'tlfD');
      }
    }
    else if ( KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[16] || PopEnergyEstimationEnabled )
    {
      ObfReferenceObjectWithTag(CurrentThread, 'tlfD');
      a1->WorkOnBehalfThread = CurrentThread;
    }
  }
  IoObject = (_SINGLE_LIST_ENTRY *)a1->IoObject;
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(IoObject - 6, 1, 1, 1953261124);
  }
  BugCheckParameter4 = _InterlockedIncrement64((volatile signed __int64 *)&IoObject[-6]);
  if ( BugCheckParameter4 <= 1 )
  {
    KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)IoObject, 0x10uLL, BugCheckParameter4);
  }
  result = (__int64)a1;
  a1->Context = (void *)a3;
  a1->Routine = (void (__fastcall *)(void *, void *, _IO_WORKITEM *))a2;
  return result;
}
