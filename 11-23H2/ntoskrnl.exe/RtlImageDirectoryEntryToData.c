/*
 * XREFs of RtlImageDirectoryEntryToData
 * Callers:
 *     AslpFileQueryExportName
 *     EtwpFindDebugId
 *     KiIsPgiKernel
 *     KsepPatchDriverImportsTable
 *     LdrEnumResources
 *     LdrImageDirectoryEntryToLoadConfig
 *     LdrpAccessResourceData
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     LdrpSearchResourceSection_U
 *     LdrRelocateImageWithBias
 *     MiApplyDynamicRelocations
 *     MiApplyImportOptimizationToRuntimeDriver
 *     MiBuildImportsForBootDrivers
 *     MiCacheImageSymbols
 *     MiCaptureRetpolineRelocationTables
 *     MiDoesDriverProvideImportsForDriver
 *     MiInitializeWowPeb
 *     MiLockPatchIatForDV
 *     MiMarkKernelCfgAddressTakenImports
 *     MiMarkKernelImageCfgBits
 *     MiProcessKernelCfgImageLoadConfig
 *     MiReapplyImportOptimizationForDriverVerifier
 *     MiReplaceImportEntry
 *     MiReplacePatchImportEntry
 *     MiResolveImageImports
 *     MiResolveImageReferences
 *     MiSnapThunk
 *     MiSnapUnresolvedImport
 *     MiUpdateThunks
 *     MmCreatePeb
 *     MmProtectDriverSection
 *     MmReplaceImportEntriesForVerifier
 *     NtSetSystemInformation
 *     RtlCaptureImageExceptionValues
 *     RtlCaptureRetpolineImportRvas
 *     RtlFindExportedRoutineByName
 *     RtlFindHotPatchInformation
 *     RtlpCaptureRetpolineBinaryInfoForImage
 *     RtlpGetRetpolineStubsFunctionTable
 *     sub_140B1B730
 *     VfThunkApplyDriverAddedThunks
 *     VfThunkApplyThunksCurrentSession
 *     ViThunkApplyPristineCurrentSession
 *     ViThunkFindAllThunkedImports
 *     ViThunkFindExportAddress
 *     ViThunkSnapSharedExportByName
 *     ViXdvDriverLoadImage
 * Callees:
 *     RtlpImageDirectoryEntryToDataEx
 */

PVOID RtlImageDirectoryEntryToData(PVOID BaseOfImage, BOOLEAN MappedAsImage, USHORT DirectoryEntry, PULONG Size)
{
  NTSTATUS v4; // eax
  void *v5; // rcx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  v4 = RtlpImageDirectoryEntryToDataEx((unsigned __int64)BaseOfImage, MappedAsImage, DirectoryEntry, Size, (char **)&v7);
  v5 = (void *)v7;
  if ( v4 < 0 )
  {
    return 0LL;
  }
  return v5;
}
