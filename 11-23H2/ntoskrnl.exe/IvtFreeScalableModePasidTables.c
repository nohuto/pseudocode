/*
 * XREFs of IvtFreeScalableModePasidTables
 * Callers:
 *     IvtAllocateScalableModePasidTables
 *     IvtFreePasidTable
 * Callees:
 *     ExtEnvFreeMemory
 *     ExtEnvFreePhysicalMemory
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __fastcall IvtFreeScalableModePasidTables(__int64 a1, unsigned __int64 a2)
{
  unsigned __int8 CurrentIrql; // di
  _DWORD *SchedulerAssist; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rdx
  __int64 *v12; // rax
  __int64 v13; // rcx
  unsigned __int8 v14; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v16; // r8
  int v17; // eax
  bool v18; // zf
  void **v19; // rdi
  __int64 v20; // rsi
  void *v21; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 15 )
    {
      LODWORD(v6) = 0x8000;
    }
    else
    {
      v6 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
    }
    SchedulerAssist[5] |= v6;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 208), &LockHandle);
  v9 = *(_QWORD *)a2;
  v10 = *(_QWORD **)(a2 + 8);
  if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2
    || *v10 != a2
    || (*v10 = v9,
        *(_QWORD *)(v9 + 8) = v10,
        v11 = *(_QWORD *)(a2 + 16),
        v12 = *(__int64 **)(a2 + 24),
        *(_QWORD *)(v11 + 8) != a2 + 16)
    || *v12 != a2 + 16 )
  {
    __fastfail(3u);
  }
  *v12 = v11;
  *(_QWORD *)(v11 + 8) = v12;
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v11, v7, v8);
  v13 = (unsigned int)KiIrqlFlags;
  if ( (_DWORD)KiIrqlFlags )
  {
    v14 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v14 <= 0xFu && CurrentIrql <= 0xFu && v14 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v13 = (unsigned int)CurrentIrql + 1;
      v16 = CurrentPrcb->SchedulerAssist;
      v17 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v18 = (v17 & v16[5]) == 0;
      v16[5] &= v17;
      if ( v18 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  if ( ((*(_DWORD *)(a2 + 36) >> 6) & 0x3FFF) != 0 )
  {
    v19 = (void **)(a2 + 56);
    v20 = (*(_DWORD *)(a2 + 36) >> 6) & 0x3FFF;
    do
    {
      if ( *v19 )
      {
        ExtEnvFreePhysicalMemory(v13, *v19, 0x1000u, *(_DWORD *)(a1 + 272));
      }
      ++v19;
      --v20;
    }
    while ( v20 );
  }
  v21 = *(void **)(a2 + 48);
  if ( v21 )
  {
    ExtEnvFreePhysicalMemory(
      v13,
      v21,
      (8 * ((*(_DWORD *)(a2 + 36) >> 6) & 0x3FFF) + 4095) & 0xFFFFF000,
      *(_DWORD *)(a1 + 272));
  }
  ExtEnvFreeMemory(v13, a2);
}
