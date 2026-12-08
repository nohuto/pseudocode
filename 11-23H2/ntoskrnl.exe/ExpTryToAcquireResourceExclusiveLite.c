/*
 * XREFs of ExpTryToAcquireResourceExclusiveLite
 * Callers:
 *     ExTryToAcquireResourceExclusiveLite
 * Callees:
 *     ExpTryAcquireResourceExclusive
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     PerfLogExecutiveResourceAcquire
 */

char __fastcall ExpTryToAcquireResourceExclusiveLite(PERESOURCE a1)
{
  unsigned int v2; // esi
  struct _KTHREAD *CurrentThread; // r14
  ULONG ContentionCount; // r12d
  int v5; // ebp
  int v6; // r15d
  char v7; // di
  ULONG v8; // ecx
  ULONG v9; // eax
  unsigned __int64 OldIrql; // r14
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v14; // eax
  bool v15; // zf
  _KLOCK_QUEUE_HANDLE v17[2]; // [rsp+20h] [rbp-38h] BYREF

  memset(v17, 0, 24);
  v2 = 0;
  CurrentThread = KeGetCurrentThread();
  ContentionCount = 0;
  v5 = DWORD1(PerfGlobalGroupMask[0]) & 0x20000;
  v6 = 65537;
  __incgsdword(0x8AE0u);
  KeAcquireInStackQueuedSpinLock(&a1->SpinLock, v17);
  v7 = ExpTryAcquireResourceExclusive((__int64)a1);
  if ( v7 )
  {
    v8 = a1->OwnerEntry.TableSize & 7;
    a1->OwnerEntry.OwnerThread = (ERESOURCE_THREAD)CurrentThread;
    a1->OwnerEntry.TableSize = v8 | 8;
    if ( v5 )
    {
      v2 = 1;
      v6 = 65569;
      ContentionCount = a1->ContentionCount;
    }
  }
  else if ( (a1->ReservedLowFlags & 0x80u) != 0 && (struct _KTHREAD *)a1->OwnerEntry.OwnerThread == CurrentThread )
  {
    v9 = a1->OwnerEntry.TableSize + 8;
    a1->OwnerEntry.TableSize = v9;
    if ( v5 )
    {
      ContentionCount = a1->ContentionCount;
      v2 = v9 >> 3;
      v6 = 65585;
    }
    v7 = 1;
  }
  else
  {
    v7 = 0;
  }
  KxReleaseQueuedSpinLock(v17);
  OldIrql = v17[0].OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v17[0].OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v14 = ~(unsigned __int16)(-1LL << (v17[0].OldIrql + 1));
      v15 = (v14 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v14;
      if ( v15 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  if ( v7 )
  {
    __incgsdword(0x8AE4u);
    __incgsdword(0x8A64u);
  }
  if ( v5 )
  {
    PerfLogExecutiveResourceAcquire(v6, (__int64)a1, v2, ContentionCount);
  }
  return v7;
}
