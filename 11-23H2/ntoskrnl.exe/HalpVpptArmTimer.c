/*
 * XREFs of HalpVpptArmTimer
 * Callers:
 *     <none>
 * Callees:
 *     HalpAcquireHighLevelLock
 *     HalpTimerScaleCounter
 *     HalpVpptUpdatePhysicalTimer
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall HalpVpptArmTimer(__int64 *a1, int a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  __int64 v7; // r14
  int v8; // esi
  __int64 *v9; // rcx
  __int64 **v10; // rax
  __int64 v11; // rcx
  ULONGLONG v12; // r8
  unsigned __int64 v13; // rax
  int *v14; // rax
  int *i; // rdx
  __int64 v16; // rdx
  unsigned __int64 v17; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v21; // eax
  bool v22; // zf
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp+8h] BYREF

  v3 = a3;
  if ( ((a2 - 1) & 0xFFFFFFFD) != 0 )
  {
    return 3221225659LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)&HalpVpptPhysicalTimer + 228LL) == 2 )
  {
    v3 = HalpTimerScaleCounter(a3, *(_QWORD *)(*(_QWORD *)&HalpVpptPhysicalTimer + 192LL), 10000000LL);
  }
  byte_140C628D8 = HalpAcquireHighLevelLock(&qword_140C628D0);
  if ( *(int **)&HalpVpptQueue == &HalpVpptQueue )
  {
    v7 = 0LL;
    v8 = -1;
  }
  else
  {
    v7 = *(_QWORD *)(*(_QWORD *)&HalpVpptQueue + 32LL);
    v8 = *(_DWORD *)(*(_QWORD *)&HalpVpptQueue + 16LL);
  }
  if ( *((_BYTE *)a1 + 24) )
  {
    v9 = (__int64 *)*a1;
    v10 = (__int64 **)a1[1];
    if ( *(__int64 **)(*a1 + 8) != a1 || *v10 != a1 )
    {
      goto LABEL_19;
    }
    *v10 = v9;
    v9[1] = (__int64)v10;
  }
  PerformanceCounter.QuadPart = 0LL;
  v12 = RtlGetInterruptTimePrecise(&PerformanceCounter) + v3;
  v13 = 0LL;
  a1[4] = v12;
  if ( a2 != 3 )
  {
    v13 = v3;
  }
  a1[5] = v13;
  v14 = &HalpVpptQueue;
  for ( i = *(int **)&HalpVpptQueue; i != &HalpVpptQueue && v12 >= *((_QWORD *)i + 4); i = *(int **)i )
  {
    v14 = i;
  }
  v16 = *(_QWORD *)v14;
  if ( *(int **)(*(_QWORD *)v14 + 8LL) != v14 )
  {
LABEL_19:
    __fastfail(3u);
  }
  *a1 = v16;
  a1[1] = (__int64)v14;
  *(_QWORD *)(v16 + 8) = a1;
  *(_QWORD *)v14 = a1;
  if ( *(_QWORD *)(*(_QWORD *)&HalpVpptQueue + 32LL) != v7 || *(_DWORD *)(*(_QWORD *)&HalpVpptQueue + 16LL) != v8 )
  {
    HalpVpptUpdatePhysicalTimer(v11);
  }
  *((_DWORD *)a1 + 5) = 2;
  *((_BYTE *)a1 + 24) = 1;
  v17 = (unsigned __int8)byte_140C628D8;
  KxReleaseSpinLock((volatile signed __int64 *)&qword_140C628D0);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v17 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v21 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v17 + 1));
      v22 = (v21 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v21;
      if ( v22 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v17);
  return 0LL;
}
