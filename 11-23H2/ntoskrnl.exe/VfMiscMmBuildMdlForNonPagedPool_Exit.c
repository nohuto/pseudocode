/*
 * XREFs of VfMiscMmBuildMdlForNonPagedPool_Exit
 * Callers:
 *     <none>
 * Callees:
 *     MmAreMdlPagesLocked
 *     VerifierBugCheckIfAppropriate
 *     VfUtilCheckRuleEnforcement
 */

void __fastcall VfMiscMmBuildMdlForNonPagedPool_Exit(unsigned __int64 *a1)
{
  unsigned __int8 CurrentIrql; // di

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql <= 2u
    && !VerifierNewRuleWorkaround
    && !(unsigned int)MmAreMdlPagesLocked((_DWORD *)a1[1])
    && VfUtilCheckRuleEnforcement(*a1) )
  {
    VerifierBugCheckIfAppropriate(0xC4u, 0x140uLL, CurrentIrql, a1[1], *(_QWORD *)(a1[1] + 32));
  }
}
