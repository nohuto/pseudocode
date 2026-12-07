/*
 * XREFs of ViKeAcquireSpinLockCommon
 * Callers:
 *     VerifierPortKeAcquireSpinLock
 * Callees:
 *     _guard_dispatch_icall
 *     VfMiscCheckKernelAddress
 *     ViKeIrqlLogAndTrimMemory
 *     ViTargetIncrementCounter
 */

unsigned int __fastcall ViKeAcquireSpinLockCommon(ULONG_PTR a1, __int64 a2, _BYTE *a3, __int64 a4)
{
  char *v4; // rbx
  unsigned int result; // eax

  v4 = 0LL;
  if ( (VfRuleClasses & 0x800) != 0 )
  {
    VfMiscCheckKernelAddress(a1, 8uLL);
  }
  if ( (VfRuleClasses & 2) != 0 )
  {
    ++dword_140C13928;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      ViTargetIncrementCounter(a2, 164LL);
    }
    v4 = ViKeIrqlLogAndTrimMemory(2, a2, (__int64)a3, a4);
  }
  result = ((__int64 (__fastcall *)(ULONG_PTR))pXdvKeAcquireSpinLockRaiseToDpc)(a1);
  *a3 = result;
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
