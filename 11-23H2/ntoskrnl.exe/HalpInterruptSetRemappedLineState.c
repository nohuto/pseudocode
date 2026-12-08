/*
 * XREFs of HalpInterruptSetRemappedLineState
 * Callers:
 *     HalpTimerInitializeHypervisorTimer
 * Callees:
 *     HalpInterruptLookupController
 *     HalpInterruptSetProblemEx
 *     HalpInterruptSetRemappedLineStateInternal
 */

__int64 __fastcall HalpInterruptSetRemappedLineState(int *a1)
{
  ULONG_PTR *v1; // rax
  int *v2; // r9
  __int64 v3; // r10

  v1 = HalpInterruptLookupController(*a1);
  if ( v1 )
  {
    return HalpInterruptSetRemappedLineStateInternal((__int64)v1, v2, v3);
  }
  HalpInterruptSetProblemEx(0LL, 17, 1, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0xCC4u);
  return 3221225485LL;
}
