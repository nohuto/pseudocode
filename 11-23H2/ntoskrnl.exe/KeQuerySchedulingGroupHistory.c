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
  unsigned __int64 v17; // rtt
  __int64 v18; // r9
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v23; // eax
  bool v24; // zf
  _KLOCK_QUEUE_HANDLE v25; // [rsp+20h] [rbp-28h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+50h] [rbp+8h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  memset(&v25, 0, sizeof(v25));
  KeAcquireInStackQueuedSpinLock(&KiSchedulingGroupLock, &v25);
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
  v17 = v16 / PerformanceFrequency.QuadPart;
  *a4 = v16 / PerformanceFrequency.QuadPart / v14;
  KxReleaseQueuedSpinLock((signed __int64)&v25, v17 % v14, v14, v18);
  OldIrql = v25.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v25.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v23 = ~(unsigned __int16)(-1LL << (v25.OldIrql + 1));
      v24 = (v23 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v23;
      if ( v24 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
}
