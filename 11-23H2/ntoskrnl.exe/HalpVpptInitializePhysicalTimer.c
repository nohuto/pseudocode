/*
 * XREFs of HalpVpptInitializePhysicalTimer
 * Callers:
 *     HalpTimerInitializeVpptClockTimer
 * Callees:
 *     _guard_dispatch_icall
 *     ExtEnvCriticalFailure
 *     HalpAcquireHighLevelLock
 *     HalpTimerGetInternalData
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

__int64 HalpVpptInitializePhysicalTimer()
{
  __int64 v0; // rcx
  __int64 InternalData; // rax
  __int64 v2; // rdx
  unsigned int v3; // eax
  unsigned __int64 v4; // rbx
  unsigned int v5; // edi
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v9; // eax
  bool v10; // zf

  byte_140C628D8 = HalpAcquireHighLevelLock(&qword_140C628D0);
  if ( *(int **)&HalpVpptQueue != &HalpVpptQueue )
  {
    ExtEnvCriticalFailure(v0, 0x115uLL, *(ULONG_PTR *)&HalpVpptPhysicalTimer, (ULONG_PTR)&HalpVpptQueue, 0LL);
  }
  HalpVpptPhysicalTimerTarget = -1;
  InternalData = HalpTimerGetInternalData(*(__int64 *)&HalpVpptPhysicalTimer);
  v3 = (*(__int64 (__fastcall **)(__int64))(v2 + 104))(InternalData);
  v4 = (unsigned __int8)byte_140C628D8;
  v5 = v3;
  KxReleaseSpinLock((volatile signed __int64 *)&qword_140C628D0);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v4 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v9 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v4 + 1));
      v10 = (v9 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v9;
      if ( v10 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v4);
  return v5;
}
