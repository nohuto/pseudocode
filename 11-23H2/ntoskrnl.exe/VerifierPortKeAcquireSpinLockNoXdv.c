/*
 * XREFs of VerifierPortKeAcquireSpinLockNoXdv
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     VfMiscCheckKernelAddress
 *     ViKeIrqlLogAndTrimMemory
 *     ViTargetIncrementCounter
 */

KIRQL __fastcall VerifierPortKeAcquireSpinLockNoXdv(PKSPIN_LOCK SpinLock, KIRQL *a2, __int64 a3)
{
  char *v3; // rbx
  KIRQL result; // al

  v3 = 0LL;
  if ( (VfRuleClasses & 0x800) != 0 )
  {
    VfMiscCheckKernelAddress((ULONG_PTR)SpinLock, 8uLL);
  }
  if ( (VfRuleClasses & 2) != 0 )
  {
    ++dword_140C13928;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      ViTargetIncrementCounter(a3, 0xA4u);
    }
    v3 = ViKeIrqlLogAndTrimMemory(2);
  }
  result = KeAcquireSpinLockRaiseToDpc(SpinLock);
  *a2 = result;
  if ( (VfRuleClasses & 2) != 0 )
  {
    if ( v3 )
    {
      *((_WORD *)v3 + 5) = KeGetPcr()->Prcb.Number;
    }
  }
  return result;
}
