/*
 * XREFs of HalpTimerGetSavedPerformanceCounter
 * Callers:
 *     HalpAcpiPreSleep
 * Callees:
 *     HalpTimerScaleCounter
 */

unsigned __int64 HalpTimerGetSavedPerformanceCounter()
{
  ULONG_PTR v0; // r11
  __int64 v1; // rdx
  unsigned __int64 v2; // rbx
  __int64 v3; // rax
  unsigned __int64 result; // rax
  __int64 v5; // r8

  v0 = HalpPerformanceCounter;
  if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
  {
    v1 = *(_QWORD *)(HalpPerformanceCounter + 208);
    v2 = 10000000LL;
    if ( HalpTimerReferencePage )
    {
      v3 = ((unsigned __int64)(*(_QWORD *)(HalpPerformanceCounter + 16) - v1)
          * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64;
    }
    else
    {
      v3 = HalpTimerScaleCounter(
             *(_QWORD *)(HalpPerformanceCounter + 16) - v1,
             *(_QWORD *)(HalpPerformanceCounter + 192),
             10000000LL);
    }
    result = SharedUserData.QpcBias + v3;
  }
  else
  {
    v2 = *(_QWORD *)(HalpPerformanceCounter + 192);
    result = *(_QWORD *)(HalpPerformanceCounter + 16);
  }
  if ( v0 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
  {
    v5 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
    if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) == 5 )
    {
      v5 = 10000000LL;
    }
    return HalpTimerScaleCounter(result, v2, v5);
  }
  return result;
}
