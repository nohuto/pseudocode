/*
 * XREFs of MiWorkingSetIsContended
 * Callers:
 *     MiAddPagesToEnclave
 *     MiCheckProcessShadow
 *     MiCloneVads
 *     MiCommitEnclavePages
 *     MiDecommitHardwareEnclavePages
 *     MiDeleteSystemPagableVm
 *     MiFillPoolCommitPageTable
 *     MiGetPageChain
 *     MiGetWorkingSetInfoList
 *     MiInsertViewOfPhysicalSection
 *     MiMakeVaRangePhysicallyContiguous
 *     MiMapLockedPagesInUserSpaceHelper
 *     MiMapUserLargePages
 *     MiMoveDirtyBitsToPfns
 *     MiProbePacketContended
 *     MiProtectEnclavePages
 *     MiProtectPrivateMemory
 *     MiQueryAddressSpan
 *     MiQueryVaPhysicalContiguity
 *     MiRemoveMappedPtes
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiScrubLargeMappedPage
 *     MiSetGraphicsPtes
 *     MiSharePages
 *     MiUpdatePrivateDemandZeroView
 *     MiVadRangeIsIoSpace
 *     MiWalkVaRange
 *     MiWriteAwePtes
 *     NtGetWriteWatch
 *     NtLockVirtualMemory
 *     NtUnlockVirtualMemory
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiWorkingSetIsContended(__int64 a1)
{
  _DWORD *v1; // rcx

  if ( (*(_BYTE *)(a1 + 184) & 7) == 2 )
  {
    v1 = &unk_140C6A240;
  }
  else
  {
    v1 = (_DWORD *)(a1 + 192);
  }
  return (*v1 & 0x40000000) != 0;
}
