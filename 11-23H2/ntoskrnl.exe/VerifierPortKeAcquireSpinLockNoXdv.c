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

KIRQL __fastcall VerifierPortKeAcquireSpinLockNoXdv(PKSPIN_LOCK SpinLock, KIRQL *a2, __int64 a3, __int64 a4)
{
  char *v4; // rbx
  KIRQL result; // al

  v4 = 0LL;
  if ( (VfRuleClasses & 0x800) != 0 )
  {
    VfMiscCheckKernelAddress((ULONG_PTR)SpinLock, 8uLL);
  }
  if ( (VfRuleClasses & 2) != 0 )
  {
    ++dword_140C13928;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      ViTargetIncrementCounter(a3, 164LL);
    }
    v4 = ViKeIrqlLogAndTrimMemory(2, (__int64)a2, a3, a4);
  }
  result = KeAcquireSpinLockRaiseToDpc(SpinLock);
  *a2 = result;
  if ( (VfRuleClasses & 2) != 0 )
  {
    if ( v4 )
    {
      *((_WORD *)v4 + 5) = KeGetPcr()->Prcb.Number;
    }
  }
  return result;
}
