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

void __fastcall KiEndDebugAccumulation(__int64 a1)
{
  unsigned __int64 v2; // r11
  bool ProcessorEfficiencyClass; // al
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 v6; // rcx

  if ( !*(_BYTE *)(a1 + 32) && !PoAllProcIntrDisabled )
  {
    *(_BYTE *)(a1 + 32) = 1;
    v2 = __rdtsc();
    *(_QWORD *)(a1 + 33400) += v2 - *(_QWORD *)(a1 + 33152);
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 8) + 2LL) & 0x20) != 0 )
    {
      PoGetFrequencyBucket(a1);
      ProcessorEfficiencyClass = KiGetProcessorEfficiencyClass(a1);
      *(_QWORD *)(a1 + 8 * (ProcessorEfficiencyClass + 2 * v4) + 33408) += v5;
    }
    *(_QWORD *)(a1 + 33152) = v2;
    v6 = *(_QWORD *)(a1 + 8);
    if ( (*(_BYTE *)(v6 + 2) & 2) != 0 )
    {
      KiBeginCounterAccumulation(v6, 0);
    }
    *(_BYTE *)(a1 + 32) = 0;
  }
}
