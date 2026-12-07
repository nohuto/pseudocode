/*
 * XREFs of HalCalibratePerformanceCounter
 * Callers:
 *     HalpTscFallback
 *     KiCalibrateTimeAdjustment
 * Callees:
 *     HalpQueryVirtualRtc
 *     HalpSetVirtualRtc
 *     HalpTimerCalibratePerformanceCounter
 *     HalpTimerResetProfileAdjustment
 *     HalpTimerScaleCounter
 */

__int64 __fastcall HalCalibratePerformanceCounter(volatile signed __int32 *a1, unsigned __int64 a2)
{
  unsigned int Number; // r11d
  unsigned __int64 v3; // rbp
  __int64 v4; // rsi
  __int64 *v6; // rdi
  unsigned __int64 v7; // rdx
  char v8; // r14
  __int64 v9; // rdx
  LARGE_INTEGER v10; // r8
  unsigned __int64 v11; // rax
  __int64 v12; // r11
  __int64 result; // rax
  bool v14; // [rsp+40h] [rbp+8h] BYREF
  LARGE_INTEGER v15; // [rsp+50h] [rbp+18h] BYREF

  Number = KeGetPcr()->Prcb.Number;
  v3 = a2;
  v4 = HalpPerformanceCounter;
  v15.QuadPart = 0LL;
  v14 = 0;
  v6 = (__int64 *)(HalpPerformanceCounter + 192);
  if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
  {
    v3 = HalpTimerScaleCounter(a2, 0x989680uLL, *v6);
  }
  if ( v4 != HalpOriginalPerformanceCounter )
  {
    v7 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
    if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) == 5 )
    {
      v7 = 10000000LL;
    }
    v3 = HalpTimerScaleCounter(v3, v7, *v6);
  }
  if ( !Number )
  {
    v8 = HalpQueryVirtualRtc(&v15, &v14);
    HalpTimerCalibratePerformanceCounter(v4, v3);
    if ( HalpAlwaysOnCounter )
    {
      v11 = HalpTimerScaleCounter(v3, *v6, *(_QWORD *)(HalpAlwaysOnCounter + 192));
      HalpTimerCalibratePerformanceCounter(v12, v11);
    }
    if ( v8 && v14 )
    {
      HalpSetVirtualRtc(&v15, v9, v10);
    }
  }
  HalpTimerResetProfileAdjustment();
  _InterlockedDecrement(a1);
  do
  {
    _mm_pause();
    result = *(unsigned int *)a1;
  }
  while ( (int)result > 0 );
  return result;
}
