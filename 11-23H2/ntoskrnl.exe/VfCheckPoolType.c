/*
 * XREFs of VfCheckPoolType
 * Callers:
 *     VerifierExAllocateCacheAwareRundownProtection
 *     VerifierExAllocatePool
 *     VerifierExAllocatePool2
 *     VerifierExAllocatePoolEx
 *     VerifierExAllocatePoolWithQuota
 *     VerifierExAllocatePoolWithQuotaTag
 *     VerifierExAllocatePoolWithTag
 *     VerifierExAllocatePoolWithTagPriority
 *     VerifierExInitializeLookasideListEx
 *     VerifierExInitializeNPagedLookasideList
 *     VfCheckNxPoolType
 * Callees:
 *     VfReportIssueWithOptions
 *     ViCiPreprocessOptions
 *     ViTargetIncrementCounter
 */

void __fastcall VfCheckPoolType(int a1, ULONG_PTR a2, unsigned int a3)
{
  ULONG_PTR v4; // rbx
  ULONG_PTR v5; // rdi
  const CHAR *v6; // rdx

  if ( (MmVerifierData & 0x2000000) != 0 && (a1 & 1) == 0 && (a1 & 0x200) == 0 )
  {
    v4 = a3;
    v5 = a1;
    v6 = "The caller 0x%p specified an executable pool type 0x%x.";
    if ( a3 )
    {
      v6 = "The caller 0x%p specified an executable pool type 0x%x (tag 0x%x).";
    }
    ViCiPreprocessOptions(byte_140C0DDB0, v6, 0, a2, a1, a3);
    VfReportIssueWithOptions(0xC4u, 0x2000uLL, a2, v5, v4, byte_140C0DDB0);
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      ViTargetIncrementCounter(a2, 0x118u);
    }
    _InterlockedIncrement(&dword_140C139B8);
  }
}
