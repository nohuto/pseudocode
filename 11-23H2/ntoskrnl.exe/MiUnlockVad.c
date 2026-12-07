/*
 * XREFs of MiUnlockVad
 * Callers:
 *     MiAllocateNewSubAllocatedRegion
 *     MiAllocateVirtualMemory
 *     MiApplyImageHotPatchRequest
 *     MiCanDeleteEnclave
 *     MiCoalescePlaceholderAllocations
 *     MiDeleteEmptyPageTables
 *     MiDeleteVadHotPatchState
 *     MiEmptyWorkingSetPrivatePagesByVa
 *     MiFindPlaceholderVadToReplace
 *     MiFinishVadDeletion
 *     MiInitializeVsmEnclave
 *     MiInsertViewOfPhysicalSection
 *     MiLoadSectionIntoVsmEnclave
 *     MiLockAddressSpaceToo
 *     MiMapViewOfDataSection
 *     MiMapViewOfImageSection
 *     MiMapViewOfPhysicalSection
 *     MiPrepareToHotPatchVad
 *     MiProcessPatchImageCfg
 *     MiReleaseCommitForResetPages
 *     MiReleaseOutSwappedProcessCommit
 *     MiReserveUserMemory
 *     MiTerminateEnclave
 *     MiUnlockAndDereferenceVad
 *     MiUnlockVadRange
 *     MiWaitForVadDeletion
 *     MmCleanProcessAddressSpace
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

signed __int32 __fastcall MiUnlockVad(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  signed __int32 result; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx

  *(_BYTE *)(a1 + 1384) &= ~0x80u;
  v2 = a2 + 40;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a2 + 40));
  }
  result = KeAbPostRelease(v2);
  if ( (*(_WORD *)(a1 + 486))++ == 0xFFFF && *(_QWORD *)(a1 + 152) != a1 + 152 )
  {
    return KiCheckForKernelApcDelivery(v6, v5);
  }
  return result;
}
