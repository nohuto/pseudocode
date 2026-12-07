/*
 * XREFs of MiIsPrototypePteVadLookup
 * Callers:
 *     MI_PROTO_FORMAT_COMBINED
 *     MiBuildForkPte
 *     MiCheckCommitReleaseFromVad
 *     MiCheckProtoAccess
 *     MiComputePageCommitment
 *     MiCountSharedPages
 *     MiDecommitPages
 *     MiDeleteVa
 *     MiFindActualFaultingPte
 *     MiGetPageProtection
 *     MiGetWorkingSetInfoList
 *     MiInitializeReadInProgressPfn
 *     MiIsCfgBitMapPageShared
 *     MiIsFaultPteIntact
 *     MiIsPteDecommittedPage
 *     MiIsPteEvaluated
 *     MiQueryAddressState
 *     MiResolveProtoPteFault
 *     MiSetProtectionOnSection
 *     MiSetReadOnlyOnSectionView
 *     MiSharedVaToPartition
 *     MiSplitPrivatePage
 *     MiSystemFault
 *     MiTranslatePageForCopy
 *     MiWalkVaRange
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiIsPrototypePteVadLookup(unsigned __int64 a1)
{
  if ( (a1 & 0x400) == 0 )
  {
    return 0LL;
  }
  if ( qword_140C65C00 )
  {
    if ( (a1 & 0x10) == 0 )
    {
      a1 &= ~qword_140C65C00;
    }
  }
  return HIDWORD(a1) == 0xFFFFFFFF;
}
