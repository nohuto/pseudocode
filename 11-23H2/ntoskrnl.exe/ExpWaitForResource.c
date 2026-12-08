/*
 * XREFs of ExpWaitForResource
 * Callers:
 *     ExAcquireFastResourceExclusive
 *     ExAcquireFastResourceShared
 *     ExAcquireFastResourceSharedStarveExclusive
 *     ExAcquireSharedWaitForExclusive
 *     ExpAcquireResourceExclusiveLite
 *     ExpAcquireResourceSharedLite
 *     ExpAcquireSharedStarveExclusive
 * Callees:
 *     _guard_dispatch_icall
 *     DbgPrintEx
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     KeWaitForSingleObject
 *     PerfLogExecutiveResourceWait
 */

NTSTATUS __fastcall ExpWaitForResource(PERESOURCE a1, __int64 a2, int a3, void (__fastcall *a4)(_DWORD *))
{
  unsigned int v8; // edi
  unsigned int v9; // esi
  ULONG *p_ContentionCount; // r15
  NTSTATUS result; // eax
  _WORK_QUEUE_ITEM *Pool2; // rax
  LARGE_INTEGER Timeout; // [rsp+38h] [rbp-50h] BYREF
  ULONG *v14; // [rsp+40h] [rbp-48h]

  __incgsdword(0x8A68u);
  v8 = 0;
  v9 = 0;
  p_ContentionCount = &a1->ContentionCount;
  v14 = &a1->ContentionCount;
  ++a1->ContentionCount;
  Timeout.QuadPart = -5000000LL;
  while ( 1 )
  {
    result = KeWaitForSingleObject((PVOID)(a2 + 24), WrResource, 0, 0, &Timeout);
    if ( result != STATUS_TIMEOUT )
    {
      break;
    }
    ++v8;
    if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
    {
      PerfLogExecutiveResourceWait(a3, (__int64)a1, v8);
    }
    ++v9;
    Timeout.QuadPart = ExpTimeout;
    if ( ExResourceTimeoutCount && v9 > ExResourceTimeoutCount )
    {
      v9 = 0;
      DbgPrintEx(0, 0, "Possible deadlock. Use !locks %p to determine the resource owner\n", a1);
      Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'oTeR');
      if ( Pool2 )
      {
        Pool2->WorkerRoutine = (void (__fastcall *)(void *))ExpResourceTimeoutCaptureLiveDump;
        Pool2->Parameter = Pool2;
        Pool2->List.Flink = 0LL;
        Pool2[1].List.Flink = (struct _LIST_ENTRY *)KeGetCurrentThread();
        Pool2[1].List.Blink = &a1->SystemResourcesList;
        LODWORD(Pool2[1].WorkerRoutine) = *p_ContentionCount;
        HIDWORD(Pool2[1].WorkerRoutine) = ExResourceTimeoutCount;
        ExQueueWorkItem(Pool2, DelayedWorkQueue);
      }
      __debugbreak();
    }
    if ( a4 )
    {
      a4(a1);
    }
  }
  return result;
}
