/*
 * XREFs of VerifierKeAcquireSpinLockRaiseToDpc
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ViKeIrqlLogAndTrimMemory
 */

__int64 __fastcall VerifierKeAcquireSpinLockRaiseToDpc(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v4; // rbx
  __int64 result; // rax

  v4 = 0LL;
  if ( (VfRuleClasses & 2) != 0 )
  {
    v4 = ViKeIrqlLogAndTrimMemory(2, a2, a3, a4);
  }
  result = ((__int64 (__fastcall *)(__int64))pXdvKeAcquireSpinLockRaiseToDpc)(a1);
  if ( (VfRuleClasses & 2) != 0 )
  {
    if ( v4 )
    {
      *((_WORD *)v4 + 5) = KeGetPcr()->Prcb.Number;
    }
  }
  return result;
}
