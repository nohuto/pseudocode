/*
 * XREFs of KeQuerySchedulingGroupHistory
 * Callers:
 *     PspQueryRateControlHistory
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeQueryPerformanceCounter
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __fastcall KeQuerySchedulingGroupHistory(__int64 a1, _QWORD *a2, _DWORD *a3, _DWORD *a4)
{
  unsigned int v8; // eax
  __int64 *v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rax
  LARGE_INTEGER v13; // rax
  unsigned __int64 v14; // r8
  LARGE_INTEGER v15; // rcx
  unsigned __int64 v16; // rax
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v21; // eax
  bool v22; // zf
  _KLOCK_QUEUE_HANDLE v23; // [rsp+20h] [rbp-28h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+50h] [rbp+8h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  memset(&v23, 0, sizeof(v23));
  KeAcquireInStackQueuedSpinLock(&KiSchedulingGroupLock, &v23);
  v8 = KeNumberProcessors_0;
  *a2 = 0LL;
  if ( v8 )
  {
    v9 = (__int64 *)(a1 + 176);
    v10 = v8;
    v11 = 0LL;
    do
    {
      v12 = *v9;
      v9 += 53;
      v11 |= v12;
      *a2 = v11;
      --v10;
    }
    while ( v10 );
  }
  *a3 = PsDfssGenerationLengthMS;
  v13 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v14 = (unsigned int)*a3;
  v15 = v13;
  v16 = 1000 * (v13.QuadPart - *(_QWORD *)(a1 + 24));
  *(LARGE_INTEGER *)(a1 + 24) = v15;
  *a4 = v16 / PerformanceFrequency.QuadPart / v14;
  KxReleaseQueuedSpinLock((signed __int64)&v23);
  OldIrql = v23.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v23.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v21 = ~(unsigned __int16)(-1LL << (v23.OldIrql + 1));
      v22 = (v21 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v21;
      if ( v22 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
}
