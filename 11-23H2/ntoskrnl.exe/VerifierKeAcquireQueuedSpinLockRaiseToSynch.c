/*
 * XREFs of VerifierKeAcquireQueuedSpinLockRaiseToSynch
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ViKeIrqlLogAndTrimMemory
 *     ViTargetIncrementCounter
 */

__int64 __fastcall VerifierKeAcquireQueuedSpinLockRaiseToSynch(__int64 a1)
{
  char *v1; // rbx
  __int64 result; // rax
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v1 = 0LL;
  if ( (VfRuleClasses & 2) != 0 )
  {
    ++dword_140C13928;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      ViTargetIncrementCounter(retaddr, 0xA4u);
    }
    v1 = ViKeIrqlLogAndTrimMemory(12);
  }
  result = ((__int64 (__fastcall *)(__int64))pXdvKeAcquireQueuedSpinLockRaiseToSynch)(a1);
  if ( (VfRuleClasses & 2) != 0 )
  {
    if ( v1 )
    {
      *((_WORD *)v1 + 5) = KeGetPcr()->Prcb.Number;
    }
  }
  return result;
}
