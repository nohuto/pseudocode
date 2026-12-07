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

unsigned __int64 __fastcall KiStartThreadCycleAccumulation(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // r10
  unsigned __int64 result; // rax
  unsigned __int64 v7; // rdi
  bool v8; // zf
  __int64 FrequencyBucket; // r9
  __int64 v10; // r11
  char v11; // cl

  v4 = a2;
  result = __rdtsc();
  v7 = result;
  *(_QWORD *)(a1 + 33400) += result - *(_QWORD *)(a1 + 33152);
  if ( (*(_BYTE *)(a2 + 2) & 0x20) != 0 )
  {
    FrequencyBucket = (unsigned int)PoGetFrequencyBucket(a1);
    if ( KeHeteroSystem )
    {
      v11 = *(_BYTE *)(a1 + 34056);
    }
    else
    {
      v11 = *(_BYTE *)(a1 + 34059);
    }
    result = 8LL;
    if ( !v11 )
    {
      result = 0LL;
    }
    *(_QWORD *)(result + 16 * (FrequencyBucket + 2088) + a1) += v10;
  }
  if ( (*(_BYTE *)(v4 + 2) & 0x40) != 0 )
  {
    result = *(_QWORD *)(v4 + 968);
    if ( result )
    {
      *(_BYTE *)(result + 64) = 1;
    }
  }
  *(_QWORD *)(a1 + 33152) = v7;
  if ( (*(_BYTE *)(v4 + 2) & 2) != 0 )
  {
    result = KiBeginCounterAccumulation(v4, 0);
  }
  v8 = *(_BYTE *)(a1 + 6) == 0;
  *(_BYTE *)(a1 + 32) = 0;
  if ( !v8 )
  {
    *(_BYTE *)(a1 + 6) = 0;
    if ( !a3 )
    {
      return HalRequestSoftwareInterrupt(2);
    }
  }
  return result;
}
