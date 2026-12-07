/*
 * XREFs of PsSetVmProcessorHostProcess
 * Callers:
 *     VmSetVpHostProcess
 * Callees:
 *     ExBlockOnAddressPushLock
 *     ExfUnblockPushLock
 *     ExQueueWorkItem
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 */

NTSTATUS __fastcall PsSetVmProcessorHostProcess(_QWORD *a1)
{
  volatile signed __int32 *v1; // rbx
  NTSTATUS result; // eax
  NTSTATUS v3; // ett
  signed __int64 v4; // rax
  signed __int32 v5[8]; // [rsp+0h] [rbp-70h] BYREF
  _KEVENT Event; // [rsp+30h] [rbp-40h] BYREF
  _WORK_QUEUE_ITEM WorkItem; // [rsp+48h] [rbp-28h] BYREF
  __int64 v8; // [rsp+80h] [rbp+10h] BYREF

  v1 = (volatile signed __int32 *)a1 + 543;
  memset(&Event, 0, sizeof(Event));
  memset(&WorkItem, 0, sizeof(WorkItem));
  _m_prefetchw((char *)a1 + 2172);
  result = *((_DWORD *)a1 + 543);
  for ( LODWORD(v8) = result; ; LODWORD(v8) = result )
  {
    if ( (result & 0x800000) != 0 )
    {
      if ( (result & 0x1000000) != 0 )
      {
        do
        {
          ExBlockOnAddressPushLock(&PsVmProcessorHostTransitionEvent, v1, &v8, 4uLL, 0LL);
          LODWORD(v8) = *v1;
          result = v8;
        }
        while ( (v8 & 0x1000000) != 0 );
      }
      return result;
    }
    v3 = result;
    result = _InterlockedCompareExchange(v1, result | 0x1800000, result);
    if ( v3 == result )
    {
      break;
    }
  }
  if ( !a1[316] )
  {
    _InterlockedOr(v1, 0x200000u);
    v4 = _InterlockedIncrement64(&PsNextSecurityDomain);
    a1[316] = v4;
    a1[317] = v4;
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  WorkItem.List.Flink = 0LL;
  WorkItem.WorkerRoutine = (void (__fastcall *)(void *))PspSetVmProcessorHostProcessWorkerRoutine;
  WorkItem.Parameter = &Event;
  ExQueueWorkItem(&WorkItem, CriticalWorkQueue);
  result = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  _InterlockedAnd(v1, 0xFEFFFFFF);
  _InterlockedOr(v5, 0);
  if ( PsVmProcessorHostTransitionEvent )
  {
    return ExfUnblockPushLock((__int64)&PsVmProcessorHostTransitionEvent, 0LL);
  }
  return result;
}
