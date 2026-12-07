/*
 * XREFs of UNLOCK_ADDRESS_SPACE_SHARED
 * Callers:
 *     MiAllocateUserPhysicalPages
 *     MiCommitInitialVadMetadataBits
 *     MiCreateLargePageVad
 *     MiEmptyWorkingSetPrivatePagesByVa
 *     MiFreeLargePageView
 *     MiHotPatchProcess
 *     MiObtainReferencedSecureVad
 *     MiObtainReferencedVadEx
 *     MiUnlockVadRange
 *     MmCheckForSafeExecution
 *     MmCleanProcessAddressSpace
 *     MmEnumerateAddressSpaceAndReferenceImages
 *     MmGetImageInformation
 *     MmIsFileMapped
 *     MmOutSwapVirtualAddresses
 *     MmOutSwapWorkingSet
 *     MmQueryVirtualMemory
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

signed __int32 __fastcall UNLOCK_ADDRESS_SPACE_SHARED(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  signed __int32 result; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx

  *(_BYTE *)(a1 + 1384) &= ~2u;
  v2 = a2 + 1224;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 1224), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)(a2 + 1224));
  }
  result = KeAbPostRelease(v2);
  if ( (*(_WORD *)(a1 + 486))++ == 0xFFFF && *(_QWORD *)(a1 + 152) != a1 + 152 )
  {
    return KiCheckForKernelApcDelivery(v6, v5);
  }
  return result;
}
