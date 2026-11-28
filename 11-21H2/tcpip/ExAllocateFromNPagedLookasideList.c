/*
 * XREFs of ExAllocateFromNPagedLookasideList @ 0x1C016C4BC
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x1C016CF48 (EQoSGetQoSProfileFlowHandle.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C016E96C (WfpAllocFromNPagedLookasideList.c)
 *     SegLibCreateMultiNbNblClone @ 0x1C01CBAF0 (SegLibCreateMultiNbNblClone.c)
 *     SegLibPvtDeferredChecksumMdlChain @ 0x1C01CCAB0 (SegLibPvtDeferredChecksumMdlChain.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1C01CD520 (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibPvtLsoDeferredFixHeaders @ 0x1C01CD9EC (SegLibPvtLsoDeferredFixHeaders.c)
 *     SegLibCreateMultiNbNblUsoClone @ 0x1C01CF01C (SegLibCreateMultiNbNblUsoClone.c)
 *     SegLibPvtUsoDeferredFixHeaders @ 0x1C01CFFAC (SegLibPvtUsoDeferredFixHeaders.c)
 *     EQoSAllocateHkeUrlSearch @ 0x1C024126C (EQoSAllocateHkeUrlSearch.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

PVOID __stdcall ExAllocateFromNPagedLookasideList(PNPAGED_LOOKASIDE_LIST Lookaside)
{
  PVOID result; // rax

  ++Lookaside->L.TotalAllocates;
  result = ExpInterlockedPopEntrySList(&Lookaside->L.ListHead);
  if ( !result )
  {
    ++Lookaside->L.AllocateMisses;
    return (PVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))Lookaside->L.AllocateEx)(
                    (unsigned int)Lookaside->L.Type,
                    Lookaside->L.Size,
                    Lookaside->L.Tag);
  }
  return result;
}
