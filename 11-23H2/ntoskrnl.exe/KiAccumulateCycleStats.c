/*
 * XREFs of KiAccumulateCycleStats
 * Callers:
 *     KeYieldExecution
 * Callees:
 *     KiGetProcessorEfficiencyClass
 *     PoGetFrequencyBucket
 *     RtlTimelineBitmapUpdate
 */

void __fastcall KiAccumulateCycleStats(__int64 a1, __int64 a2)
{
  __int64 FrequencyBucket; // rdi
  _BOOL8 ProcessorEfficiencyClass; // rsi
  __int64 v5; // rbx
  __int64 v6; // r9
  unsigned int v7; // edx
  __int64 v8; // r11
  __int64 v9; // r9
  __int64 v10; // r10
  unsigned __int64 v11; // r11
  int v12; // eax

  if ( *(_QWORD *)(a2 + 1608) )
  {
    FrequencyBucket = (unsigned int)PoGetFrequencyBucket(a1);
    ProcessorEfficiencyClass = KiGetProcessorEfficiencyClass(a1);
    v5 = ProcessorEfficiencyClass + 2 * FrequencyBucket;
    v7 = KiTimelineBitmapTime;
    *(_QWORD *)(v6 + 8 * v5) += v8;
    RtlTimelineBitmapUpdate((unsigned int *)(v6 + 192), v7);
    if ( !KiEfficiencyClassSystem )
    {
      v12 = (unsigned __int8)*(_DWORD *)(v10 + 512);
      if ( v12 == 2 || (unsigned int)(v12 - 5) <= 1 )
      {
        *(_QWORD *)(v9 + 16 * FrequencyBucket + 8) += v11;
      }
    }
    if ( *(_QWORD *)(v10 + 1552) )
    {
      *(_QWORD *)(v9 + 8 * (ProcessorEfficiencyClass + 2 * FrequencyBucket) + 128) += v11;
      _InterlockedExchangeAdd64(
        (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(v10 + 1552) + 1608LL) + 8 * v5 + 64),
        v11);
    }
  }
}
