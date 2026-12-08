/*
 * XREFs of KiSetQuantumTargetThread
 * Callers:
 *     KeSetActualBasePriorityThread
 *     KeSetPriorityAndQuantumProcess
 *     KeSetPriorityThread
 * Callees:
 *     HalRequestSoftwareInterrupt
 *     KiBeginCounterAccumulation
 *     KiEndThreadAccountingPeriodEx
 *     KiGetProcessorEfficiencyClass
 *     KiRemoveSystemWorkPriorityKick
 *     PoGetFrequencyBucket
 */

__int64 __fastcall KiSetQuantumTargetThread(PKTHREAD a1, struct _KPRCB *a2, char a3)
{
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r8
  volatile unsigned __int64 CycleTime; // rsi
  unsigned __int64 v8; // rax
  bool v9; // zf
  unsigned __int64 v10; // r11
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *v12; // r8
  __int64 result; // rax
  unsigned __int64 v14; // rcx
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  bool ProcessorEfficiencyClass; // al
  __int64 v18; // r9
  unsigned __int64 *v19; // rdx
  __int64 v20; // r10
  _BYTE *SchedulerAssist; // rax

  if ( !a3 || a2->NestingLevel )
  {
    CycleTime = a1->CycleTime;
  }
  else
  {
    _disable();
    a2->NestingLevel = 1;
    v5 = __rdtsc();
    v6 = v5 - a2->StartCycles;
    CycleTime = v6 + a1->CycleTime;
    a1->CycleTime = CycleTime;
    v8 = ((v6 * a2->CpuCycleScalingFactor) >> 16) + a1->CurrentRunTime;
    if ( v8 > 0xFFFFFFFF )
    {
      LODWORD(v8) = -1;
    }
    a2->StartCycles = v5;
    v9 = (a1->Header.Size & 0xBE) == 0;
    a1->CurrentRunTime = v8;
    if ( !v9 )
    {
      KiEndThreadAccountingPeriodEx(a2, (__int64)a1, v6, 0);
    }
    v10 = __rdtsc();
    a2->CycleTime += v10 - a2->StartCycles;
    if ( (a1->Header.Size & 0x20) != 0 )
    {
      PoGetFrequencyBucket(a2);
      ProcessorEfficiencyClass = KiGetProcessorEfficiencyClass(a2);
      v19 = &a2->Cycles[v18][ProcessorEfficiencyClass];
      *v19 += v20;
    }
    if ( (a1->Header.Size & 0x40) != 0 )
    {
      SchedulerAssist = a1->SchedulerAssist;
      if ( SchedulerAssist )
      {
        SchedulerAssist[64] = 1;
      }
    }
    a2->StartCycles = v10;
    if ( (a1->Header.Size & 2) != 0 )
    {
      KiBeginCounterAccumulation(a1, 0);
    }
    v9 = a2->InterruptRequest == 0;
    a2->NestingLevel = 0;
    if ( !v9 )
    {
      a2->InterruptRequest = 0;
      HalRequestSoftwareInterrupt(2);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v12 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( v12 )
    {
      _m_prefetchw(v12);
      v15 = *v12;
      do
      {
        v16 = v15;
        v15 = _InterlockedCompareExchange(v12, v15 & 0xFFDFFFFF, v15);
      }
      while ( v16 != v15 );
      if ( (v15 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
  result = *((unsigned int *)&a1->MiscFlags + 1);
  v14 = CycleTime + KiCyclesPerClockQuantum * (unsigned int)a1->SchedulerApc.SpareByte1;
  if ( (result & 0x20) != 0 )
  {
    _interlockedbittestandreset((volatile signed __int32 *)&a1->116 + 1, 5u);
  }
  a1->QuantumTarget = v14;
  return result;
}
