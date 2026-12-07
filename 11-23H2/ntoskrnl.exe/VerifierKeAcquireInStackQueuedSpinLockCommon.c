/*
 * XREFs of VerifierKeAcquireInStackQueuedSpinLockCommon
 * Callers:
 *     VerifierKeAcquireInStackQueuedSpinLock
 * Callees:
 *     _guard_dispatch_icall
 *     ViKeIrqlLogAndTrimMemory
 *     ViTargetIncrementCounter
 */

unsigned int __fastcall VerifierKeAcquireInStackQueuedSpinLockCommon(__int64 a1, __int64 a2, __int64 a3)
{
  char *v3; // rbx
  __int64 v5; // r9
  unsigned int result; // eax

  v3 = 0LL;
  v5 = a2;
  if ( (VfRuleClasses & 2) != 0 )
  {
    ++dword_140C13928;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      ViTargetIncrementCounter(a2, 164LL);
    }
    v3 = ViKeIrqlLogAndTrimMemory(2, a2, a3, v5);
  }
  result = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64))pXdvKeAcquireInStackQueuedSpinLock)(
             a1,
             a3,
             a3,
             v5);
  if ( (VfRuleClasses & 2) != 0 )
  {
    if ( v3 )
    {
      result = KeGetPcr()->Prcb.Number;
      *((_WORD *)v3 + 5) = result;
    }
  }
  return result;
}
