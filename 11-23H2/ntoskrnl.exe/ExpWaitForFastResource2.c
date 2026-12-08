/*
 * XREFs of ExpWaitForFastResource2
 * Callers:
 *     ExpAcquireFastResourceExclusiveSlow
 *     ExpAcquireFastResourceSharedSlow
 * Callees:
 *     DbgPrintEx
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     KeWaitForSingleObject
 *     PerfLogExecutiveResourceWait
 */

NTSTATUS __fastcall ExpWaitForFastResource2(_DWORD *a1, __int64 a2, int a3)
{
  unsigned int v6; // ebx
  unsigned int v7; // edi
  _DWORD *v8; // r14
  NTSTATUS result; // eax
  _WORK_QUEUE_ITEM *Pool2; // rax
  LARGE_INTEGER Timeout; // [rsp+38h] [rbp-50h] BYREF
  _DWORD *v12; // [rsp+40h] [rbp-48h]

  __incgsdword(0x8A68u);
  v6 = 0;
  v7 = 0;
  v8 = a1 + 15;
  v12 = a1 + 15;
  ++a1[15];
  Timeout.QuadPart = -5000000LL;
  while ( 1 )
  {
    result = KeWaitForSingleObject((PVOID)(a2 + 24), WrResource, 0, 0, &Timeout);
    if ( result != STATUS_TIMEOUT )
    {
      break;
    }
    ++v6;
    if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
    {
      PerfLogExecutiveResourceWait(a3, (__int64)a1, v6);
    }
    ++v7;
    Timeout.QuadPart = ExpTimeout;
    if ( ExResourceTimeoutCount && v7 > ExResourceTimeoutCount )
    {
      v7 = 0;
      DbgPrintEx(0, 0, "Possible deadlock. Use !locks %p to determine the resource owner\n", a1);
      Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'oTeR');
      if ( Pool2 )
      {
        Pool2->WorkerRoutine = (void (__fastcall *)(void *))ExpResourceTimeoutCaptureLiveDump;
        Pool2->Parameter = Pool2;
        Pool2->List.Flink = 0LL;
        Pool2[1].List.Flink = (struct _LIST_ENTRY *)KeGetCurrentThread();
        Pool2[1].List.Blink = (struct _LIST_ENTRY *)a1;
        LODWORD(Pool2[1].WorkerRoutine) = *v8;
        HIDWORD(Pool2[1].WorkerRoutine) = ExResourceTimeoutCount;
        ExQueueWorkItem(Pool2, DelayedWorkQueue);
      }
      __debugbreak();
    }
  }
  return result;
}
