/*
 * XREFs of HalpVpptAcknowledgeInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     HalpAcquireHighLevelLock
 *     HalpTimerGetInternalData
 *     HalpVpptUpdatePhysicalTimer
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     RtlGetInterruptTimePrecise
 */

void __fastcall HalpVpptAcknowledgeInterrupt(__int64 a1)
{
  __int64 InternalData; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  ULONGLONG InterruptTimePrecise; // rax
  ULONGLONG v6; // rcx
  int *v7; // rdx
  int *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v15; // eax
  bool v16; // zf
  LARGE_INTEGER PerformanceCounter; // [rsp+30h] [rbp+8h] BYREF

  byte_140C628D8 = HalpAcquireHighLevelLock(&qword_140C628D0);
  InternalData = HalpTimerGetInternalData(*(__int64 *)&HalpVpptPhysicalTimer);
  (*(void (__fastcall **)(__int64))(v3 + 120))(InternalData);
  if ( (unsigned __int8)((__int64 (*)(void))HalpVpptSkipApi)() )
  {
    goto LABEL_21;
  }
  if ( *(_QWORD *)&HalpVpptQueue == a1 )
  {
    v4 = **(_QWORD **)&HalpVpptQueue;
    if ( *(int **)(*(_QWORD *)&HalpVpptQueue + 8LL) != &HalpVpptQueue
      || *(_QWORD *)(v4 + 8) != *(_QWORD *)&HalpVpptQueue )
    {
      goto LABEL_19;
    }
    *(_QWORD *)&HalpVpptQueue = **(_QWORD **)&HalpVpptQueue;
    *(_QWORD *)(v4 + 8) = &HalpVpptQueue;
    if ( *(_QWORD *)(a1 + 40) )
    {
      PerformanceCounter.QuadPart = 0LL;
      InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
      v6 = *(_QWORD *)(a1 + 32);
      if ( v6 <= InterruptTimePrecise )
      {
        do
        {
          v6 += *(_QWORD *)(a1 + 40);
        }
        while ( v6 <= InterruptTimePrecise );
        *(_QWORD *)(a1 + 32) = v6;
      }
      v7 = *(int **)&HalpVpptQueue;
      v8 = &HalpVpptQueue;
      while ( v7 != &HalpVpptQueue && v6 >= *((_QWORD *)v7 + 4) )
      {
        v8 = v7;
        v7 = *(int **)v7;
      }
      v4 = *(_QWORD *)v8;
      if ( *(int **)(*(_QWORD *)v8 + 8LL) == v8 )
      {
        *(_QWORD *)a1 = v4;
        *(_QWORD *)(a1 + 8) = v8;
        *(_QWORD *)(v4 + 8) = a1;
        *(_QWORD *)v8 = a1;
        goto LABEL_15;
      }
LABEL_19:
      __fastfail(3u);
    }
    *(_BYTE *)(a1 + 24) = 0;
  }
LABEL_15:
  if ( *(int **)&HalpVpptQueue == &HalpVpptQueue )
  {
    if ( *(_DWORD *)(*(_QWORD *)&HalpVpptPhysicalTimer + 228LL) != 3 )
    {
      v9 = HalpTimerGetInternalData(*(__int64 *)&HalpVpptPhysicalTimer);
      (*(void (__fastcall **)(__int64))(v10 + 136))(v9);
    }
  }
  else
  {
    HalpVpptUpdatePhysicalTimer(v4);
  }
LABEL_21:
  v11 = (unsigned __int8)byte_140C628D8;
  KxReleaseSpinLock((volatile signed __int64 *)&qword_140C628D0);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v11 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v15 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v11 + 1));
      v16 = (v15 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v15;
      if ( v16 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v11);
}
