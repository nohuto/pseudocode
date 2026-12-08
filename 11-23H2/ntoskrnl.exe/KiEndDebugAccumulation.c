/*
 * XREFs of KiEndDebugAccumulation
 * Callers:
 *     KeThawExecution
 *     KiFreezeTargetExecution
 * Callees:
 *     KiBeginCounterAccumulation
 *     KiGetProcessorEfficiencyClass
 *     PoGetFrequencyBucket
 */

void __fastcall KiEndDebugAccumulation(struct _KPRCB *a1)
{
  unsigned __int64 v2; // r11
  bool ProcessorEfficiencyClass; // al
  __int64 v4; // r9
  __int64 v5; // r10
  _KTHREAD *CurrentThread; // rcx

  if ( !a1->NestingLevel && !PoAllProcIntrDisabled )
  {
    a1->NestingLevel = 1;
    v2 = __rdtsc();
    a1->CycleTime += v2 - a1->StartCycles;
    if ( (a1->CurrentThread->Header.Size & 0x20) != 0 )
    {
      PoGetFrequencyBucket(a1);
      ProcessorEfficiencyClass = KiGetProcessorEfficiencyClass(a1);
      a1->Cycles[v4][ProcessorEfficiencyClass] += v5;
    }
    a1->StartCycles = v2;
    CurrentThread = a1->CurrentThread;
    if ( (CurrentThread->Header.Size & 2) != 0 )
    {
      KiBeginCounterAccumulation(CurrentThread, 0);
    }
    a1->NestingLevel = 0;
  }
}
