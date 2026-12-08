/*
 * XREFs of VerifierKeAcquireInStackQueuedSpinLockRaiseToSynch
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ViKeIrqlLogAndTrimMemory
 *     ViTargetIncrementCounter
 */

unsigned int __fastcall VerifierKeAcquireInStackQueuedSpinLockRaiseToSynch(__int64 a1, __int64 a2)
{
  char *v2; // rbx
  unsigned int result; // eax
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0LL;
  if ( (VfRuleClasses & 2) != 0 )
  {
    ++dword_140C13928;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      ViTargetIncrementCounter(retaddr, 0xA4u);
    }
    v2 = ViKeIrqlLogAndTrimMemory(12);
  }
  result = ((__int64 (__fastcall *)(__int64, __int64))pXdvKeAcquireInStackQueuedSpinLockRaiseToSynch)(a1, a2);
  if ( (VfRuleClasses & 2) != 0 )
  {
    if ( v2 )
    {
      result = KeGetPcr()->Prcb.Number;
      *((_WORD *)v2 + 5) = result;
    }
  }
  return result;
}
