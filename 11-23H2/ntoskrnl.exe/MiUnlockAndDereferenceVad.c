/*
 * XREFs of MiUnlockAndDereferenceVad
 * Callers:
 *     MiAllocateFromSubAllocatedRegion
 *     MiAllocateVirtualMemory
 *     MiApplyImageHotPatchRequest
 *     MiCfgMarkValidEntries
 *     MiCheckLockUnlockByVa
 *     MiCleanVad
 *     MiCommitInitialVadMetadataBits
 *     MiCreateEnclave
 *     MiDeleteAllHardwareEnclaves
 *     MiDeprioritizeVad
 *     MiFreeToSubAllocatedRegion
 *     MiGetVadForHotPatchInProgress
 *     MiInitializeEnclave
 *     MiLoadSectionIntoVsmEnclave
 *     MiLockVadRange
 *     MiMapLockedPagesInUserSpace
 *     MiMapViewOfDataSection
 *     MiObtainReferencedSecureVad
 *     MiObtainReferencedVadEx
 *     MiProbeAndLockPages
 *     MiProbeAndLockPrepare
 *     MiProcessVaRangesInfoClass
 *     MiReserveUserMemory
 *     MiScrubProcessLargePage
 *     MiUnmapLockedPagesInUserSpace
 *     MiUnmapViewOfSection
 *     MmAdjustSecuredVirtualMemorySize
 *     MmFreeVirtualMemory
 *     MmPrepareImagePagesForHotPatch
 *     MmProbeAndLockPages
 *     MmProtectVirtualMemory
 *     MmQueryVirtualMemory
 *     MmRotatePhysicalView
 *     MmSecureVirtualMemoryAgainstWrites
 *     MmSecureVirtualMemoryEx
 *     MmSelectVsmEnclaveByAddress
 *     MmSetGraphicsPtes
 *     MmStoreAllocateVirtualMemory
 *     MmUnsecureVirtualMemory
 *     MmUpdateUserShadowStackValue
 *     NtGetWriteWatch
 *     NtLoadEnclaveData
 *     NtResetWriteWatch
 *     NtTerminateEnclave
 * Callees:
 *     ExFreePoolWithTag
 *     Feature_2563479867__private_IsEnabledNoReporting
 *     MiDereferenceVad
 *     MiUnlockVad
 */

void __fastcall MiUnlockAndDereferenceVad(PVOID P)
{
  int v2; // edi

  if ( (unsigned int)Feature_2563479867__private_IsEnabledNoReporting() )
  {
    MiUnlockVad((__int64)KeGetCurrentThread(), (__int64)P);
    v2 = MiDereferenceVad((__int64)P);
  }
  else
  {
    v2 = MiDereferenceVad((__int64)P);
    MiUnlockVad((__int64)KeGetCurrentThread(), (__int64)P);
  }
  if ( v2 )
  {
    ExFreePoolWithTag(P, 0);
  }
}
