/*
 * XREFs of HalpInterruptSetRemappedLineState
 * Callers:
 *     HalpTimerInitializeHypervisorTimer
 * Callees:
 *     HalpInterruptLookupController
 *     HalpInterruptSetProblemEx
 *     HalpInterruptSetRemappedLineStateInternal
 */

__int64 __fastcall HalpInterruptSetRemappedLineState(int *a1, __int64 a2, __int64 a3)
{
  ULONG_PTR *v3; // rax
  int *v4; // r9
  __int64 v5; // r10

  v3 = HalpInterruptLookupController(*a1, a2, a3, a1);
  if ( v3 )
  {
    return HalpInterruptSetRemappedLineStateInternal((__int64)v3, v4, v5);
  }
  HalpInterruptSetProblemEx(0LL, 17, 1, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0xCC4u);
  return 3221225485LL;
}
