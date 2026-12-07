/*
 * XREFs of MiSectionControlArea
 * Callers:
 *     DbgkCreateThread
 *     MiAllocateUserPhysicalPages
 *     MiApplyHotPatchToLoadedDriver
 *     MiApplyImageHotPatchRequest
 *     MiApplySingleSessionPatch
 *     MiCfgMarkValidEntries
 *     MiChargeSystemImageCommitment
 *     MiCheckPatchesInSupportedSections
 *     MiCompactServiceTable
 *     MiComputeProcessUserVa
 *     MiConstructLoaderEntry
 *     MiCountSystemImageCommitment
 *     MiCreateSectionCommon
 *     MiCreateSystemSection
 *     MiCreateUserPhysicalView
 *     MiDriverLoadSucceeded
 *     MiFindDataTableEntryBySection
 *     MiFreeInitializationCode
 *     MiFreeRetpolineImportInfo
 *     MiGetSystemAddressForImage
 *     MiInitializeCfg
 *     MiInsertInSystemSpace
 *     MiIsImageFullyRetpolined
 *     MiLoadHotPatch
 *     MiLogSectionObjectEvent
 *     MiMapExParametersInitialize
 *     MiMapImageForEnclaveUse
 *     MiMapParametersInitialize
 *     MiMapSystemImage
 *     MiMapSystemImageWithLargePage
 *     MiMapViewInSystemSpace
 *     MiMapViewOfSection
 *     MiObtainSectionForDriver
 *     MiOpenHotPatchFile
 *     MiReapplyImportOptimizationForDriverVerifier
 *     MiReferenceAweHandle
 *     MiResolveImageImports
 *     MiReturnSystemImageCommitment
 *     MiSectionClose
 *     MiSectionDelete
 *     MiSectionOpen
 *     MiSetSystemCodeProtection
 *     MiUnloadSystemImage
 *     MiUpdateCfgSystemWideBitmapWorker
 *     MiWriteProtectSystemImages
 *     MmCheckImageMapping
 *     MmCreateSpecialImageSection
 *     MmExtendSection
 *     MmGetFileNameForSection
 *     MmGetFileObjectForSection
 *     MmGetSectionInformation
 *     MmGetSectionStrongImageReference
 *     MmLoadSystemImageEx
 *     MmMapViewInSystemCache
 *     MmSectionToSectionObjectPointers
 *     MmUnmapViewInSystemCache
 *     NtFreeUserPhysicalPages
 *     PspAllocateProcess
 *     PspGetProcessProtectionRequirementsFromImage
 *     PspInitializeFullProcessImageName
 *     PsQuerySectionSignatureInformation
 *     PsReferenceProcessFilePointer
 *     VfDriverLoadImage
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiSectionControlArea(__int64 a1)
{
  __int64 v1; // rdx
  unsigned __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 40);
  result = v1 & 0xFFFFFFFFFFFFFFFCuLL;
  if ( (v1 & 1) != 0 )
  {
    return *(_QWORD *)(*(_QWORD *)(result + 40) + 16LL);
  }
  if ( (v1 & 2) != 0 )
  {
    return **(_QWORD **)(result + 40);
  }
  return result;
}
