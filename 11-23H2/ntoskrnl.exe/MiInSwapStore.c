/*
 * XREFs of MiInSwapStore
 * Callers:
 *     MmInSwapWorkingSet
 * Callees:
 *     ExQueueWorkItemToPartition
 *     KeInitializeEvent
 *     KeQueryPriorityThread
 *     KeWaitForSingleObject
 *     MiAllocatePool
 *     MiGetProcessPartition
 *     MiInSwapStoreContextDereference
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall MiInSwapStore(PVOID Object)
{
  char *Pool; // rax
  char *v3; // rbx
  __int64 ProcessPartition; // rax
  int v5; // r8d

  Pool = (char *)MiAllocatePool(64LL, 0x48uLL, 0x73536D4Du);
  v3 = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  KeInitializeEvent((PRKEVENT)(Pool + 40), NotificationEvent, 0);
  *(_QWORD *)v3 = 0LL;
  *((_QWORD *)v3 + 2) = MiInSwapStoreWorker;
  *((_QWORD *)v3 + 3) = v3;
  ObfReferenceObjectWithTag(Object, 'sWmM');
  *((_QWORD *)v3 + 4) = Object;
  *((_DWORD *)v3 + 16) = 2;
  KeQueryPriorityThread(KeGetCurrentThread());
  ProcessPartition = MiGetProcessPartition((__int64)Object);
  ExQueueWorkItemToPartition(v3, v5 + 32, 0xFFFFFFFF, *(_QWORD *)(ProcessPartition + 200));
  KeWaitForSingleObject(v3 + 40, WrKernel, 0, 0, (PLARGE_INTEGER)&Mi30Milliseconds);
  MiInSwapStoreContextDereference((volatile signed __int32 *)v3);
  return 0LL;
}
