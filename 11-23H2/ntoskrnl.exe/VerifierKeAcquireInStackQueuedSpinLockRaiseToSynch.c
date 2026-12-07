/*
 * XREFs of VerifierKeAcquireInStackQueuedSpinLockRaiseToSynch
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ViKeIrqlLogAndTrimMemory
 *     ViTargetIncrementCounter
 */

unsigned int __fastcall VerifierKeAcquireInStackQueuedSpinLockRaiseToSynch(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v4; // rbx
  unsigned int result; // eax
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v4 = 0LL;
  if ( (VfRuleClasses & 2) != 0 )
  {
    ++dword_140C13928;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      ViTargetIncrementCounter(retaddr, 164LL);
    }
    v4 = ViKeIrqlLogAndTrimMemory(12, a2, a3, a4);
  }
  result = ((__int64 (__fastcall *)(__int64, __int64))pXdvKeAcquireInStackQueuedSpinLockRaiseToSynch)(a1, a2);
  if ( (VfRuleClasses & 2) != 0 )
  {
    if ( v4 )
    {
      result = KeGetPcr()->Prcb.Number;
      *((_WORD *)v4 + 5) = result;
    }
  }
  return result;
}
