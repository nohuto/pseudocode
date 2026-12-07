/*
 * XREFs of KiIpiGenericCallTarget
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     KeBugCheckEx
 *     KeQueryPerformanceCounter
 *     KeYieldProcessorEx
 */

__int64 __fastcall KiIpiGenericCallTarget(
        __int64 a1,
        __int64 (__fastcall *a2)(__int64),
        __int64 a3,
        volatile signed __int32 *a4)
{
  LARGE_INTEGER v7; // rax
  signed __int32 v9[8]; // [rsp+0h] [rbp-48h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp-18h] BYREF
  int v11; // [rsp+68h] [rbp+20h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  v11 = 0;
  _InterlockedDecrement(a4);
  while ( *a4 )
  {
    if ( !KiBarrierWait && (HvlEnlightenments & 0x20) == 0 )
    {
      v7 = KeQueryPerformanceCounter(&PerformanceFrequency);
      _InterlockedOr(v9, 0);
      if ( v7.QuadPart > SharedUserData.BaselineInterruptTimeQpc + 300 * PerformanceFrequency.QuadPart )
      {
        _InterlockedOr(v9, 0);
        if ( *a4 )
        {
          KeBugCheckEx(0x1DBu, PerformanceFrequency.QuadPart, v7.QuadPart, SharedUserData.BaselineInterruptTimeQpc, 0LL);
        }
      }
    }
    KeYieldProcessorEx(&v11);
  }
  return a2(a3);
}
