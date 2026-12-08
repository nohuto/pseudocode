/*
 * XREFs of KeThawExecution
 * Callers:
 *     ExpWaitForBootDevices
 *     KdExitDebugger
 * Callees:
 *     _guard_dispatch_icall
 *     KeQueryPerformanceCounter
 *     KiEndDebugAccumulation
 *     KiRemoveSystemWorkPriorityKick
 *     KiSendThawExecution
 *     KxReleaseSpinLock
 */

void __fastcall KeThawExecution(char a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // di
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rcx
  struct _KPRCB *v8; // rcx
  signed __int32 *v9; // r8
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  unsigned __int64 v12; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v16; // eax
  bool v17; // zf
  __int64 v18; // [rsp+20h] [rbp-8h]

  v5 = 0;
  if ( (KiFreezeFlag & 8) == 0 )
  {
    v5 = KdPortLocked;
  }
  ((void (__stdcall *)(__int64, __int64, __int64, __int64, __int64))off_140C01B48[0])(0LL, 0LL, a3, a4, v18);
  if ( !PoAllProcIntrDisabled )
  {
    *(LARGE_INTEGER *)(MmWriteableSharedUserData + 848) = KeQueryPerformanceCounter(0LL);
    KiInterruptTimeErrorAccumulator = 0LL;
  }
  KiSendThawExecution(1);
  v6 = (unsigned __int8)KiOldIrql;
  KiFreezeFlag = 0;
  KxReleaseSpinLock((volatile signed __int64 *)&KiFreezeExecutionLock);
  if ( v5 )
  {
    KxReleaseSpinLock((volatile signed __int64 *)&KdDebuggerLock);
  }
  v7 = __readcr4();
  if ( (v7 & 0x20080) != 0 )
  {
    __writecr4(v7 ^ 0x80);
    __writecr4(v7);
  }
  else
  {
    v12 = __readcr3();
    __writecr3(v12);
  }
  KiEndDebugAccumulation(KeGetCurrentPrcb());
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v6 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v16 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
      v17 = (v16 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v16;
      if ( v17 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v6);
  if ( a1 )
  {
    v8 = KeGetCurrentPrcb();
    v9 = (signed __int32 *)v8->SchedulerAssist;
    if ( v9 )
    {
      _m_prefetchw(v9);
      v10 = *v9;
      do
      {
        v11 = v10;
        v10 = _InterlockedCompareExchange(v9, v10 & 0xFFDFFFFF, v10);
      }
      while ( v11 != v10 );
      if ( (v10 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v8);
      }
    }
    _enable();
  }
}
