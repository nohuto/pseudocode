/*
 * XREFs of MiGetUltraMdlContext
 * Callers:
 *     MmMapMdl
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiAllocatePool
 *     MiCreateUltraThreadContextHelper
 *     MiDeleteUltraMapContext
 *     MiInitializePageColorBase
 *     RtlpInterlockedPopEntrySList
 */

PSLIST_ENTRY MiGetUltraMdlContext()
{
  unsigned int v0; // ebx
  unsigned int v1; // esi
  unsigned __int64 v2; // rdi
  PSLIST_ENTRY result; // rax
  PVOID Pool; // rdi
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v13; // eax
  bool v14; // zf
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v15 = 0LL;
  v0 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
  v1 = 0;
  v2 = __rdtsc() >> 4;
  do
  {
    LODWORD(v2) = v2 & 7;
    result = RtlpInterlockedPopEntrySList((PSLIST_HEADER)(qword_140C685F8 + ((8LL * v0 + (unsigned int)v2) << 6)));
    if ( result )
    {
      return result;
    }
    LOBYTE(v2) = v2 + 1;
    ++v1;
  }
  while ( v1 < 8 );
  if ( (unsigned int)dword_140C685F0 >= 0x80 )
  {
    return 0LL;
  }
  Pool = MiAllocatePool(64LL, 0x28uLL, 0x6D55694Du);
  if ( !Pool )
  {
    return 0LL;
  }
  MiInitializePageColorBase(0LL, v0 + 1, (__int64)&v15);
  if ( !(unsigned int)MiCreateUltraThreadContextHelper((__int64)Pool + 8, 3u, (__int64)&v15, 0) )
  {
    ExFreePoolWithTag(Pool, 0);
    return 0LL;
  }
  v5 = 0;
  KeAcquireInStackQueuedSpinLock(&qword_140C685B0, &LockHandle);
  if ( (unsigned int)dword_140C685F0 >= 0x80 )
  {
    v5 = 1;
  }
  else
  {
    ++dword_140C685F0;
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v6, v7, v8);
  OldIrql = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && LockHandle.OldIrql <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v13 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v14 = (v13 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v13;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  if ( v5 )
  {
    MiDeleteUltraMapContext((__int64)Pool + 8, 3u);
    ExFreePoolWithTag(Pool, 0);
    return 0LL;
  }
  return (PSLIST_ENTRY)Pool;
}
