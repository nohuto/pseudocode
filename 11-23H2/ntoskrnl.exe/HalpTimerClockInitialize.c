/*
 * XREFs of HalpTimerClockInitialize
 * Callers:
 *     HalpTimerClockPowerChange
 * Callees:
 *     _guard_dispatch_icall
 *     HalpTimerGetInternalData
 *     HalpTimerSetProblemEx
 *     KeBugCheckEx
 */

__int64 HalpTimerClockInitialize()
{
  ULONG_PTR v0; // rbx
  __int64 InternalData; // rax
  __int64 result; // rax
  ULONG_PTR BugCheckParameter4; // r8

  v0 = HalpClockTimer;
  InternalData = HalpTimerGetInternalData(HalpClockTimer);
  result = (*(__int64 (__fastcall **)(__int64))(v0 + 104))(InternalData);
  if ( (int)result < 0 )
  {
    HalpTimerSetProblemEx(v0, 15, result, (__int64)"minkernel\\hals\\lib\\timers\\common\\clockint.c", 0x5D1u);
    KeBugCheckEx(0x5Cu, 0x110uLL, v0, HalpTimerLastProblem, BugCheckParameter4);
  }
  return result;
}
