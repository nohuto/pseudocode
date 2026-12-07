/*
 * XREFs of MiQueueWorkingSetRequest
 * Callers:
 *     MiCaptureAllWorkingSetAccessBits
 *     MiEmptyAllWorkingSets
 *     MiTrimNoStealPagesFromWorkingSets
 *     MmTrimFilePagesFromWorkingSets
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeResetEvent
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall MiQueueWorkingSetRequest(__int64 a1, int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // esi
  unsigned __int64 OldIrql; // rbp
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v13; // eax
  bool v14; // zf
  _KLOCK_QUEUE_HANDLE v15; // [rsp+30h] [rbp-28h] BYREF

  memset(&v15, 0, sizeof(v15));
  if ( (*(_DWORD *)(a1 + 4) & 0x10) != 0 )
  {
    return 0LL;
  }
  v3 = *(_QWORD *)(a1 + 16920);
  if ( !v3 )
  {
    return 0LL;
  }
  KeAcquireInStackQueuedSpinLock(&qword_140C69880, &v15);
  if ( !*(_DWORD *)(v3 + 40) )
  {
    KeResetEvent((PRKEVENT)v3);
  }
  if ( (a2 & *(_DWORD *)(v3 + 40)) == a2 )
  {
    v7 = 0;
  }
  else
  {
    v7 = 1;
    *(_DWORD *)(v3 + 40) |= a2;
  }
  KxReleaseQueuedSpinLock((signed __int64)&v15, v4, v5, v6);
  OldIrql = v15.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v15.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v13 = ~(unsigned __int16)(-1LL << (v15.OldIrql + 1));
      v14 = (v13 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v13;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  if ( v7 )
  {
    KeSetEvent((PRKEVENT)(v3 + 96), 0, 0);
  }
  if ( a2 != 1024 )
  {
    KeWaitForSingleObject((PVOID)v3, WrVirtualMemory, 0, 0, 0LL);
  }
  return 1LL;
}
