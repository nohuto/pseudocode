/*
 * XREFs of HvlFlushRangeListTb
 * Callers:
 *     KeFlushMultipleRangeCurrentTb
 *     KeFlushMultipleRangeTb
 *     KeFlushSingleCurrentTb
 *     KeFlushSingleTb
 * Callees:
 *     HvlpFlushRangeListTb
 *     HvlpFlushRangeListTbEx
 *     HvlpUseExtendedProcessorSetHypercalls
 */

char __fastcall HvlFlushRangeListTb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        unsigned int a6,
        __int64 *a7)
{
  __int64 v7; // r10
  char v8; // bl

  v7 = a1;
  if ( a2 && HvlpUseExtendedProcessorSetHypercalls(a1, a2, a3, a4) )
  {
    v8 = a5;
    HvlpFlushRangeListTbEx((PHYSICAL_ADDRESS)v7, a2, a3, a4, a5, a6, a7);
  }
  else
  {
    v8 = a5;
    HvlpFlushRangeListTb(v7, a2, a3, a4, a5, a6, a7);
  }
  return v8;
}
