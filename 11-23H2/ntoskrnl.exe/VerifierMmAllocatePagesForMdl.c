/*
 * XREFs of VerifierMmAllocatePagesForMdl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     VerifierBugCheckIfAppropriate
 *     VfFaultsInjectResourceFailure
 *     ViMmValidateIrql
 *     ViTargetAddToCounter
 */

__int64 __fastcall VerifierMmAllocatePagesForMdl(__int64 a1, ULONG_PTR a2, __int64 a3, ULONG_PTR a4)
{
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  ViMmValidateIrql((MmVerifierData & 0x20000) != 0);
  if ( (unsigned int)VfFaultsInjectResourceFailure(0)
    || (VfRuleClasses & 0x40000) != 0
    && ViFnAutoFailInject
    && (unsigned __int8)ViFnAutoFailInject("MmAllocatePagesForMdl") )
  {
    return 0LL;
  }
  if ( (MmVerifierData & 0x4000000) != 0 && a2 < 0x100000000LL )
  {
    VerifierBugCheckIfAppropriate(0xC4u, 0x141uLL, a2, a4, 0LL);
  }
  v8 = ((__int64 (__fastcall *)(__int64, ULONG_PTR, __int64, ULONG_PTR))pXdvMmAllocatePagesForMdl)(a1, a2, a3, a4);
  v9 = v8;
  if ( v8 )
  {
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      ViTargetAddToCounter(retaddr, 0xE8u, 0xF0u, *(unsigned int *)(v8 + 40));
    }
  }
  return v9;
}
