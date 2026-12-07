/*
 * XREFs of HalpTscFallback
 * Callers:
 *     <none>
 * Callees:
 *     HalCalibratePerformanceCounter
 *     HalpTimerSelectFallbackPerformanceCounter
 *     KeQueryPerformanceCounter
 *     RtlSetSystemGlobalData
 */

__int64 __fastcall HalpTscFallback(ULONG_PTR Argument)
{
  int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 result; // rax
  signed __int32 v8[8]; // [rsp+0h] [rbp-28h] BYREF
  int v9; // [rsp+20h] [rbp-8h]
  char Buffer; // [rsp+38h] [rbp+10h] BYREF

  Buffer = 0;
  _disable();
  v2 = v9 & 0x200;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Argument, 0xFFFFFFFF) == 1 )
  {
    *(LARGE_INTEGER *)(Argument + 8) = KeQueryPerformanceCounter(0LL);
    HalpTimerSelectFallbackPerformanceCounter(v4, v3, v5, v6);
    RtlSetSystemGlobalData(GlobalDataIdQpcData, &Buffer, 1u);
    _InterlockedDecrement((volatile signed __int32 *)Argument);
  }
  else
  {
    do
    {
      _mm_pause();
    }
    while ( *(_DWORD *)Argument != -1 );
    _InterlockedOr(v8, 0);
  }
  result = HalCalibratePerformanceCounter((volatile signed __int32 *)(Argument + 4), *(_QWORD *)(Argument + 8));
  if ( v2 )
  {
    _enable();
  }
  return result;
}
