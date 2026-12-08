/*
 * XREFs of KiStartThreadCycleAccumulation
 * Callers:
 *     KeUpdateThreadTag
 *     KeUpdateTotalCyclesCurrentThread
 *     KiChooseTargetProcessor
 *     KiGroupSchedulingGenerationEnd
 *     KiIdleSchedule
 *     KiRetireDpcList
 *     KiSelectIdleProcessor
 *     KiSwapThread
 *     KiUpdateTotalCyclesCurrentThread
 *     PpmCheckCustomRun
 * Callees:
 *     HalRequestSoftwareInterrupt
 *     KiBeginCounterAccumulation
 *     PoGetFrequencyBucket
 */

unsigned __int64 __fastcall KiStartThreadCycleAccumulation(struct _KPRCB *a1, __int64 a2, char a3)
{
  __int64 v4; // r10
  unsigned __int64 result; // rax
  unsigned __int64 v7; // rdi
  bool v8; // zf
  __int64 FrequencyBucket; // r9
  __int64 v10; // r11
  unsigned __int8 ArchitecturalEfficiencyClass; // cl

  v4 = a2;
  result = __rdtsc();
  v7 = result;
  a1->CycleTime += result - a1->StartCycles;
  if ( (*(_BYTE *)(a2 + 2) & 0x20) != 0 )
  {
    FrequencyBucket = (unsigned int)PoGetFrequencyBucket(a1);
    if ( KeHeteroSystem )
    {
      ArchitecturalEfficiencyClass = a1->PowerState.ArchitecturalEfficiencyClass;
    }
    else
    {
      ArchitecturalEfficiencyClass = a1->PowerState.EarlyBootArchitecturalEfficiencyClass;
    }
    result = 8LL;
    if ( !ArchitecturalEfficiencyClass )
    {
      result = 0LL;
    }
    *(unsigned __int64 *)((char *)a1->Cycles[FrequencyBucket] + result) += v10;
  }
  if ( (*(_BYTE *)(v4 + 2) & 0x40) != 0 )
  {
    result = *(_QWORD *)(v4 + 968);
    if ( result )
    {
      *(_BYTE *)(result + 64) = 1;
    }
  }
  a1->StartCycles = v7;
  if ( (*(_BYTE *)(v4 + 2) & 2) != 0 )
  {
    result = KiBeginCounterAccumulation((PKTHREAD)v4, 0);
  }
  v8 = a1->InterruptRequest == 0;
  a1->NestingLevel = 0;
  if ( !v8 )
  {
    a1->InterruptRequest = 0;
    if ( !a3 )
    {
      return HalRequestSoftwareInterrupt(2);
    }
  }
  return result;
}
