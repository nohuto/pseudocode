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

unsigned int __fastcall ViKeAcquireSpinLockCommon(ULONG_PTR a1, __int64 a2, _BYTE *a3)
{
  char *v3; // rbx
  unsigned int result; // eax

  v3 = 0LL;
  if ( (VfRuleClasses & 0x800) != 0 )
  {
    VfMiscCheckKernelAddress(a1, 8uLL);
  }
  if ( (VfRuleClasses & 2) != 0 )
  {
    ++dword_140C13928;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      ViTargetIncrementCounter(a2, 0xA4u);
    }
    v3 = ViKeIrqlLogAndTrimMemory(2);
  }
  result = ((__int64 (__fastcall *)(ULONG_PTR))pXdvKeAcquireSpinLockRaiseToDpc)(a1);
  *a3 = result;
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
