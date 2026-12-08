/*
 * XREFs of PspTeardownPartition
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpPartitionDestroy
 *     KeAbPostRelease
 *     KeBugCheckEx
 *     KeLeaveCriticalRegionThread
 *     KeWaitForSingleObject
 *     MiDeletePartition
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PsDereferencePartition
 *     PsTerminateMinimalProcess
 */

LONG_PTR __fastcall PspTeardownPartition(_QWORD *Object)
{
  unsigned __int16 *v2; // rcx
  void *v3; // rcx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v5; // r15
  void *v6; // rbp
  void *v7; // r12
  PVOID v8; // rax

  if ( Object == PspSystemPartition )
  {
    KeBugCheckEx(0x18Eu, 1uLL, (ULONG_PTR)Object, 0LL, 0LL);
  }
  v2 = (unsigned __int16 *)*Object;
  if ( v2 )
  {
    MiDeletePartition(v2);
    *Object = 0LL;
  }
  v3 = (void *)Object[2];
  if ( v3 )
  {
    ExpPartitionDestroy(v3);
    Object[2] = 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(Object + 13, 0);
  v5 = Object[8];
  v6 = (void *)Object[14];
  v7 = (void *)Object[15];
  Object[8] = MmBadPointer;
  v8 = MmBadPointer;
  Object[15] = 0LL;
  Object[14] = v8;
  if ( (_InterlockedExchangeAdd64(Object + 13, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)Object + 13);
  }
  KeAbPostRelease((ULONG_PTR)(Object + 13));
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( v6 )
  {
    PsTerminateMinimalProcess((ULONG_PTR)v6, 0);
    KeWaitForSingleObject(v6, Executive, 0, 0, 0LL);
    ObfDereferenceObject(v6);
    ObCloseHandle(v7, 0);
  }
  PsDereferencePartition(v5);
  return ObfDereferenceObjectWithTag(Object, 'draH');
}
