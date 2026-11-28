/*
 * XREFs of NtfsMountVolume @ 0x1C015F020
 * Callers:
 *     NtfsCommonFileSystemControl @ 0x1C00E87B4 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005C28 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIncrementCloseCounts @ 0x1C0009780 (NtfsIncrementCloseCounts.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     NtfsReleaseAllResources @ 0x1C001068C (NtfsReleaseAllResources.c)
 *     NtfsTelemetryGuard @ 0x1C0011BB8 (NtfsTelemetryGuard.c)
 *     NtfsPerformPrefetch @ 0x1C0011D0C (NtfsPerformPrefetch.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsDecrementCloseCounts @ 0x1C00169C0 (NtfsDecrementCloseCounts.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00192C0 (NtfsLookupRealAllocationInternal.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsSetCcFileSizes @ 0x1C001C65C (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C001DDB0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsCleanupTransaction @ 0x1C001F490 (NtfsCleanupTransaction.c)
 *     NtfsGetTrueSectorsPerCluster @ 0x1C0029C9C (NtfsGetTrueSectorsPerCluster.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0029CB0 (NtfsReleaseVcbCheckDelete.c)
 *     FsLibPrintTimeInterval @ 0x1C003388C (FsLibPrintTimeInterval.c)
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pxzxzxxzxttxxxxxxxxxx_EtwWriteTransfer @ 0x1C0033AF4 (McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pxzxzxxzxttxxxxxxxxxx_EtwWriteTransfer.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C00347CC (NtfsSetVolumeInformationFlags.c)
 *     NtfsTelemetryFillVcbMountGuid @ 0x1C0035388 (NtfsTelemetryFillVcbMountGuid.c)
 *     NtfsCalcMaxDirtyPagesInDirtyPageTable @ 0x1C00353F8 (NtfsCalcMaxDirtyPagesInDirtyPageTable.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppww_EtwWriteTransfer @ 0x1C003C40E (McTemplateU0ppww_EtwWriteTransfer.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x1C0045BD0 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     NtfsReleaseVolumeCorruption @ 0x1C0049060 (NtfsReleaseVolumeCorruption.c)
 *     NtfsReallocateReservedCompressionBuffers @ 0x1C004F184 (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x1C004F504 (NtfsReallocateReservedUsaBuffer.c)
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17di_EtwWriteTransfer @ 0x1C0055BC4 (McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17di_EtwWriteTransfer.c)
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17iiiidiiiiiutduui_EtwWriteTransfer @ 0x1C0055E00 (McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17iiiidiiiiiutduui_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C006834C (NtfsPostVcbIsCorrupt.c)
 *     NtfsMapStream @ 0x1C00D219C (NtfsMapStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPinMappedData @ 0x1C00E73B8 (NtfsPinMappedData.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00F1980 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00F1E20 (NtfsCheckFileRecord.c)
 *     NtfsForEachVcb @ 0x1C0112A60 (NtfsForEachVcb.c)
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     NtfsInitializeRestartTable @ 0x1C011A6C8 (NtfsInitializeRestartTable.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsInitializeRecordAllocation @ 0x1C01335DC (NtfsInitializeRecordAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPinStream @ 0x1C013F848 (NtfsPinStream.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C014BB34 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsPurgeCacheSection @ 0x1C01554CC (NtfsPurgeCacheSection.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158264 (NtfsPerformDismountOnVcb.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C01599B4 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsSetVcbCorruptionHandlingFlags @ 0x1C0159D68 (NtfsSetVcbCorruptionHandlingFlags.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C015A008 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsRepairGetVolumeId @ 0x1C015BE1C (NtfsRepairGetVolumeId.c)
 *     NtfsReadBootSector @ 0x1C015CEA4 (NtfsReadBootSector.c)
 *     NtfsIsBootSectorNtfs @ 0x1C015D1D4 (NtfsIsBootSectorNtfs.c)
 *     NtfsFillVcbVolumeName @ 0x1C015D3D8 (NtfsFillVcbVolumeName.c)
 *     NtfsInitializeDevice @ 0x1C015DFFC (NtfsInitializeDevice.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C015EE44 (NtfsFillVcbVolumeGuid.c)
 *     NtfsInitializeUsnJournal @ 0x1C0189260 (NtfsInitializeUsnJournal.c)
 *     NtfsInitializeCorruptLog @ 0x1C0189ECC (NtfsInitializeCorruptLog.c)
 *     NtfsInitializeRepairLog @ 0x1C018BE84 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018E66C (NtfsInitializeDeletedDirectory.c)
 *     NtfsOpenRootDirectory @ 0x1C018FC50 (NtfsOpenRootDirectory.c)
 *     NtfsInitializeClusterAllocation @ 0x1C019390C (NtfsInitializeClusterAllocation.c)
 *     NtfsPostSpecial @ 0x1C0194DB8 (NtfsPostSpecial.c)
 *     NtfsInitializeStorageReserve @ 0x1C01999C0 (NtfsInitializeStorageReserve.c)
 *     NtfsRestartVolume @ 0x1C019BEDC (NtfsRestartVolume.c)
 *     NtfsStartLogFile @ 0x1C019D378 (NtfsStartLogFile.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C019F774 (NtfsInitializeUpcaseInfo.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C01A0B00 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsOpenSystemFile @ 0x1C01A1430 (NtfsOpenSystemFile.c)
 *     NtfsInitializeQuotaFile @ 0x1C01A1E88 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C01A1F24 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C01A1FC4 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurityFile @ 0x1C01A2064 (NtfsInitializeSecurityFile.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01A3840 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C01A3E08 (NtfsUpgradeSecurity.c)
 *     NtfsTelemetryMount @ 0x1C01A9CD0 (NtfsTelemetryMount.c)
 *     NtfsGetVolumeInformation @ 0x1C01AA0EC (NtfsGetVolumeInformation.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C01AA2BC (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsScanMftBitmap @ 0x1C01AA844 (NtfsScanMftBitmap.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01AABA4 (NtfsUpdateVolumeInfo.c)
 *     NtfsSynchronizeBootSectors @ 0x1C01AAE28 (NtfsSynchronizeBootSectors.c)
 *     NtfsTelemetryFillVcbVolumeState @ 0x1C01AB5AC (NtfsTelemetryFillVcbVolumeState.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01AB8F0 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C01ABB78 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsInitializeMftViewCounts @ 0x1C01ABEAC (NtfsInitializeMftViewCounts.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C01ABFB0 (NtfsCheckSecurityFragmentation.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01AC244 (NtfsCloseAttributesFromRestart.c)
 *     NtfsComputeTrimLimitsForVolume @ 0x1C01AC764 (NtfsComputeTrimLimitsForVolume.c)
 *     NtfsUpdateOatVersion @ 0x1C01AC9B0 (NtfsUpdateOatVersion.c)
 *     EfsNotifyVolumeMount @ 0x1C01ACB7C (EfsNotifyVolumeMount.c)
 *     NtfsSetVcbShortNameCreationFlag @ 0x1C01ACBEC (NtfsSetVcbShortNameCreationFlag.c)
 *     NtfsSetVcbTieringVolumeFlags @ 0x1C01ACC70 (NtfsSetVcbTieringVolumeFlags.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C0204370 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsForceFullChkdsk @ 0x1C020B1E4 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C020B280 (NtfsForceProactiveScan.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C020C7E0 (NtfsProcessAttachedCorruptions.c)
 *     NtfsTriggerSpotVerify @ 0x1C020DF98 (NtfsTriggerSpotVerify.c)
 *     NtfsCatchCorruptionExceptionFilter @ 0x1C0244ABC (NtfsCatchCorruptionExceptionFilter.c)
 *     NtfsUpdateDisableLastAccessValue @ 0x1C0246708 (NtfsUpdateDisableLastAccessValue.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C024A7E8 (NtfsMarkQuotaCorrupt.c)
 *     NtfsShutdownVolume @ 0x1C0263074 (NtfsShutdownVolume.c)
 *     NtfsTelemetryFailedMount @ 0x1C0267780 (NtfsTelemetryFailedMount.c)
 */

__int64 __fastcall NtfsMountVolume(__int64 a1, __int64 a2, struct _ERESOURCE **a3, _QWORD *a4)
{
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  int ActivityIdIrp; // eax
  __int64 v10; // r9
  char *v11; // rcx
  _OWORD *ActivityIdThread; // rax
  unsigned int v13; // r8d
  __int64 v14; // rdx
  __int64 v15; // r8
  int v17; // ebx
  char *v18; // r15
  char *v19; // rdx
  __int64 v20; // r8
  NTSTATUS v21; // r12d
  PVOID PoolWithTag; // r14
  int BootSector; // r12d
  unsigned int v24; // r8d
  _QWORD *v25; // r14
  int v26; // ebx
  unsigned __int8 v27; // cl
  int v28; // eax
  unsigned int v29; // r10d
  unsigned int v30; // eax
  int v31; // r9d
  __int64 v32; // rdx
  char v33; // bl
  int v34; // r8d
  unsigned int v35; // r9d
  unsigned int v36; // ecx
  unsigned int v37; // eax
  int v38; // ecx
  int v39; // r11d
  int v40; // r9d
  unsigned int v41; // eax
  int v42; // eax
  __int64 v43; // rax
  _DWORD *v44; // rcx
  __int64 v45; // rbx
  __int64 v46; // r8
  __int64 v47; // rdx
  __int64 v48; // r8
  const void **v49; // rbx
  __int16 v50; // ax
  PVOID v51; // rax
  unsigned int v52; // r9d
  unsigned int v53; // r10d
  __int64 v54; // rcx
  char *v55; // r8
  __int64 v56; // rbx
  unsigned int v57; // r8d
  int *v58; // rcx
  unsigned __int64 v59; // rbx
  char *v60; // rbx
  __int64 v61; // rax
  __int64 v62; // rcx
  int v63; // r14d
  unsigned int i; // r12d
  __int64 v65; // rbx
  char v66; // bl
  __int64 v67; // rcx
  char *v68; // rcx
  char *v69; // rdx
  char v70; // cl
  _DWORD *v71; // rbx
  __int64 v72; // rcx
  unsigned int j; // ebx
  PVOID v74; // rcx
  __int64 v75; // r9
  char *v76; // r14
  __int64 v77; // rbx
  NTSTATUS Status; // edx
  __int64 v79; // rdx
  __int64 *v80; // r10
  __int64 v81; // rax
  int v82; // r8d
  __int64 v83; // rcx
  __int64 v84; // rdx
  signed __int64 v85; // r9
  __int64 v86; // r8
  __int64 v87; // rcx
  __int64 v88; // r11
  bool v89; // zf
  __int64 v90; // rdx
  unsigned int v91; // ecx
  __int64 v92; // r8
  __int64 v93; // r11
  bool v94; // zf
  signed __int64 v95; // r8
  unsigned __int64 v96; // rax
  unsigned int v97; // ebx
  unsigned int v98; // eax
  __int64 v99; // r12
  __int64 v100; // r14
  struct _MDL *Mdl; // rax
  struct _MDL *v102; // rax
  __int64 *v103; // rbx
  __int64 v104; // r9
  __int64 *v105; // r14
  struct _CC_FILE_SIZES *v106; // rbx
  struct _CC_FILE_SIZES *NextChildScb; // rax
  __int64 v108; // r9
  _FILE_OBJECT *QuadPart; // rcx
  char *v110; // r14
  int v111; // ecx
  LONGLONG v112; // r8
  __int64 *v113; // rbx
  __int64 v114; // rax
  __int64 v115; // rax
  unsigned int v116; // eax
  __int64 v117; // rbx
  PVOID v118; // rcx
  struct _MDL *v119; // rbx
  __int64 *v120; // rbx
  __int64 v121; // rbx
  unsigned int v122; // ecx
  __int64 v123; // r9
  __int64 *v124; // rbx
  signed __int64 v125; // r8
  int v126; // edx
  __int64 v127; // r14
  int v128; // eax
  __int64 v129; // rcx
  __int64 v130; // rdx
  int v131; // r8d
  int v132; // r10d
  int v133; // r11d
  int v134; // ebx
  int v135; // esi
  __int64 v136; // rdi
  unsigned __int16 v137; // r15
  __int64 v138; // rdx
  __int64 v139; // r8
  __int64 v140; // rcx
  int v141; // r9d
  __int64 v142; // rax
  __int64 v143; // r9
  __int64 v144; // rcx
  int v145; // r11d
  __int64 v146; // r10
  __int64 v147; // rdx
  __int64 v148; // r9
  int v149; // ebx
  __int64 v150; // r11
  bool v151; // zf
  signed __int64 v152; // r10
  __int64 v153; // rdx
  __int64 v154; // rcx
  __int64 v155; // r9
  int v156; // r10d
  __int64 v157; // r11
  signed __int64 v158; // rax
  __int64 v159; // r10
  __int64 v160; // rcx
  signed __int64 v161; // rdx
  signed __int64 v162; // r8
  int v163; // edx
  int v164; // r11d
  signed __int64 v165; // r10
  __int64 v166; // r9
  bool v167; // zf
  signed __int64 v168; // rdx
  __int64 *v169; // rbx
  __int64 v170; // rdx
  ULONG v171; // ecx
  _DWORD *v172; // rbx
  int v173; // r9d
  unsigned int v174; // eax
  int v175; // ecx
  char v176; // cl
  char v177; // al
  char v178; // al
  unsigned int *v179; // rbx
  __int64 v180; // r8
  char v181; // bl
  __int64 v182; // r8
  __int64 v183; // r8
  _DWORD *v184; // rbx
  __int64 v185; // r8
  __int64 v186; // r9
  char *v187; // r14
  __int64 v188; // r9
  int v189; // eax
  bool v190; // bl
  int v191; // ecx
  unsigned __int8 v192; // cf
  __int64 v193; // rdx
  __int64 v194; // rdx
  int v195; // eax
  unsigned int v196; // eax
  unsigned int v197; // eax
  unsigned int v198; // ecx
  unsigned int v199; // edx
  unsigned int v200; // ecx
  unsigned int *v201; // rbx
  unsigned int v202; // eax
  void *v203; // rcx
  char v204; // cl
  __int64 v205; // rax
  char v206; // cl
  __int64 v207; // rbx
  __int64 v208; // rax
  PVOID v209; // rcx
  PMDL v210; // r14
  __int64 v211; // rax
  __int64 v212; // rax
  __int64 v213; // rax
  __int64 v214; // rax
  __int64 v215; // rax
  __int64 v216; // rax
  __int64 v217; // rax
  __int64 v218; // rax
  __int64 v219; // rax
  __int64 v220; // rax
  __int64 v221; // rax
  __int64 v222; // rax
  __int64 v223; // rax
  int v224; // ecx
  __int64 v225; // rdi
  int v226; // eax
  int v227; // ecx
  int v228; // edx
  int v229; // r8d
  int v230; // r10d
  int v231; // ebx
  unsigned __int16 v232; // si
  ULONGLONG v233; // rbx
  int v234; // ecx
  _QWORD *v235; // rcx
  __int64 v236; // r9
  unsigned __int16 *v237; // r12
  __int64 v238; // r9
  unsigned __int16 v239; // cx
  __int16 v240; // ax
  unsigned __int16 v241; // dx
  __int16 v242; // r8
  __int64 v243; // r8
  unsigned __int64 v244; // r14
  unsigned __int64 v245; // r15
  unsigned __int64 v246; // rbx
  int v247; // r9d
  unsigned __int64 v248; // rdx
  __int64 v249; // r8
  int v250; // r10d
  int v251; // r11d
  int v252; // edx
  int v253; // r9d
  char v254; // cl
  int v255; // r11d
  int v256; // ebx
  int v257; // edi
  int v258; // esi
  int v259; // r15d
  unsigned __int16 v260; // r13
  __int64 v261; // r9
  __int64 v262; // r8
  char v263; // r8
  unsigned int v264; // edx
  int v265; // edx
  _QWORD *v266; // rax
  _QWORD *v267; // rdx
  __int64 v268; // rcx
  signed __int64 v269; // rdx
  signed __int64 v270; // rcx
  signed __int64 v271; // rax
  _QWORD *v272; // r9
  signed __int64 v273; // r8
  signed __int64 v274; // rax
  struct _ERESOURCE *v275; // rbx
  PIRP Irp; // [rsp+20h] [rbp-738h]
  int Context; // [rsp+28h] [rbp-730h]
  PVOID *NotificationEntry; // [rsp+30h] [rbp-728h]
  size_t v279; // [rsp+40h] [rbp-718h]
  _WORD v280[2]; // [rsp+160h] [rbp-5F8h] BYREF
  char v281; // [rsp+164h] [rbp-5F4h]
  _BYTE v282[3]; // [rsp+165h] [rbp-5F3h] BYREF
  __int64 v283; // [rsp+168h] [rbp-5F0h]
  char v284; // [rsp+170h] [rbp-5E8h]
  char v285; // [rsp+171h] [rbp-5E7h]
  PVOID v286; // [rsp+178h] [rbp-5E0h]
  unsigned int v287; // [rsp+180h] [rbp-5D8h]
  char v288; // [rsp+184h] [rbp-5D4h] BYREF
  char v289; // [rsp+185h] [rbp-5D3h]
  char v290; // [rsp+186h] [rbp-5D2h]
  char v291; // [rsp+187h] [rbp-5D1h]
  char v292; // [rsp+188h] [rbp-5D0h]
  bool v293; // [rsp+189h] [rbp-5CFh]
  char v294; // [rsp+18Ah] [rbp-5CEh]
  char v295; // [rsp+18Bh] [rbp-5CDh]
  char v296; // [rsp+18Ch] [rbp-5CCh] BYREF
  char v297; // [rsp+18Dh] [rbp-5CBh]
  _WORD v298[3]; // [rsp+18Eh] [rbp-5CAh] BYREF
  char v299; // [rsp+194h] [rbp-5C4h]
  char restarted; // [rsp+195h] [rbp-5C3h]
  char updated; // [rsp+196h] [rbp-5C2h]
  char v302; // [rsp+197h] [rbp-5C1h]
  char v303; // [rsp+198h] [rbp-5C0h]
  unsigned int v304; // [rsp+19Ch] [rbp-5BCh]
  __int64 v305; // [rsp+1A0h] [rbp-5B8h]
  __int16 v306; // [rsp+1A8h] [rbp-5B0h]
  char v307; // [rsp+1AAh] [rbp-5AEh]
  __int64 *v308; // [rsp+1B0h] [rbp-5A8h]
  __int64 v309; // [rsp+1B8h] [rbp-5A0h]
  __int64 *v310; // [rsp+1C0h] [rbp-598h]
  unsigned int *v311; // [rsp+1C8h] [rbp-590h]
  char *v312; // [rsp+1D0h] [rbp-588h]
  __int64 v313; // [rsp+1D8h] [rbp-580h]
  __int64 *v314; // [rsp+1E0h] [rbp-578h]
  PVOID VirtualAddress; // [rsp+1E8h] [rbp-570h] BYREF
  ULONG ReturnLength; // [rsp+1F0h] [rbp-568h] BYREF
  int v317[2]; // [rsp+1F8h] [rbp-560h] BYREF
  __int64 v318; // [rsp+200h] [rbp-558h]
  unsigned int v319; // [rsp+208h] [rbp-550h] BYREF
  __int16 v320; // [rsp+20Ch] [rbp-54Ch]
  __int16 v321; // [rsp+20Eh] [rbp-54Ah]
  PVOID P[2]; // [rsp+210h] [rbp-548h] BYREF
  PVOID v323; // [rsp+228h] [rbp-530h]
  void *Src; // [rsp+230h] [rbp-528h] BYREF
  char v325; // [rsp+238h] [rbp-520h]
  int v326; // [rsp+23Ch] [rbp-51Ch]
  int v327; // [rsp+240h] [rbp-518h]
  int v328; // [rsp+244h] [rbp-514h]
  __int16 v329; // [rsp+248h] [rbp-510h]
  int v330; // [rsp+250h] [rbp-508h]
  unsigned __int64 v331; // [rsp+258h] [rbp-500h]
  PDEVICE_OBJECT v332; // [rsp+260h] [rbp-4F8h] BYREF
  __int64 *v333; // [rsp+268h] [rbp-4F0h]
  LARGE_INTEGER Lsn; // [rsp+270h] [rbp-4E8h] BYREF
  __int64 v335; // [rsp+278h] [rbp-4E0h] BYREF
  __int64 v336; // [rsp+280h] [rbp-4D8h] BYREF
  __int64 v337; // [rsp+288h] [rbp-4D0h] BYREF
  unsigned __int64 v338; // [rsp+290h] [rbp-4C8h]
  PDEVICE_OBJECT TargetDevice; // [rsp+298h] [rbp-4C0h]
  __int64 v340; // [rsp+2A0h] [rbp-4B8h] BYREF
  __int64 v341; // [rsp+2A8h] [rbp-4B0h] BYREF
  __int64 v342; // [rsp+2B0h] [rbp-4A8h]
  PVOID v343; // [rsp+2B8h] [rbp-4A0h]
  int v344[2]; // [rsp+2C0h] [rbp-498h]
  __int64 v345; // [rsp+2C8h] [rbp-490h]
  int v346; // [rsp+2D0h] [rbp-488h]
  signed __int64 v347; // [rsp+2D8h] [rbp-480h]
  PVOID v348; // [rsp+2E0h] [rbp-478h]
  int v349; // [rsp+2E8h] [rbp-470h]
  struct _ERESOURCE **v350; // [rsp+2F0h] [rbp-468h]
  int v351; // [rsp+2F8h] [rbp-460h]
  _QWORD *v352; // [rsp+300h] [rbp-458h]
  __int64 v353; // [rsp+308h] [rbp-450h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+310h] [rbp-448h] BYREF
  unsigned __int16 v355; // [rsp+320h] [rbp-438h]
  unsigned __int8 v356; // [rsp+322h] [rbp-436h]
  __int16 v357; // [rsp+324h] [rbp-434h]
  char v358; // [rsp+326h] [rbp-432h]
  __int16 v359; // [rsp+328h] [rbp-430h]
  __int16 v360; // [rsp+32Ah] [rbp-42Eh]
  char v361; // [rsp+32Ch] [rbp-42Ch]
  __int16 v362; // [rsp+32Eh] [rbp-42Ah]
  __int16 v363; // [rsp+330h] [rbp-428h]
  __int16 v364; // [rsp+332h] [rbp-426h]
  int v365; // [rsp+334h] [rbp-424h]
  int v366; // [rsp+338h] [rbp-420h]
  __int64 v367; // [rsp+348h] [rbp-410h] BYREF
  unsigned __int64 v368; // [rsp+350h] [rbp-408h]
  unsigned __int16 v369; // [rsp+358h] [rbp-400h]
  __int16 v370; // [rsp+35Ah] [rbp-3FEh]
  int v371; // [rsp+35Ch] [rbp-3FCh]
  __int64 v372; // [rsp+360h] [rbp-3F8h]
  int v373; // [rsp+368h] [rbp-3F0h]
  char *v374; // [rsp+378h] [rbp-3E0h]
  __int64 v375; // [rsp+388h] [rbp-3D0h] BYREF
  unsigned __int64 v376; // [rsp+390h] [rbp-3C8h]
  ULONGLONG v377; // [rsp+398h] [rbp-3C0h]
  int v378[36]; // [rsp+3B0h] [rbp-3A8h] BYREF
  struct _CC_FILE_SIZES *v379; // [rsp+440h] [rbp-318h]
  _OWORD v380[2]; // [rsp+460h] [rbp-2F8h] BYREF
  PVOID Bcb[2]; // [rsp+480h] [rbp-2D8h] BYREF
  __int128 v382; // [rsp+490h] [rbp-2C8h]
  __int128 v383; // [rsp+4A0h] [rbp-2B8h]
  __int128 v384; // [rsp+4B0h] [rbp-2A8h]
  PMDL MemoryDescriptorList[2]; // [rsp+4C0h] [rbp-298h]
  __int128 v386; // [rsp+4D0h] [rbp-288h]
  __int128 v387; // [rsp+4E0h] [rbp-278h]
  __int128 v388; // [rsp+4F0h] [rbp-268h]
  _QWORD v389[10]; // [rsp+500h] [rbp-258h] BYREF
  ULONGLONG UnbiasedInterruptTime; // [rsp+550h] [rbp-208h]
  __int64 v391; // [rsp+560h] [rbp-1F8h]
  __int64 v392; // [rsp+568h] [rbp-1F0h]
  __int64 v393; // [rsp+570h] [rbp-1E8h]
  __int64 v394; // [rsp+578h] [rbp-1E0h]
  __int64 v395; // [rsp+580h] [rbp-1D8h]
  __int64 v396; // [rsp+588h] [rbp-1D0h]
  __int64 v397; // [rsp+590h] [rbp-1C8h]
  __int64 v398; // [rsp+598h] [rbp-1C0h]
  __int64 v399; // [rsp+5A0h] [rbp-1B8h]
  __int64 v400; // [rsp+5A8h] [rbp-1B0h]
  __int64 v401; // [rsp+5B0h] [rbp-1A8h]
  wchar_t v402[16]; // [rsp+5C0h] [rbp-198h] BYREF
  __int64 v403; // [rsp+630h] [rbp-128h] BYREF
  wchar_t v404[56]; // [rsp+6A0h] [rbp-B8h] BYREF

  v313 = a2;
  v309 = a1;
  v331 = a1;
  v5 = a1;
  v305 = a1;
  v318 = a2;
  v353 = a2;
  v350 = a3;
  v352 = a4;
  v287 = 0;
  v330 = 0;
  v326 = 0;
  v288 = 0;
  v332 = 0LL;
  v286 = 0LL;
  v348 = 0LL;
  v323 = 0LL;
  v343 = 0LL;
  ReturnLength = 0;
  *(_OWORD *)Bcb = 0LL;
  v382 = 0LL;
  v383 = 0LL;
  v384 = 0LL;
  *(_OWORD *)MemoryDescriptorList = 0LL;
  v386 = 0LL;
  v387 = 0LL;
  v388 = 0LL;
  IoStatus = 0LL;
  restarted = 0;
  LOBYTE(v298[0]) = 0;
  v284 = 0;
  v289 = 0;
  v302 = 0;
  v281 = 1;
  v291 = 0;
  v285 = 0;
  v292 = 0;
  updated = 0;
  v295 = 0;
  v297 = 0;
  v280[0] = 0;
  Lsn.QuadPart = 0LL;
  memset(v378, 0, 0x58uLL);
  memset(v380, 0, 24);
  *(_OWORD *)P = 0LL;
  v282[0] = 0;
  v290 = 0;
  v341 = 0LL;
  v283 = 4588710LL;
  v389[0] = KeQueryUnbiasedInterruptTime();
  v345 = v389[0];
  v8 = MEMORY[0xFFFFF78000000014];
  v333 = (__int64 *)MEMORY[0xFFFFF78000000014];
  if ( a2 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, (char *)v380 + 8);
    v11 = (char *)v380 + 8;
    if ( ActivityIdIrp < 0 )
      v11 = 0LL;
    *(_QWORD *)&v380[0] = v11;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v7, v6);
    if ( ActivityIdThread )
    {
      *(_OWORD *)((char *)v380 + 8) = *ActivityIdThread;
      *(_QWORD *)&v380[0] = (char *)v380 + 8;
    }
  }
  if ( NtfsDisable )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v5, 0xC000014F, 0x4604CDu);
    LOBYTE(v10) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(v5, a2, -1073741489, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v13 = 4588750;
LABEL_22:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000014F, v13);
    return 3221225807LL;
  }
  v14 = *(_QWORD *)(a2 + 184);
  v342 = v14;
  TargetDevice = *(PDEVICE_OBJECT *)(v14 + 16);
  *(_QWORD *)v344 = *(_QWORD *)(v14 + 8);
  v15 = *(_QWORD *)(*(_QWORD *)v344 + 16LL);
  if ( (*(_DWORD *)(v15 + 52) & 4) != 0 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v5, 0xC000014F, 0x4604E2u);
    LOBYTE(v10) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(v5, a2, -1073741489, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v13 = 4588771;
    goto LABEL_22;
  }
  *(_DWORD *)(v15 + 48) &= ~2u;
  if ( NtfsDisableDevice == *(_QWORD *)(v14 + 16) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v5, 0xC000014F, 0x4604EEu);
    LOBYTE(v10) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(v5, a2, -1073741489, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v13 = 4588783;
    goto LABEL_22;
  }
  if ( (dword_1C00A41D0 & 0x1000) == 0 )
  {
    v18 = 0LL;
    v286 = 0LL;
    VirtualAddress = 0LL;
    Src = 0LL;
    v21 = NtfsInitializeDevice(v5, *(__int64 *)v344, (__int64)TargetDevice, v298, &v332);
    v287 = v21;
    if ( v21 < 0 )
      goto LABEL_487;
    v18 = *(char **)(v5 + 96);
    v308 = (__int64 *)v18;
    v286 = v18;
    v338 = (unsigned __int64)v18;
    v312 = v18;
    *((_DWORD *)v18 + 2149) = HIDWORD(v333);
    *((_DWORD *)v18 + 2148) = v8;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *((unsigned int *)v18 + 91), 0x6F4D744Eu);
    v323 = PoolWithTag;
    BootSector = NtfsReadBootSector(v5, v313, (__int64)v18, PoolWithTag, 3);
    v373 = BootSector;
    if ( !NtfsIsBootSectorNtfs((__int64)PoolWithTag) )
    {
      v21 = -1073741489;
      if ( NtfsStatusDebugFlags )
      {
        v24 = 4588847;
LABEL_484:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000014F, v24);
        goto LABEL_485;
      }
      goto LABEL_485;
    }
    v297 = 1;
    v283 = 0x1B300460541LL;
    NtfsFillVcbVolumeGuid(v5);
    NtfsFillVcbVolumeName(v5, (__int64)v18, 0);
    NtfsTelemetryFillVcbMountGuid((__int64)v18);
    v25 = v323;
    v355 = *(_WORD *)((char *)v323 + 11);
    v26 = v355;
    v356 = *((_BYTE *)v323 + 13);
    v27 = v356;
    v357 = *((_WORD *)v323 + 7);
    v358 = *((_BYTE *)v323 + 16);
    v359 = *(_WORD *)((char *)v323 + 17);
    v360 = *(_WORD *)((char *)v323 + 19);
    v361 = *((_BYTE *)v323 + 21);
    v362 = *((_WORD *)v323 + 11);
    v363 = *((_WORD *)v323 + 12);
    v364 = *((_WORD *)v323 + 13);
    v365 = *((_DWORD *)v323 + 7);
    v366 = *((_DWORD *)v323 + 8);
    *((_DWORD *)v18 + 91) = v355;
    v28 = v26 * NtfsGetTrueSectorsPerCluster(v27);
    *((_DWORD *)v18 + 89) = v28;
    if ( (unsigned int)(v28 - 512) > 0x1FFE00 || ((v28 - 1) & v28) != 0 )
    {
      v283 = 0x1B400460585LL;
      v21 = -1073741489;
      if ( NtfsStatusDebugFlags )
      {
        v24 = 4588934;
        goto LABEL_484;
      }
      goto LABEL_485;
    }
    NtfsComputeTrimLimitsForVolume(v18);
    *((_QWORD *)v18 + 53) = v25[5];
    *((_QWORD *)v18 + 51) = v25[6];
    *((_QWORD *)v18 + 52) = v25[7];
    v283 = 0x1B5004605A1LL;
    if ( (*((_DWORD *)v18 + 1) & 0x2000000) == 0 )
      NtfsSynchronizeBootSectors(v5, v313, v18, v25, BootSector);
    if ( (dword_1C00A41D0 & 0x20) != 0 )
      *((_DWORD *)v18 + 1671) |= 1u;
    if ( (dword_1C00A41D0 & 0x800) != 0 )
      *((_DWORD *)v18 + 1671) |= 2u;
    v29 = *((_DWORD *)v18 + 89);
    *((_DWORD *)v18 + 120) = v29 - 1;
    *((_DWORD *)v18 + 121) = ~(v29 - 1);
    *((_DWORD *)v18 + 122) = 0;
    v304 = v29;
    v30 = v29;
    v31 = 0;
    while ( v30 > 1 )
    {
      *((_DWORD *)v18 + 122) = ++v31;
      v30 >>= 1;
      v304 = v30;
    }
    *((_DWORD *)v18 + 101) = 4096 >> v31;
    if ( !(4096 >> v31) )
      *((_DWORD *)v18 + 101) = 1;
    v32 = *((unsigned int *)v18 + 120);
    v33 = v18[488];
    *((_DWORD *)v18 + 2056) = (v32 + *((_QWORD *)v18 + 1027)) >> v33;
    *((_QWORD *)v18 + 70) = (v32 + *((_QWORD *)v18 + 69)) >> v33;
    v19 = (char *)v323;
    v34 = *((char *)v323 + 64);
    if ( *((char *)v323 + 64) >= 0 )
    {
      v20 = (unsigned int)(v34 << v31);
      *((_DWORD *)v18 + 90) = v20;
      *((_DWORD *)v18 + 98) = v19[64];
    }
    else
    {
      v35 = 1 << -(char)v34;
      *((_DWORD *)v18 + 90) = v35;
      v36 = *((_DWORD *)v18 + 89);
      HIDWORD(v19) = 0;
      if ( v35 >= v29 )
      {
        LODWORD(v19) = v35 % v36;
        *((_DWORD *)v18 + 98) = v35 / v36;
      }
      else
      {
        LODWORD(v19) = v36 % v35;
        *((_DWORD *)v18 + 99) = v36 / v35;
      }
      v20 = *((unsigned int *)v18 + 90);
    }
    if ( (unsigned int)v20 > 0x40000 )
    {
      v283 = 0x2270046060ELL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x46060Fu);
      v21 = -1073741774;
      goto LABEL_485;
    }
    *((_DWORD *)v18 + 123) = 0;
    v304 = v20;
    v37 = v20;
    v38 = 0;
    while ( v37 > 1 )
    {
      *((_DWORD *)v18 + 123) = ++v38;
      v37 >>= 1;
      v304 = v37;
    }
    v39 = *((_DWORD *)v18 + 122);
    *((_DWORD *)v18 + 124) = v38 - v39;
    if ( !*((_DWORD *)v18 + 98) )
      *((_DWORD *)v18 + 124) = v39 - v38;
    *((_DWORD *)v18 + 100) = 0x100000000LL >> v33;
    v40 = *((char *)v323 + 68);
    if ( *((char *)v323 + 68) >= 0 )
    {
      *((_DWORD *)v18 + 87) = v40;
      *((_DWORD *)v18 + 88) = v40 << v39;
    }
    else
    {
      v41 = 1 << -(char)v40;
      *((_DWORD *)v18 + 88) = v41;
      if ( v41 >= v29 )
        v42 = v41 / v29;
      else
        v42 = v41 >> 9;
      *((_DWORD *)v18 + 87) = v42;
    }
    v43 = (__int64)(*((_QWORD *)v18 + 53) * *((unsigned int *)v18 + 91)) >> v33;
    *((_QWORD *)v18 + 37) = v43;
    *((_QWORD *)v18 + 42) = v43;
    *((_WORD *)v18 + 388) = -1;
    if ( *((_DWORD *)v18 + 89) > 0x1000u )
      *((_WORD *)v18 + 388) = -256;
    *((_DWORD *)v18 + 86) = (unsigned int)(5 * v20) >> 4;
    v44 = v323;
    *((_QWORD *)v18 + 55) = *((_QWORD *)v323 + 9);
    v45 = *(_QWORD *)v344;
    *(_DWORD *)(*(_QWORD *)v344 + 24LL) = v44[18];
    v46 = *((unsigned int *)v18 + 89);
    v47 = (unsigned int)v46;
    if ( (unsigned int)v46 < 0x10000 )
      v47 = 0x10000LL;
    *((_DWORD *)v18 + 1198) = v47;
    *((_DWORD *)v18 + 1199) = (unsigned int)(v47 + *((_DWORD *)v18 + 120)) >> *((_DWORD *)v18 + 122);
    v48 = (v46 << 32) - v47;
    *((_QWORD *)v18 + 980) = v48;
    *((_QWORD *)v18 + 981) = v48 - 0x40000000;
    *((_QWORD *)v18 + 600) = v48 >> v18[488];
    if ( (*(_DWORD *)(*(_QWORD *)(v45 + 16) + 48LL) & 0x100) != 0 )
    {
      ++*((_DWORD *)v18 + 70);
      dword_1C00A41D0 |= 0x100000u;
    }
    if ( (dword_1C00A41D0 & 0x8000) == 0 && (*((_DWORD *)v18 + 6) & 0x10000000) == 0 )
      *((_DWORD *)v18 + 1397) |= 1u;
    if ( byte_1C00A45EB )
      SetFlagInterlocked((unsigned int *)v18 + 6, 0x8000000u);
    NtfsInitializeMftViewCounts(v18);
    v283 = 0x1B6004606D5LL;
    v21 = ObQueryNameString(*(PVOID *)(v45 + 16), 0LL, 0, &ReturnLength);
    v287 = v21;
    if ( v21 == -1073741820 )
    {
      v343 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), ReturnLength, 0x6F4D744Eu);
      v21 = ObQueryNameString(*(PVOID *)(v45 + 16), (POBJECT_NAME_INFORMATION)v343, ReturnLength, &ReturnLength);
      v287 = v21;
    }
    if ( v21 < 0 )
    {
      v283 = 0x1B7004606FFLL;
      goto LABEL_487;
    }
    v283 = 0x1B800460703LL;
    v49 = (const void **)v343;
    v50 = *(_WORD *)v343;
    *((_WORD *)v18 + 3960) = *(_WORD *)v343;
    *((_WORD *)v18 + 3961) = v50;
    v51 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *(unsigned __int16 *)v49, 0x6F4D744Eu);
    *((_QWORD *)v18 + 991) = v51;
    memmove(v51, v49[1], *(unsigned __int16 *)v49);
    v389[1] = KeQueryUnbiasedInterruptTime();
    v52 = 4 * *((_DWORD *)v18 + 90);
    LODWORD(v310) = (v52 + *((_DWORD *)v18 + 120)) >> *((_DWORD *)v18 + 122);
    v349 = (int)v310;
    v53 = *((_DWORD *)v18 + 89);
    v19 = (char *)*((_QWORD *)v18 + 51);
    v54 = *((_QWORD *)v18 + 52);
    v55 = &v19[-v54];
    if ( (__int64)v19 <= v54 )
      v55 = (char *)(*((_QWORD *)v18 + 52) - (_QWORD)v19);
    v20 = (_QWORD)v55 << v18[488];
    v56 = v53;
    if ( v52 >= v53 )
      v56 = v52;
    v333 = (__int64 *)v56;
    if ( v20 < v56 )
    {
      v283 = 0x1B900460742LL;
      v21 = -1073741489;
      if ( NtfsStatusDebugFlags )
      {
        v24 = 4589379;
        goto LABEL_484;
      }
LABEL_485:
      v287 = v21;
      goto LABEL_486;
    }
    if ( v53 > dword_1C00A44A0 )
    {
      v287 = NtfsReallocateReservedCompressionBuffers(v5, (__int64)v18);
      if ( (v287 & 0x80000000) != 0 )
      {
        v283 = 0x22300460752LL;
        v21 = v287;
        if ( !NtfsStatusDebugFlags
          || v287 >= 0xFFFFFFED
          || v287 == -1073741802
          || v287 + 2147483643 <= 1
          || v287 == -1073741807
          || v287 == -1073741608 )
        {
          goto LABEL_486;
        }
        v57 = 4589395;
        goto LABEL_99;
      }
    }
    v58 = (int *)*((_QWORD *)v18 + 697);
    if ( *((_DWORD *)v18 + 89) > (unsigned int)v58[36] && v58 == &dword_1C00A44F0 )
    {
      v287 = NtfsReallocateReservedUsaBuffer(v5, (__int64)v18);
      if ( (v287 & 0x80000000) != 0 )
      {
        v283 = 0x20F0046075FLL;
        v21 = v287;
        if ( !NtfsStatusDebugFlags
          || v287 >= 0xFFFFFFED
          || v287 == -1073741802
          || v287 + 2147483643 <= 1
          || v287 == -1073741807
          || v287 == -1073741608 )
        {
          goto LABEL_486;
        }
        v57 = 4589408;
LABEL_99:
        NtfsStatusTraceAndDebugInternal(0LL, v21, v57);
LABEL_486:
        v18 = (char *)v286;
        goto LABEL_487;
      }
    }
    *((_QWORD *)v18 + 586) = L"$STANDARD_INFORMATION";
    *((_DWORD *)v18 + 1174) = 17;
    v283 = 0x1BA0046076CLL;
    NtfsOpenSystemFile(v5, (_DWORD)v18 + 48, (_DWORD)v18, 0, v56, 128, 1);
    CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v18 + 6) + 272LL));
    v59 = (unsigned int)v310;
    Lsn.QuadPart = (unsigned int)v310;
    v283 = 0x1BB00460787LL;
    if ( !NtfsAddNtfsMcbEntry(
            (_QWORD *)(*((_QWORD *)v18 + 6) + 384LL),
            0LL,
            *((_QWORD *)v18 + 51),
            (unsigned int)v310,
            0,
            1u) )
    {
      v283 = 0x1BC00460790LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 0xC000009A, 0x460791u);
      NtfsRaiseStatusInternal(v5, -1073741670, 0, 0, 4589457LL);
    }
    v283 = 0x1BD00460798LL;
    NtfsOpenSystemFile(v5, (_DWORD)v18 + 56, (_DWORD)v18, 1, (__int64)v333, 128, 1);
    CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*((_QWORD *)v18 + 7) + 272LL), 1u, 1u);
    v283 = 0x1BE004607A4LL;
    if ( !NtfsAddNtfsMcbEntry((_QWORD *)(*((_QWORD *)v18 + 7) + 384LL), 0LL, *((_QWORD *)v18 + 52), v59, 0, 1u) )
    {
      v283 = 0x1BF004607ADLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 0xC000009A, 0x4607AEu);
      NtfsRaiseStatusInternal(v5, -1073741670, 0, 0, 4589486LL);
    }
    v283 = 0x1C1004607D6LL;
    v60 = v18 + 192;
    NtfsOpenSystemFile(v5, (_DWORD)v18 + 192, (_DWORD)v18, 3, *((_QWORD *)v18 + 37) << v18[488], 128, 0);
    v283 = 0x1C2004607E0LL;
    if ( !NtfsAddNtfsMcbEntry((_QWORD *)(*((_QWORD *)v18 + 24) + 384LL), 0LL, 0LL, *((_QWORD *)v18 + 37), 0, 1u) )
    {
      v283 = 0x1C3004607E9LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 0xC000009A, 0x4607EAu);
      NtfsRaiseStatusInternal(v5, -1073741670, 0, 0, 4589546LL);
    }
    v61 = *(_QWORD *)v60;
    v62 = *(_QWORD *)(*(_QWORD *)v60 + 176LL);
    if ( !*(_QWORD *)(v62 + 312) )
    {
      TxfSetupTxfRmcbForFcb(v62, &RootIndexFileReference, 0);
      v61 = *((_QWORD *)v18 + 24);
    }
    *(_DWORD *)(*(_QWORD *)(v61 + 176) + 4LL) |= 8u;
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v60 + 176LL) + 190LL) = 1;
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v60 + 176LL) + 188LL) = 1;
    v283 = 0x1C400460804LL;
    v63 = 0;
    v304 = 0;
    for ( i = 0; i < 4; i = v63 )
    {
      v299 = 0;
      LODWORD(v335) = 0;
      LOWORD(v317[1]) = 0;
      v317[0] = v63;
      HIWORD(v317[1]) = v63;
      if ( !i )
        HIWORD(v317[1]) = 1;
      v65 = 2 * i;
      NtfsReadMftRecord(v5, (LARGE_INTEGER)v18, v317, 0LL, 0, 2, &Bcb[v65], &VirtualAddress);
      NtfsMapStream(
        v5,
        *((_QWORD *)v18 + 7),
        (LARGE_INTEGER)(*((_DWORD *)v18 + 90) * i),
        *((_DWORD *)v18 + 90),
        &Bcb[(unsigned int)(v65 + 1)],
        &Src);
      v66 = NtfsCheckFileRecord(v5, (__int64)VirtualAddress, (__int64)v317, 0LL, 0, &v335);
      v299 = v66;
      if ( v66 && !i )
      {
        memset(v378, 0, 0x58uLL);
        LODWORD(v279) = 0;
        if ( !NtfsLookupInFileRecord(
                v5,
                *(_QWORD *)(*((_QWORD *)v18 + 6) + 176LL),
                (_DWORD *)(*(_QWORD *)(*((_QWORD *)v18 + 6) + 176LL) + 8LL),
                32,
                0LL,
                0LL,
                0,
                0LL,
                v279,
                (__int64)v378) )
        {
          LODWORD(v279) = 0;
          if ( NtfsLookupInFileRecord(
                 v5,
                 *(_QWORD *)(*((_QWORD *)v18 + 6) + 176LL),
                 (_DWORD *)(*(_QWORD *)(*((_QWORD *)v18 + 6) + 176LL) + 8LL),
                 48,
                 0LL,
                 0LL,
                 0,
                 0LL,
                 v279,
                 (__int64)v378) )
          {
            v67 = *(unsigned __int16 *)(*(_QWORD *)v378 + 20LL);
            if ( *(_BYTE *)(v67 + *(_QWORD *)v378 + 64) != 3
              || *(_DWORD *)(v67 + *(_QWORD *)v378 + 66) != 5046308
              || *(_WORD *)(v67 + *(_QWORD *)v378 + 70) != 70 )
            {
              v66 = 0;
              v299 = 0;
            }
          }
        }
        NtfsCleanupAttributeContext(v5, v378);
      }
      if ( !v66 )
      {
        if ( VirtualAddress == Src
          || !NtfsCheckFileRecord(v5, (__int64)Src, (__int64)v317, 0LL, 0, &v335)
          || (*((_DWORD *)v18 + 1) & 0x2000000) != 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v5, 2, 4589692, 0, (__int64)v317, 0LL, 0);
          NtfsAttachRepairInfoPriv(v5, 256, 0LL, (_LIST_ENTRY *)0x60046087CLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v5, 0xC0000032, 0x46087Cu);
          NtfsRaiseStatusInternal(v5, -1073741774, (int)v317, 0, 4589692LL);
        }
        Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
        NtfsPinMappedData(
          v5,
          *((_QWORD *)v18 + 6),
          (LARGE_INTEGER)(unsigned int)(v63 * *((_DWORD *)v18 + 90)),
          *((_DWORD *)v18 + 90),
          &Bcb[2 * v63]);
        memmove(VirtualAddress, Src, *((unsigned int *)v18 + 90));
        CcSetDirtyPinnedData(Bcb[2 * v63], &Lsn);
      }
      v304 = ++v63;
    }
    v68 = (char *)VirtualAddress + *((unsigned __int16 *)VirtualAddress + 10);
    v374 = v68;
    v283 = 0x1C500460887LL;
    while ( 1 )
    {
      v68 += *((unsigned int *)v68 + 1);
      v374 = v68;
      if ( *(_DWORD *)v68 == 112 )
        break;
      if ( *(_DWORD *)v68 == -1 )
      {
        v283 = 0x1C700460902LL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 0xC0000012, 0x460903u);
        NtfsRaiseStatusInternal(v5, -1073741806, 0, 0, 4589827LL);
      }
    }
    v69 = &v68[*((unsigned __int16 *)v68 + 10)];
    v329 = *((_WORD *)v69 + 5);
    v280[0] = v329;
    v70 = v69[8];
    v18[778] = v70;
    v18[779] = v69[9];
    v307 = v70;
    if ( (unsigned __int8)(v70 - 1) > 2u )
    {
      v283 = 0x1C6004608A5LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 0xC0000012, 0x4608A6u);
      NtfsRaiseStatusInternal(v5, -1073741806, 0, 0, 4589734LL);
    }
    LOBYTE(v306) = (unsigned __int8)v70 > 1u;
    v71 = v18 + 24;
    if ( (*((_DWORD *)v18 + 6) & 0x40000) != 0 )
      *((_DWORD *)v332 + 12) |= 0x10000000u;
    if ( _bittest16((const signed __int16 *)v69 + 5, 0xAu) || (*v71 & 0x40000) != 0 )
    {
      SetFlagInterlocked((unsigned int *)v18 + 6, 0x100000u);
      if ( (*v71 & 0x40000) != 0 )
        *((_DWORD *)v332 + 12) &= ~0x40000u;
    }
    v389[2] = KeQueryUnbiasedInterruptTime();
    NtfsInitializeRestartTable(0x28u, 8u, 0, 0, (PERESOURCE)v18 + 8);
    NtfsInitializeRestartTable(0x28u, 5u, 0, 1, (PERESOURCE)(v18 + 1064));
    NtfsUpdateOatVersion(v18, 1LL);
    *((_DWORD *)v18 + 204) = NtfsCalcMaxDirtyPagesInDirtyPageTable((__int64)v18);
    v283 = 0x1CA00460957LL;
    NtfsOpenSystemFile(v5, (_DWORD)v18 + 64, (_DWORD)v18, 2, 0LL, 128, 1);
    v72 = *((_QWORD *)v18 + 8);
    *((_QWORD *)v18 + 27) = *(_QWORD *)(v72 + 272);
    CcSetAdditionalCacheAttributesEx(*(_QWORD *)(v72 + 272));
    v283 = 0x1CB00460978LL;
    NtfsPreloadAllocationInternal(v5, *((_QWORD *)v18 + 8), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    v304 = 0;
    for ( j = 0; j < 8; v304 = j )
    {
      v74 = Bcb[j];
      if ( v74 )
      {
        CcUnpinData(v74);
        Bcb[j] = 0LL;
      }
      ++j;
    }
    NtfsPurgeFileRecordCache(v5);
    NtfsPurgeCacheSection(v5, *((_QWORD **)v18 + 6), 0LL, 0, 0);
    v389[3] = KeQueryUnbiasedInterruptTime();
    v314 = (__int64 *)(v18 + 4);
    SetFlagInterlocked((unsigned int *)v18 + 1, 0x10u);
    v89 = (*(_DWORD *)(v5 + 12) & 0x800000) == 0;
    *(_DWORD *)&v298[1] = *(_DWORD *)(v5 + 12) & 0x800000;
    HIDWORD(v335) = *(_DWORD *)&v298[1];
    if ( !v89 )
    {
      SetFlagInterlocked((unsigned int *)v18 + 1, 0x20000000u);
      v75 = *(unsigned int *)(v309 + 440);
      if ( _bittest((const signed __int32 *)(*(_QWORD *)(*((_QWORD *)v18 + 31) + 16LL) + 48LL), 8u) )
        NtfsForceFullChkdsk(v5, 2LL, 0x7004609C4LL, v75);
      else
        NtfsForceProactiveScan(v5, 2LL, 0x1B0004609CBLL, v75);
    }
    v283 = 0x1CC004609D2LL;
    v287 = 0;
    v292 = 0;
    NtfsStartLogFile(v5, *((_QWORD *)v18 + 8), v18, v5 + 440);
    if ( (unsigned int)(*(_DWORD *)(v5 + 440) - 11) <= 1 )
    {
      v311 = (unsigned int *)(v18 + 24);
      SetFlagInterlocked((unsigned int *)v18 + 6, 0x20u);
      v76 = v312;
    }
    else
    {
      v76 = v312;
      v311 = (unsigned int *)(v312 + 24);
    }
    CcSetLogHandleForFileEx(
      *(_QWORD *)(*((_QWORD *)v18 + 6) + 272LL),
      *((_QWORD *)v18 + 29),
      LfsFlushToLsn,
      NtfsQueryLogFileUsage,
      *(_QWORD *)(*((_QWORD *)v18 + 8) + 272LL));
    CcSetLogHandleForFileEx(
      *(_QWORD *)(*((_QWORD *)v18 + 7) + 272LL),
      *((_QWORD *)v18 + 29),
      LfsFlushToLsn,
      NtfsQueryLogFileUsage,
      *(_QWORD *)(*((_QWORD *)v18 + 8) + 272LL));
    CcSetLoggedDataThreshold(*((_QWORD *)v18 + 29), *((unsigned int *)v18 + 204));
    v291 = 1;
    v283 = 0x1CD004609F7LL;
    if ( (*(_DWORD *)v314 & 0x2000000) == 0 )
    {
      restarted = NtfsRestartVolume(v5);
      if ( restarted )
        SetFlagInterlocked(v311, 0x40u);
    }
    v77 = (unsigned int)v310;
    if ( !*(_DWORD *)&v298[1] && (*(_DWORD *)(v5 + 12) & 0x800000) != 0 )
    {
      v283 = 0x1CF00460A36LL;
      *(_DWORD *)(v5 + 20) = -1073741608;
      NtfsRaiseStatusInternal(v5, -1073741608, 0, 0, 4590136LL);
    }
    v389[4] = KeQueryUnbiasedInterruptTime();
    v310 = (__int64 *)(v18 + 56);
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v18 + 7) + 280LL) + 16LL), 0LL, 0, &IoStatus);
    Status = IoStatus.Status;
    if ( IoStatus.Status >= 0 )
    {
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v18 + 6) + 280LL) + 16LL), 0LL, 0, &IoStatus);
      Status = IoStatus.Status;
    }
    NtfsCleanupTransaction(v5, Status, 1);
    ClearFlagInterlocked(v314, 16);
    v311 = (unsigned int *)(v18 + 488);
    v79 = v77 << *((_DWORD *)v18 + 122);
    v80 = (__int64 *)(v18 + 48);
    v314 = (__int64 *)(v18 + 48);
    v81 = *((_QWORD *)v18 + 6);
    v82 = *(_DWORD *)(v81 + 192);
    v83 = v81;
    if ( (v82 & 0x20000) != 0 && *(_QWORD *)(v81 + 24) > v79 && *(_QWORD *)(v81 + 448) > v79 )
    {
      if ( (v82 & 0x200) != 0 )
      {
        v81 = *((_QWORD *)v76 + 6);
        v18 = (char *)v286;
        v308 = (__int64 *)v286;
      }
      *(_QWORD *)(v81 + 448) = v79;
      v83 = *v80;
    }
    *(_QWORD *)(v83 + 24) = v79;
    v84 = *v80;
    v85 = *(unsigned int *)(*v80 + 192);
    if ( (v85 & 0x20000) == 0 )
      goto LABEL_192;
    v86 = v77 << *v311;
    if ( *(_QWORD *)(v84 + 32) >= v86 )
      goto LABEL_192;
    if ( v86 >= *(_QWORD *)(v84 + 448) )
      v86 = *(_QWORD *)(v84 + 448);
    if ( v86 <= *(_QWORD *)(v84 + 40) )
    {
LABEL_192:
      *(_QWORD *)(*v80 + 32) = v77 << *v311;
      v90 = *v80;
      if ( (*(_DWORD *)(*v80 + 192) & 0x200) != 0 )
      {
        v90 = *((_QWORD *)v76 + 6);
        v18 = (char *)v286;
        v308 = (__int64 *)v286;
      }
      *(_DWORD *)&v298[1] = *(_DWORD *)(v90 + 192);
      if ( (*(_DWORD *)&v298[1] & 0x20000) == 0 )
        goto LABEL_211;
      v91 = *v311;
      v92 = v77 << *v311;
      v93 = *(_QWORD *)(v90 + 448);
      v85 = *((_QWORD *)v76 + 6);
      if ( v93 >= v92 )
      {
        if ( *(_QWORD *)(v85 + 40) <= v92 )
          goto LABEL_211;
        if ( *(_QWORD *)(*(_QWORD *)(v90 + 280) + 16LL) && v92 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v95 = (v92 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v95 >= *(_QWORD *)(v85 + 448) )
            goto LABEL_211;
          if ( (v298[1] & 0x200) != 0 && v93 != v95 )
          {
            v91 = *((_DWORD *)v76 + 122);
            v90 = *((_QWORD *)v76 + 6);
            v18 = (char *)v286;
            v308 = (__int64 *)v286;
          }
          v96 = ((v77 << v91) + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_210:
          *(_QWORD *)(v90 + 448) = v96;
LABEL_211:
          *(_QWORD *)(*v80 + 40) = v77 << *v311;
          v283 = 0x1D200460A9ALL;
          v97 = 0;
          v98 = 0;
          while ( 1 )
          {
            v304 = v97;
            if ( v98 >= 4 )
              break;
            LODWORD(v336) = 0;
            v320 = 0;
            v319 = v97;
            v321 = v97;
            if ( !v98 )
              v321 = 1;
            v99 = 2 * v98;
            v100 = v98;
            NtfsPinStream(
              v5,
              *v80,
              (LARGE_INTEGER)((unsigned __int64)v98 << *((_DWORD *)v18 + 123)),
              *((_DWORD *)v18 + 90),
              &Bcb[v99],
              &VirtualAddress);
            Mdl = IoAllocateMdl(VirtualAddress, *((_DWORD *)v18 + 90), 0, 0, 0LL);
            v331 = 2 * v97;
            MemoryDescriptorList[v331] = Mdl;
            if ( !Mdl )
            {
              v283 = 0x1D300460ABBLL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v5, 0xC000009A, 0x460ABCu);
              NtfsRaiseStatusInternal(v5, -1073741670, 0, 0, 4590268LL);
            }
            MmProbeAndLockPages(Mdl, 0, IoReadAccess);
            NtfsPinStream(
              v5,
              *v310,
              (LARGE_INTEGER)(v100 << *((_DWORD *)v18 + 123)),
              *((_DWORD *)v18 + 90),
              &Bcb[(unsigned int)(v99 + 1)],
              &Src);
            v102 = IoAllocateMdl(Src, *((_DWORD *)v18 + 90), 0, 0, 0LL);
            MemoryDescriptorList[2 * v97 + 1] = v102;
            if ( !v102 )
            {
              v283 = 0x1D400460AD4LL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v5, 0xC000009A, 0x460AD5u);
              NtfsRaiseStatusInternal(v5, -1073741670, 0, 0, 4590293LL);
            }
            MmProbeAndLockPages(v102, 0, IoReadAccess);
            if ( !NtfsCheckFileRecord(v5, (__int64)VirtualAddress, (__int64)&v319, 0LL, 0, &v336) )
            {
              if ( VirtualAddress == Src || !NtfsCheckFileRecord(v5, (__int64)Src, (__int64)&v319, 0LL, 0, &v336) )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(v5, 2, 4590338, 0, (__int64)&v319, 0LL, 0);
                NtfsAttachRepairInfoPriv(v5, 256, 0LL, (_LIST_ENTRY *)0x800460B02LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(v5, 0xC0000032, 0x460B02u);
                NtfsRaiseStatusInternal(v5, -1073741774, (int)&v319, 0, 4590338LL);
              }
              Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
              memmove(VirtualAddress, Src, *((unsigned int *)v18 + 90));
              CcSetDirtyPinnedData(Bcb[v331], &Lsn);
            }
            v98 = ++v97;
            v80 = v314;
          }
          v283 = 0x1D500460B12LL;
          LOBYTE(v85) = 1;
          NtfsUnloadNtfsMcbRange(*v80 + 384, 0LL, 0x7FFFFFFFFFFFFFFFLL, v85, 0);
          v103 = v310;
          LOBYTE(v104) = 1;
          NtfsUnloadNtfsMcbRange(*v310 + 384, 0LL, 0x7FFFFFFFFFFFFFFFLL, v104, 0);
          v105 = v314;
          ClearFlagInterlocked((_DWORD *)(*v314 + 192), 512);
          ClearFlagInterlocked((_DWORD *)(*v103 + 192), 512);
          v283 = 0x1D600460B27LL;
          v106 = 0LL;
          while ( 1 )
          {
            NextChildScb = (struct _CC_FILE_SIZES *)NtfsGetNextChildScb(*(_QWORD *)(*v105 + 176), (__int64)v106, 1);
            v106 = NextChildScb;
            v379 = NextChildScb;
            if ( !NextChildScb )
              break;
            if ( NextChildScb[10].FileSize.LowPart == 32 )
            {
              LOBYTE(v108) = 1;
              NtfsUnloadNtfsMcbRange((__int64)&NextChildScb[16], 0LL, 0x7FFFFFFFFFFFFFFFLL, v108, 0);
              ClearFlagInterlocked(&v106[8].AllocationSize, 544);
              NtfsUpdateScbFromAttribute(v5, (__int64)v106, 0LL);
              QuadPart = (_FILE_OBJECT *)v106[11].FileSize.QuadPart;
              if ( QuadPart )
                NtfsSetCcFileSizes(QuadPart, (__int64)v106, v106 + 1);
              break;
            }
          }
          v283 = 0x1D700460B51LL;
          v110 = v312;
          v111 = *((_DWORD *)v312 + 124);
          v112 = 15LL << v111;
          if ( *((_DWORD *)v18 + 99) )
            v112 = 15LL >> v111;
          NtfsPreloadAllocationInternal(v309, *((_QWORD *)v312 + 6), 0, 0LL, v112, 0LL);
          v367 = 0LL;
          v375 = 0LL;
          v340 = 0x1000000000000LL;
          v113 = v314;
          if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(v5, *v314, 0, 0LL, &v367, &v375, 0LL, 0LL) )
          {
            v283 = 0x1D900460B87LL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x460B88u);
            v114 = 0x16B00460B8DLL;
            goto LABEL_234;
          }
          if ( *((_QWORD *)v18 + 51) != v367 )
          {
            v283 = 0x1D800460B7BLL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x460B7Cu);
            v114 = 0x16A00460B81LL;
LABEL_234:
            v21 = -1073741774;
            v287 = -1073741774;
            NtfsPostVcbIsCorrupt(v5, 3221225522LL, &v340, 0LL, v114);
            goto LABEL_486;
          }
          v283 = 0x1DA00460B92LL;
          NtfsPreloadAllocationInternal(v5, *((_QWORD *)v18 + 7), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
          v283 = 0x1DB00460B9DLL;
          NtfsUpdateScbFromAttribute(v5, *v113, 0LL);
          ClearFlagInterlocked((_DWORD *)(*v113 + 192), 0x80000);
          *(_WORD *)(*v113 + 444) &= 0xFF00u;
          if ( *(__int16 *)(*v113 + 444) >= 0 )
          {
            *(_DWORD *)(*v113 + 436) = 0;
            *(_BYTE *)(*v113 + 446) = 0;
          }
          v283 = 0x1DC00460BAALL;
          NtfsUpdateScbFromAttribute(v5, *((_QWORD *)v18 + 7), 0LL);
          ClearFlagInterlocked((_DWORD *)(*((_QWORD *)v18 + 7) + 192LL), 0x80000);
          *(_WORD *)(*((_QWORD *)v18 + 7) + 444LL) &= 0xFF00u;
          v115 = *((_QWORD *)v18 + 7);
          if ( *(__int16 *)(v115 + 444) >= 0 )
          {
            *(_DWORD *)(v115 + 436) = 0;
            *(_BYTE *)(*((_QWORD *)v18 + 7) + 446LL) = 0;
          }
          v304 = 0;
          v116 = 0;
          while ( 1 )
          {
            LODWORD(v310) = v116;
            if ( v116 >= 8 )
              break;
            v117 = v116;
            v331 = v116;
            v118 = Bcb[v116];
            if ( v118 )
            {
              CcUnpinData(v118);
              Bcb[v117] = 0LL;
            }
            v119 = MemoryDescriptorList[v117];
            MmUnlockPages(v119);
            IoFreeMdl(v119);
            MemoryDescriptorList[v331] = 0LL;
            v116 = (_DWORD)v310 + 1;
            v304 = (_DWORD)v310 + 1;
          }
          v120 = (__int64 *)(v18 + 48);
          v314 = (__int64 *)(v18 + 48);
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v18 + 6) + 280LL) + 16LL), 0LL, 0, &IoStatus);
          v283 = 0x1DD00460BD8LL;
          ++*(_DWORD *)(*v120 + 204);
          NtfsPurgeFileRecordCache(v5);
          NtfsDeleteInternalAttributeStream(v5, *((_QWORD *)v18 + 6), 1, 0);
          NtfsCreateInternalAttributeStream(v5, *((_QWORD *)v18 + 6), 0, 0, (__int64)&NtfsSystemFiles, 0LL);
          NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v120 + 272), *v120, (struct _CC_FILE_SIZES *)(*v120 + 24));
          CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*((_QWORD *)v18 + 6) + 272LL), 1u, 0);
          --*(_DWORD *)(*v120 + 204);
          v311 = (unsigned int *)(v18 + 4);
          SetFlagInterlocked((unsigned int *)v18 + 1, 0x100u);
          NtfsPreloadAllocationInternal(v5, *((_QWORD *)v18 + 6), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
          ClearFlagInterlocked(v311, 256);
          v287 = NtfsCloseAttributesFromRestart(v5, v18, 0LL);
          v291 = 0;
          if ( (v287 & 0x80000000) != 0 )
          {
            v283 = 0x1DE00460C0DLL;
            if ( NtfsStatusDebugFlags
              && v287 < 0xFFFFFFED
              && v287 != -1073741802
              && v287 + 2147483643 > 1
              && v287 != -1073741807
              && v287 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(v5, v287, 0x460C0Eu);
            }
            NtfsRaiseStatusInternal(v5, v287, 0, 0, 4590606LL);
          }
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v18 + 576));
          *((_QWORD *)v18 + 677) = 0LL;
          KeSetEvent((PRKEVENT)(v18 + 632), 0, 0);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v18 + 576));
          v283 = 0x1DF00460C1FLL;
          *(_DWORD *)(v5 + 376) = 11;
          NtfsCheckpointVolume((_DWORD *)v5, (__int64)v18, 0, restarted, restarted, 0, *((_QWORD *)v18 + 103));
          v283 = 0x1E000460C30LL;
          v309 = (__int64)(v18 + 360);
          NtfsPerformPrefetch(*(_FILE_OBJECT **)(*v314 + 272), 0LL, 32 * *((_DWORD *)v18 + 90));
          v389[5] = KeQueryUnbiasedInterruptTime();
          v283 = 0x1E100460C3CLL;
          NtfsOpenSystemFile(v5, (_DWORD)v18 + 128, (_DWORD)v18, 10, 0LL, 128, 0);
          NtfsIncrementCloseCounts(v5, *((_QWORD *)v18 + 16), 1, 0);
          v283 = 0x1E200460C4CLL;
          v121 = *((_QWORD *)v18 + 16);
          if ( *(_DWORD *)(v121 + 36) || (v122 = *(_DWORD *)(v121 + 32), (v122 & 1) != 0) || v122 - 512 > 0x1FE00 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              v5,
              2,
              4590683,
              0,
              *(_QWORD *)(v121 + 176) + 8LL,
              *(_QWORD *)(v121 + 176),
              0);
            NtfsAttachRepairInfoPriv(v5, 256, 0LL, (_LIST_ENTRY *)0xD600460C5BLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v5, 0xC0000032, 0x460C5Bu);
            NtfsRaiseStatusInternal(v5, -1073741774, *(_QWORD *)(v121 + 176) + 8, *(_QWORD *)(v121 + 176), 4590683LL);
          }
          *((_QWORD *)v18 + 98) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v122, 0x6F4D744Eu);
          *((_DWORD *)v18 + 195) = *(_DWORD *)(v121 + 32) >> 1;
          LOBYTE(v123) = 1;
          CcCopyReadEx(
            *(_QWORD *)(v121 + 272),
            &NtfsLarge0,
            *(unsigned int *)(v121 + 32),
            v123,
            *((_QWORD *)v18 + 98),
            &IoStatus,
            *(_QWORD *)(v313 + 152));
          if ( IoStatus.Status < 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              v5,
              2,
              4590704,
              0,
              *(_QWORD *)(v121 + 176) + 8LL,
              *(_QWORD *)(v121 + 176),
              0);
            NtfsAttachRepairInfoPriv(v5, 256, 0LL, (_LIST_ENTRY *)0xD700460C70LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v5, 0xC0000032, 0x460C70u);
            NtfsRaiseStatusInternal(v5, -1073741774, *(_QWORD *)(v121 + 176) + 8, *(_QWORD *)(v121 + 176), 4590704LL);
          }
          *((_QWORD *)v18 + 99) = RtlCrc64(*((const void **)v18 + 98), *(unsigned int *)(v121 + 32), 0LL);
          if ( Source1 )
          {
            if ( dword_1C00A41D8 == *((_DWORD *)v110 + 195)
              && RtlCompareMemory(Source1, *((const void **)v18 + 98), *(unsigned int *)(v121 + 32)) == *(_DWORD *)(v121 + 32) )
            {
              ExFreePoolWithTag(*((PVOID *)v18 + 98), 0);
              *((_QWORD *)v18 + 98) = Source1;
            }
          }
          else
          {
            Source1 = (void *)*((_QWORD *)v18 + 98);
            dword_1C00A41D8 = *((_DWORD *)v110 + 195);
            qword_1C00A41E8 = *((_QWORD *)v18 + 99);
          }
          v389[6] = KeQueryUnbiasedInterruptTime();
          v283 = 0x1E300460C99LL;
          NtfsOpenSystemFile(v5, (_DWORD)v18 + 72, (_DWORD)v18, 6, 0LL, 128, 1);
          *((_QWORD *)v18 + 197) = *((_QWORD *)v18 + 9);
          NtfsOpenSystemFile(v5, (_DWORD)v18 + 88, (_DWORD)v18, 8, 0LL, 128, 1);
          v124 = (__int64 *)(v18 + 208);
          v333 = (__int64 *)(v18 + 208);
          NtfsOpenSystemFile(v5, (_DWORD)v18 + 208, (_DWORD)v18, 0, 0LL, 176, 1);
          v283 = 0x1E600460CC5LL;
          SetFlagInterlocked(v311, 0x100u);
          NtfsPreloadAllocationInternal(v5, *((_QWORD *)v18 + 26), 1, 0LL, 0x7FFFFFFFFFFFFFFFLL, &v341);
          ClearFlagInterlocked(v311, 256);
          v125 = (unsigned __int64)(*(_QWORD *)(*v314 + 32) / (__int64)*(unsigned int *)v309 + 3) >> 3;
          v347 = v125;
          if ( (v341 + 1) << v18[488] != *(_QWORD *)(*((_QWORD *)v18 + 26) + 24LL)
            || v125 > *(_QWORD *)(*((_QWORD *)v18 + 26) + 32LL) )
          {
            NtfsRepairGetVolumeId(v5, (__int64)v18, 1, (__int64)P, v282);
            if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) != 0 )
            {
              v126 = *((_DWORD *)v18 + 1681);
              if ( (unsigned int)(v126 - 1) > 0x12 )
                v126 = 0;
              *(_DWORD *)&v298[1] = v126;
              v127 = *((_QWORD *)v18 + 31);
              v128 = *(unsigned __int16 *)(v127 + 6);
              if ( (unsigned __int16)v128 > 0x40u || (v128 & 1) != 0 )
                v128 = 0;
              v129 = *v124;
              v130 = *v314;
              v131 = *((unsigned __int16 *)v18 + 3396) >> 1;
              v132 = *((unsigned __int16 *)v18 + 3388) >> 1;
              v133 = *((unsigned __int16 *)v18 + 3380) >> 1;
              v134 = *((unsigned __int16 *)v18 + 3372) >> 1;
              v135 = *((unsigned __int16 *)v18 + 3364) >> 1;
              v136 = (__int64)(v18 + 7872);
              v137 = *((_WORD *)v18 + 3960) >> 1;
              LOWORD(v128) = (unsigned __int16)v128 >> 1;
              LODWORD(v310) = v128;
              McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17iiiidiiiiiutduui_EtwWriteTransfer(
                (__int64)NtfsGeneralEventProvider_Context,
                (__int64)&BAD_MFT_BITMAP_SIZE,
                *(const GUID **)&v380[0],
                (__int64)(v308 + 986),
                LOWORD(P[0]) >> 1,
                (__int64)P[1],
                v128,
                v127 + 32,
                v137,
                v308[991],
                v136,
                v135,
                v308[842],
                v134,
                v308[844],
                v133,
                v308[846],
                v132,
                v308[848],
                v298[1],
                v131,
                v308[850],
                *(_QWORD *)(v130 + 24),
                *(_QWORD *)(v130 + 32),
                *(_QWORD *)(v129 + 24),
                *(_QWORD *)(v129 + 32),
                *(_DWORD *)v309,
                -1,
                -1,
                v341,
                -1,
                0x7FFFFFFFFFFFFFFFLL,
                2,
                0,
                0,
                *(_BYTE *)(v305 + 28),
                *(_BYTE *)(v305 + 29),
                0x24800460D1FLL);
              v18 = (char *)v308;
              v5 = v305;
              v110 = v312;
              v124 = v333;
            }
            if ( v282[0] )
            {
              ExFreePoolWithTag(P[1], 0);
              v282[0] = 0;
            }
          }
          v138 = (v341 + 1) << v18[488];
          v139 = *v124;
          v140 = *(_QWORD *)(*v124 + 24);
          if ( v138 == v140 )
          {
LABEL_321:
            v160 = *v124;
            v161 = *(_QWORD *)(*v124 + 32);
            v162 = v347;
            if ( v347 <= v161 )
              goto LABEL_349;
            if ( v347 > *(_QWORD *)(v160 + 24) )
              v162 = *(_QWORD *)(v160 + 24);
            v347 = v162;
            if ( v162 <= v161 )
              goto LABEL_349;
            v163 = *(_DWORD *)(v160 + 192);
            if ( (v163 & 0x20000) == 0 )
              goto LABEL_348;
            if ( v162 >= *(_QWORD *)(v160 + 448) )
              v162 = *(_QWORD *)(v160 + 448);
            if ( v162 <= *(_QWORD *)(v160 + 40) )
            {
LABEL_348:
              *(_QWORD *)(*v124 + 32) = v347;
              v290 |= 1u;
LABEL_349:
              if ( v290 )
              {
                v283 = 0x22500460D71LL;
                NtfsAcquireExclusiveScbEx((_QWORD *)v5, *v124, 0);
                NtfsWriteFileSizes(v5, *v124, 0LL, 0, 1, 0);
                NtfsCheckpointCurrentTransaction(v5);
                NtfsReleaseFcbEx(v5, *(_QWORD *)(*v124 + 176), 0);
              }
              NtfsSetVcbTieringVolumeFlags(v5, v18, v280[0]);
              v283 = 0x1E800460D91LL;
              NtfsInitializeClusterAllocation(v5);
              NtfsSetAndGetVolumeTimes(v5, v18, 0LL);
              v283 = 0x1E900460DA3LL;
              memset(v378, 0, 0x58uLL);
              v169 = v314;
              LODWORD(v279) = 0;
              v325 = NtfsLookupInFileRecord(
                       v5,
                       *(_QWORD *)(*v314 + 176),
                       (_DWORD *)(*(_QWORD *)(*v314 + 176) + 8LL),
                       176,
                       0LL,
                       0LL,
                       0,
                       0LL,
                       v279,
                       (__int64)v378);
              v170 = *((_QWORD *)v110 + 6);
              if ( !v325 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  v5,
                  2,
                  4591045,
                  0,
                  *(_QWORD *)(v170 + 176) + 8LL,
                  *(_QWORD *)(v170 + 176),
                  0);
                NtfsAttachRepairInfoPriv(v5, 256, 0LL, (_LIST_ENTRY *)0xD800460DC5LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(v5, 0xC0000102, 0x460DC5u);
                NtfsRaiseStatusInternal(
                  v5,
                  -1073741566,
                  *(_QWORD *)(*v169 + 176) + 8,
                  *(_QWORD *)(*v169 + 176),
                  4591045LL);
              }
              if ( !*(_QWORD *)(v170 + 272) )
              {
                NtfsCreateInternalAttributeStream(v5, v170, 1, 0, 0LL, 0LL);
                v170 = *v169;
              }
              v171 = 256;
              v346 = 256;
              v172 = (_DWORD *)v309;
              v173 = *(_DWORD *)v309;
              if ( *(_DWORD *)v309 << 8 < *((_DWORD *)v18 + 89) )
              {
                v171 = *((_DWORD *)v18 + 99);
                v346 = v171;
              }
              NtfsInitializeRecordAllocation(v5, v170, (__int64 *)v378, v173, v171, v171, v170 + 576);
              NtfsCleanupAttributeContext(v5, v378);
              v283 = 0x1EA00460DECLL;
              NtfsGetVolumeInformation(v5, v18, *(_QWORD *)v344, v280);
              v174 = *v172 >> 3;
              *((_DWORD *)v18 + 125) = v174;
              v175 = 320;
              if ( v174 <= 0x140 )
                v175 = v174;
              else
                *((_DWORD *)v18 + 125) = 320;
              *((_DWORD *)v18 + 126) = v175 - 32;
              v283 = 0x1EB00460E02LL;
              NtfsScanMftBitmap(v5);
              v176 = v18[778];
              if ( v176 == 1 )
              {
                v177 = v285;
                if ( (*(_DWORD *)(v5 + 12) & 0x8000) == 0 )
                  v177 = 1;
                v285 = v177;
              }
              if ( v176 == 3 )
              {
                v178 = v285;
                if ( (v280[0] & 4) != 0 )
                  v178 = 1;
                v285 = v178;
              }
              v179 = v311;
              if ( !v285 || (*v311 & 0x2000000) == 0 )
              {
                v389[7] = KeQueryUnbiasedInterruptTime();
                if ( (*v179 & 0x2000000) == 0 )
                {
                  v283 = 0x22400460E7ALL;
                  NtfsGrowMftsAttributeListAllocation(v5);
                }
                if ( (unsigned __int8)v307 <= 1u && !v285 || SkipNtOfs )
                {
                  if ( !*((_QWORD *)v18 + 4) )
                    NtfsOpenRootDirectory(v5);
                  NtfsCleanupTransaction(v5, 0, 0);
                  v187 = v312;
                }
                else
                {
                  v283 = 0x1FB00460EA4LL;
                  v181 = v306;
                  LOBYTE(v180) = v306;
                  NtfsUpgradeAttributeDefTable(v5, v18, v180);
                  v283 = 0x1ED00460EACLL;
                  NtfsOpenRootDirectory(v5);
                  v283 = 0x1EE00460EB4LL;
                  NtfsInitializeSecurityFile(v5, v18);
                  v283 = 0x1EF00460EBCLL;
                  NtfsInitializeExtendDirectory(v5);
                  v283 = 0x1F000460EC4LL;
                  NtfsInitializeQuotaFile(v5);
                  v283 = 0x1F100460ECCLL;
                  LOBYTE(v182) = v181;
                  NtfsInitializeObjectIdFile(v5, v18, v182);
                  v283 = 0x1F200460ED4LL;
                  LOBYTE(v183) = v181;
                  NtfsInitializeReparseFile(v5, v18, v183);
                  v283 = 0x1F300460EE3LL;
                  NtfsInitializeRepairLog(v5);
                  if ( (v280[0] & 0x1000) == 0 && (*((_DWORD *)v18 + 6) & 0x40000) == 0 )
                  {
                    v283 = 0x1F400460F09LL;
                    v330 = NtfsInitializeCorruptLog(v5);
                    v283 = 0x1F500460F23LL;
                    v326 = NtfsInitializeCorruptLog(v5);
                  }
                  v283 = 0x1F600460F3ELL;
                  NtfsInitializeDeletedDirectory(v5);
                  v283 = 0x1F700460F52LL;
                  NtfsInitializeUpcaseInfo(v5);
                  if ( (v280[0] & 0x10) != 0 )
                  {
                    v184 = v18 + 4;
                    SetFlagInterlocked((unsigned int *)v18 + 1, 0x100000u);
                  }
                  else
                  {
                    v283 = 0x1F800460F6ALL;
                    NtfsInitializeUsnJournal(v5, (_DWORD)v18, 0, v280[0] & 8, (__int64)(v18 + 1896));
                    v184 = v18 + 4;
                    if ( (*((_DWORD *)v18 + 1) & 0x2000000) == 0 && (v280[0] & 8) != 0 )
                    {
                      v283 = 0x1F900460F80LL;
                      NtfsSetVolumeInformationFlags(v5, (__int64)v18, 8u, 0, 1, v280);
                    }
                  }
                  v283 = 0x22100460F8FLL;
                  NtfsInitializeStorageReserve(v5);
                  if ( (*v184 & 0x2000000) == 0 )
                  {
                    v283 = 0x1FA00460F99LL;
                    NtfsUpgradeSecurity(v5);
                  }
                  NtfsCleanupTransaction(v5, 0, 0);
                  v187 = v312;
                  if ( v285 )
                  {
                    *((_WORD *)v312 + 389) = 259;
                    v18[9009] |= 0x40u;
                  }
                  if ( (*v184 & 0x2000000) == 0 )
                  {
                    v283 = 0x1FC00460FC6LL;
                    LOBYTE(v186) = v18[779];
                    LOBYTE(v185) = v18[778];
                    updated = NtfsUpdateVolumeInfo(v5, v18, v185, v186);
                  }
                  v283 = 0x1FD00460FD3LL;
                  NtfsOpenSystemFile(v5, (_DWORD)v18 + 80, (_DWORD)v18, 4, 0LL, 128, 0);
                  NtfsIncrementCloseCounts(v5, *((_QWORD *)v18 + 10), 1, 0);
                  v295 = 1;
                  v188 = *(_QWORD *)(*((_QWORD *)v18 + 10) + 176LL);
                  if ( (*(_DWORD *)(v188 + 4) & 8) == 0 )
                    NtfsUpdateFcbInfoFromDisk(v5, 1, 0, v188, 0LL, 0LL);
                  if ( *(int *)(v5 + 20) < 0 && v285 )
                    *(_DWORD *)(v5 + 12) |= 0x8000u;
                  if ( updated )
                  {
                    v283 = 0x1FE00460FFALL;
                    NtfsSetVolumeInformationFlags(v5, (__int64)v18, 4u, 0, 1, v280);
                  }
                }
                v389[8] = KeQueryUnbiasedInterruptTime();
                v189 = *((_DWORD *)v18 + 1);
                if ( (v189 & 0x2000000) == 0 && (v280[0] & 0x8008) != 0 )
                {
                  v283 = 0x1FF0046101ELL;
                  NtfsSetVolumeInformationFlags(v5, (__int64)v18, 0x8008u, 0, 1, v280);
                  v189 = *((_DWORD *)v187 + 1);
                }
                if ( (v189 & 0x2000000) == 0 )
                {
                  v283 = 0x2000046102ALL;
                  NtfsCheckpointCurrentTransaction(v5);
                }
                ExAcquireResourceExclusiveLite((PERESOURCE)v18 + 66, 1u);
                v284 = 1;
                v190 = v330 == -1073739766 || (v330 == -1073739764 || v330 == -1073739759) && (v280[0] & 1) != 0;
                v293 = v190;
                if ( (unsigned int)(v326 + 1073739766) > 7
                  || (v191 = 133, v192 = _bittest(&v191, v326 + 1073739766), v303 = 1, !v192) )
                {
                  v303 = 0;
                }
                if ( *((_QWORD *)v18 + 22) && *((_DWORD *)v18 + 1790) )
                  *((_DWORD *)v18 + 1743) |= 8u;
                if ( *((_QWORD *)v18 + 23) && *((_DWORD *)v18 + 1808) )
                  *((_DWORD *)v18 + 1743) |= 2u;
                if ( (*((_DWORD *)v18 + 1) & 0x2000000) == 0 )
                {
                  v283 = 0x20100461056LL;
                  NtfsSetVolumeInformationFlags(v5, (__int64)v18, 0, 0, 1, v280);
                }
                if ( (v280[0] & 1) != 0 )
                {
                  *((_DWORD *)v18 + 1) |= 8u;
                  if ( (v280[0] & 0x300) == 0 && (*((_DWORD *)v18 + 1743) & 2) == 0 && !v190 )
                  {
                    v280[0] |= 0x200u;
                    v18[9008] |= 0x80u;
                  }
                }
                else if ( (v280[0] & 0x300) != 0 || (*((_DWORD *)v18 + 1743) & 2) != 0 )
                {
                  v280[0] &= 0xFCFFu;
                  v302 = 1;
                  v18[9009] |= 1u;
                }
                if ( v302 )
                {
                  v193 = *((_QWORD *)v18 + 23);
                  if ( v193 )
                  {
                    v283 = 0x202004610AELL;
                    NtfsCorruptLogPurgeRecords(v5, v193, 14, -805304307, -1LL, 0LL);
                    *((_DWORD *)v18 + 1743) &= ~2u;
                  }
                  v194 = *((_QWORD *)v18 + 22);
                  if ( v194 )
                  {
                    v283 = 0x203004610C6LL;
                    NtfsCorruptLogPurgeRecords(v5, v194, 14, -805304307, -1LL, 0LL);
                    *((_DWORD *)v18 + 1743) &= ~8u;
                  }
                }
                v195 = *((_DWORD *)v187 + 1743);
                if ( (v280[0] & 0x100) != 0 )
                  v196 = v195 | 1;
                else
                  v196 = v195 & 0xFFFFFFFE;
                *((_DWORD *)v187 + 1743) = v196;
                if ( (v280[0] & 0x200) != 0 )
                  v197 = v196 | 4;
                else
                  v197 = v196 & 0xFFFFFFFB;
                *((_DWORD *)v187 + 1743) = v197;
                if ( v190 || v303 )
                {
                  v197 |= 4u;
                  *((_DWORD *)v18 + 1743) = v197;
                }
                v198 = v197;
                LOBYTE(v199) = v197;
                if ( !*((_QWORD *)v18 + 23) && (v197 & 4) != 0 )
                {
                  *((_DWORD *)v18 + 1743) = v197 & 0xFFFFFFFB;
                  v199 = v197 & 0xFFFFFFFA | 1;
                  *((_DWORD *)v18 + 1743) = v199;
                  v198 = v199;
                }
                if ( (v199 & 7) != 0 )
                  v200 = v198 | 0x10;
                else
                  v200 = v198 & 0xFFFFFFEF;
                *((_DWORD *)v187 + 1743) = v200;
                if ( *((_QWORD *)v18 + 22) )
                {
                  *((_QWORD *)v18 + 890) = *((_QWORD *)v18 + 896);
                  *((_DWORD *)v18 + 1826) = *((_DWORD *)v18 + 1790);
                }
                *((_DWORD *)v18 + 1742) |= 1u;
                v201 = (unsigned int *)(v18 + 4);
                if ( !_bittest((const signed __int32 *)v18 + 1, 0x19u) )
                {
                  v283 = 0x2040046112CLL;
                  NtfsSetVolumeInformationFlags(v5, (__int64)v18, 0, 0, 1, v280);
                  v283 = 0x20500461135LL;
                  NtfsCheckpointCurrentTransaction(v5);
                  v200 = *(_DWORD *)(v338 + 6972);
                }
                if ( (v200 & 3) == 0 )
                  FsRtlBalanceReads(TargetDevice);
                NtfsReleaseVolumeCorruption(v5, (struct _ERESOURCE *)v18);
                v284 = 0;
                v202 = *v201;
                if ( (*v201 & 0x2000000) == 0 )
                {
                  if ( (v280[0] & 0x40) != 0 )
                  {
                    v283 = 0x20600461151LL;
                    NtfsSetVolumeInformationFlags(v5, (__int64)v18, 0x40u, 0, 1, v280);
                    v283 = 0x2070046115FLL;
                    NtfsCheckpointCurrentTransaction(v5);
                    v202 = *((_DWORD *)v187 + 1);
                  }
                  v201 = (unsigned int *)(v18 + 4);
                }
                if ( (v202 & 0x100000) != 0 )
                {
                  v283 = 0x2090046117DLL;
                  NtfsPostSpecial(v5, (_DWORD)v18, (unsigned int)NtfsDeleteUsnSpecial, (_DWORD)v18 + 2144, 13);
                  v202 = *((_DWORD *)v187 + 1);
                }
                if ( (v202 & 0x2000000) == 0 && (unsigned __int8)v18[778] >= 3u && (v329 & 8) != 0 )
                {
                  v283 = 0x20A0046118FLL;
                  NtfsSetVolumeInformationFlags(v5, (__int64)v18, 0x20u, 0x20u, 1, v280);
                  if ( (*((_DWORD *)v18 + 1122) & 0x70) != 0 )
                  {
                    v283 = 0x20B0046119ELL;
                    NtfsMarkQuotaCorrupt(v5, v18);
                  }
                  NtfsCheckpointCurrentTransaction(v5);
                }
                if ( (v280[0] & 0x20) != 0 )
                {
                  v283 = 0x20C004611B2LL;
                  NtfsPostSpecial(v5, (_DWORD)v18, (unsigned int)NtfsRepairObjectId, 0, 14);
                }
                v203 = *(void **)(*((_QWORD *)v18 + 6) + 272LL);
                *v352 = v203;
                if ( v203 )
                  ObfReferenceObject(v203);
                v283 = 0x222004611D2LL;
                NtfsCheckSecurityFragmentation(v5, v18);
                v21 = 0;
                v287 = 0;
                v281 = 0;
                SetFlagInterlocked(v201, 0x10000000u);
                NtfsSetVcbCorruptionHandlingFlags((__int64)v18);
                v204 = *((_BYTE *)v332 + 76);
                v205 = qword_1C00A3E50;
                LOBYTE(v19) = *(_BYTE *)(qword_1C00A3E50 + 76);
                if ( v204 > (char)v19 )
                {
                  v206 = v204 - (_BYTE)v19;
                  while ( v205 )
                  {
                    *(_BYTE *)(v205 + 76) += v206;
                    v205 = *(_QWORD *)(v205 + 24);
                  }
                }
LABEL_487:
                if ( v284 )
                {
                  NtfsReleaseVolumeCorruption(v5, (struct _ERESOURCE *)v18);
                  v284 = 0;
                }
                if ( v348 )
                  CcUnpinData(v348);
                if ( v343 )
                  ExFreePoolWithTag(v343, 0);
                if ( v323 )
                  ExFreePoolWithTag(v323, 0);
                if ( v291 )
                {
                  LOBYTE(v20) = v281;
                  NtfsCloseAttributesFromRestart(v5, v18, v20);
                }
                v207 = 0LL;
                v208 = 8LL;
                v309 = 8LL;
                do
                {
                  v209 = Bcb[v207];
                  if ( v209 )
                  {
                    CcUnpinData(v209);
                    Bcb[v207] = 0LL;
                    v208 = v309;
                  }
                  v210 = MemoryDescriptorList[v207];
                  if ( v210 )
                  {
                    if ( (v210->MdlFlags & 2) != 0 )
                      MmUnlockPages(MemoryDescriptorList[v207]);
                    IoFreeMdl(v210);
                    MemoryDescriptorList[v207] = 0LL;
                    v208 = v309;
                  }
                  ++v207;
                  v309 = --v208;
                }
                while ( v208 );
                if ( v332 )
                {
                  v18 = (char *)v332 + 384;
                  v286 = (char *)v332 + 384;
                  v211 = *((_QWORD *)v332 + 54);
                  if ( v211
                    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v211 + 176) + 104LL) + 64LL)) )
                  {
                    NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v18 + 6) + 176LL), 0);
                  }
                  v212 = *((_QWORD *)v18 + 7);
                  if ( v212
                    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v212 + 176) + 104LL) + 64LL)) )
                  {
                    NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v18 + 7) + 176LL), 0);
                  }
                  v213 = *((_QWORD *)v18 + 8);
                  if ( v213
                    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v213 + 176) + 104LL) + 64LL)) )
                  {
                    NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v18 + 8) + 176LL), 0);
                  }
                  v214 = *((_QWORD *)v18 + 24);
                  if ( v214
                    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v214 + 176) + 104LL) + 64LL)) )
                  {
                    NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v18 + 24) + 176LL), 0);
                  }
                  v215 = *((_QWORD *)v18 + 10);
                  if ( v215 )
                  {
                    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v215 + 176) + 104LL) + 64LL)) )
                      NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v18 + 10) + 176LL), 0);
                    NtfsDeleteInternalAttributeStream(v5, *((_QWORD *)v18 + 10), 1, 0);
                    if ( !v295 )
                      *((_QWORD *)v18 + 10) = 0LL;
                  }
                  v216 = *((_QWORD *)v18 + 16);
                  if ( v216 )
                  {
                    if ( !v281 )
                    {
                      v296 = 0;
                      NtfsDecrementCloseCounts(v5, *((_QWORD *)v18 + 16), 0LL, 1, 0, 0, &v296);
                      v216 = *((_QWORD *)v18 + 16);
                    }
                    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v216 + 176) + 104LL) + 64LL)) )
                      NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v18 + 16) + 176LL), 0);
                    NtfsDeleteInternalAttributeStream(v5, *((_QWORD *)v18 + 16), 1, 0);
                    if ( !v281 )
                      *((_QWORD *)v18 + 16) = 0LL;
                  }
                  v217 = *((_QWORD *)v18 + 4);
                  if ( v217
                    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v217 + 176) + 104LL) + 64LL)) )
                  {
                    NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v18 + 4) + 176LL), 0);
                  }
                  v218 = *((_QWORD *)v18 + 9);
                  if ( v218
                    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v218 + 176) + 104LL) + 64LL)) )
                  {
                    NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v18 + 9) + 176LL), 0);
                  }
                  v219 = *((_QWORD *)v18 + 11);
                  if ( v219
                    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v219 + 176) + 104LL) + 64LL)) )
                  {
                    NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v18 + 11) + 176LL), 0);
                  }
                  v220 = *((_QWORD *)v18 + 26);
                  if ( v220
                    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v220 + 176) + 104LL) + 64LL)) )
                  {
                    NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v18 + 26) + 176LL), 0);
                  }
                  v221 = *((_QWORD *)v18 + 13);
                  if ( v221
                    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v221 + 176) + 104LL) + 64LL)) )
                  {
                    NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v18 + 13) + 176LL), 0);
                  }
                  v222 = *((_QWORD *)v18 + 5);
                  if ( v222
                    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v222 + 176) + 104LL) + 64LL)) )
                  {
                    NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v18 + 5) + 176LL), 0);
                  }
                  v223 = *((_QWORD *)v18 + 12);
                  if ( v223
                    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v223 + 176) + 104LL) + 64LL)) )
                  {
                    NtfsReleaseFcbEx(v5, *(_QWORD *)(*((_QWORD *)v18 + 12) + 176LL), 0);
                  }
                  if ( !v281 )
                  {
LABEL_578:
                    if ( v350 )
                    {
                      _InterlockedAdd((volatile signed __int32 *)v18 + 65, 1u);
                      _InterlockedAdd((volatile signed __int32 *)v286 + 67, 1u);
                      v235 = v286;
                      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v286 + 789) + 64LL), 1u);
                      _InterlockedAdd((volatile signed __int32 *)(v235[789] + 48LL), 1u);
                      v18 = (char *)v286;
                    }
LABEL_580:
                    if ( LOBYTE(v298[0]) )
                    {
                      NtfsReleaseVcbCheckDelete(v5, (__int64)v18);
                      if ( v281 )
                        v18 = 0LL;
                      v286 = v18;
                    }
                    if ( !v281 )
                      v389[9] = KeQueryUnbiasedInterruptTime();
                    NtfsForEachVcb(
                      v5,
                      (unsigned __int8 (__fastcall *)(__int64, __int64 *, __int64))NtfsFilterVcbForDeletion,
                      0LL,
                      (void (__fastcall *)(__int64, __int64 *, __int64))NtfsCheckVcbForDeletion,
                      0LL,
                      0,
                      0);
                    if ( v281 )
                      goto LABEL_674;
                    v237 = (unsigned __int16 *)v286;
                    v309 = (__int64)v286;
                    *((_QWORD *)v286 + 836) = MEMORY[0xFFFFF78000000014];
                    IoRegisterPlugPlayNotification(
                      EventCategoryTargetDeviceChange,
                      0,
                      *(PVOID *)(*((_QWORD *)v237 + 6) + 272LL),
                      DriverObject,
                      NtfsPnpCallbackRoutine,
                      v237,
                      (PVOID *)v237 + 1007);
                    if ( dword_1C00A30A4
                      && (unsigned __int8)(byte_1C00A30A8 - 1) > 2u
                      && (qword_1C00A3090 & 0x8000000) != 0
                      && (qword_1C00A3098 & 0x8000000) == qword_1C00A3098
                      && (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0) )
                    {
                      v238 = *((_QWORD *)v237 + 31);
                      v239 = *(_WORD *)(v238 + 6);
                      v240 = v239 & 1;
                      if ( v239 > 0x40u || (v239 & 1) != 0 )
                      {
                        v241 = 0;
                      }
                      else
                      {
                        v241 = *(_WORD *)(v238 + 6);
                        v240 = 0;
                      }
                      v242 = *(_WORD *)(v238 + 6);
                      v369 = v241;
                      if ( v239 > 0x40u || v240 )
                        v242 = 0;
                      v370 = v242;
                      v371 = 0;
                      v243 = 0LL;
                      v372 = 0LL;
                      if ( v241 )
                      {
                        v243 = v238 + 32;
                        v372 = v238 + 32;
                      }
                      if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
                        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x4000000) != 0 )
                      {
                        LODWORD(NotificationEntry) = v237[3960] >> 1;
                        LODWORD(Irp) = v241 >> 1;
                        McTemplateU0ppww_EtwWriteTransfer(
                          (__int64)&NtfsLog_Context,
                          &mount_c5095,
                          v5,
                          v237,
                          Irp,
                          v243,
                          NotificationEntry,
                          *((_QWORD *)v237 + 991));
                      }
                    }
                    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                    v342 = UnbiasedInterruptTime - v345;
                    v244 = (UnbiasedInterruptTime - v345) / 0xA;
                    v331 = v244;
                    v245 = 0LL;
                    v376 = 0LL;
                    v246 = 0LL;
                    v368 = 0LL;
                    v328 = 0;
                    v327 = 0;
                    NtfsFillVcbVolumeGuid(v5);
                    NtfsRepairGetVolumeId(v5, (__int64)v237, 0, (__int64)P, v282);
                    v391 = 0LL;
                    v247 = 1;
                    v351 = 1;
                    while ( v247 < 11 )
                    {
                      v248 = (v389[v247] - v389[v247 - 1]) / 0xAuLL;
                      *(&v391 + v247) = v248;
                      if ( v248 <= v245 )
                      {
                        if ( v248 > v246 )
                        {
                          v327 = v247;
                          v246 = v248;
                          v368 = v248;
                        }
                      }
                      else
                      {
                        v327 = v328;
                        v246 = v245;
                        v368 = v245;
                        v245 = v248;
                        v376 = v248;
                        v328 = v247;
                      }
                      v351 = ++v247;
                    }
                    if ( v244 )
                      v338 = (1000 * v245 / v244 + 5) / 0xA;
                    else
                      v338 = 0LL;
                    if ( v244 )
                      TargetDevice = (PDEVICE_OBJECT)((1000 * v246 / v244 + 5) / 0xA);
                    else
                      TargetDevice = 0LL;
                    FsLibPrintTimeInterval(v244, 1u, v404);
                    FsLibPrintTimeInterval(v245, 1u, (wchar_t *)&v403);
                    FsLibPrintTimeInterval(v246, 1u, v402);
                    if ( (Microsoft_Windows_NtfsEnableBits & 0x800) != 0 )
                    {
                      v249 = *((_QWORD *)v237 + 31);
                      v352 = (_QWORD *)v249;
                      v250 = *(_DWORD *)(*(_QWORD *)(v249 + 16) + 48LL) & 0x100;
                      v251 = *((_DWORD *)v237 + 6) & 0x40;
                      v252 = *((_DWORD *)v237 + 1681);
                      if ( (unsigned int)(v252 - 1) > 0x12 )
                        v252 = 0;
                      *(_DWORD *)&v298[1] = v252;
                      v253 = *(unsigned __int16 *)(v249 + 6);
                      if ( (unsigned __int16)v253 > 0x40u || (v253 & 1) != 0 )
                        v253 = 0;
                      v254 = v251 != 0;
                      v255 = v237[3396] >> 1;
                      v256 = v237[3388] >> 1;
                      v257 = v237[3380] >> 1;
                      v258 = v237[3372] >> 1;
                      v259 = v237[3364] >> 1;
                      v260 = v237[3960] >> 1;
                      LOWORD(v253) = (unsigned __int16)v253 >> 1;
                      LODWORD(v310) = v253;
                      v306 = LOWORD(P[0]) >> 1;
                      McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pxzxzxxzxttxxxxxxxxxx_EtwWriteTransfer(
                        (__int64)NtfsGeneralEventProvider_Context,
                        (__int64)&NTFS_VOLUME_MOUNTED,
                        *(const GUID **)&v380[0],
                        v309 + 7888,
                        LOWORD(P[0]) >> 1,
                        (__int64)P[1],
                        v253,
                        (__int64)(v352 + 4),
                        v260,
                        *(_QWORD *)(v309 + 7928),
                        (__int64)(v237 + 3936),
                        v259,
                        *(_QWORD *)(v309 + 6736),
                        v258,
                        *(_QWORD *)(v309 + 6752),
                        v257,
                        *(_QWORD *)(v309 + 6768),
                        v256,
                        *(_QWORD *)(v309 + 6784),
                        v298[1],
                        v255,
                        *(_QWORD *)(v309 + 6800),
                        v309,
                        v331,
                        v404,
                        v328,
                        (const wchar_t *)&v403,
                        v338,
                        v327,
                        v402,
                        (char)TargetDevice,
                        v254,
                        v250 != 0,
                        v392,
                        v393,
                        v394,
                        v395,
                        v396,
                        v397,
                        v398,
                        v399,
                        v400,
                        v401);
                      v5 = v305;
                      v237 = (unsigned __int16 *)v309;
                    }
                    if ( v282[0] )
                    {
                      ExFreePoolWithTag(P[1], 0);
                      v282[0] = 0;
                    }
                    NtfsTelemetryFillVcbVolumeState(v237);
                    if ( NtfsTelemetryGuard(0x800u) )
                    {
                      LOWORD(Context) = 11;
                      NtfsTelemetryMount(v5, (unsigned int)v380, (_DWORD)v237, v287, v342, Context, (__int64)v389);
                    }
                    NtfsPurgeFileRecordCache(v5);
                    ExAcquireResourceExclusiveLite((PERESOURCE)v237 + 66, 1u);
                    v284 = 1;
                    ExAcquireResourceExclusiveLite(&Resource, 1u);
                    v289 = 1;
                    NtfsSetIrpContextVcb(v5, (__int64)v237);
                    if ( (dword_1C00A41D0 & 0x1000) != 0 )
                    {
                      ExReleaseResourceLite(&Resource);
                      v289 = 0;
                      NtfsReleaseVolumeCorruption(v5, (struct _ERESOURCE *)v237);
                      v284 = 0;
                      NtfsShutdownVolume(v5, v237, 0LL);
                      ExAcquireResourceExclusiveLite((PERESOURCE)v237 + 66, 1u);
                      v284 = 1;
                      ExAcquireResourceExclusiveLite(&Resource, 1u);
                      v289 = 1;
                    }
                    v262 = v280[0];
                    LOBYTE(v262) = LOBYTE(v280[0]) >> 7;
                    LOBYTE(v261) = 1;
                    NtfsSetVcbShortNameCreationFlag(v5, v237, v262, v261);
                    NtfsSetVcbCorruptionHandlingFlags((__int64)v237);
                    v263 = 0;
                    v294 = 0;
                    v264 = dword_1C00A45DC;
                    if ( dword_1C00A45DC >= 0 && (dword_1C00A45DC & 0x40000000) == 0 )
                    {
                      v264 = dword_1C00A45DC | 0x80000000;
                      dword_1C00A45DC = v264;
                      v263 = 1;
                      v294 = 1;
                      if ( (v264 & 1) != 0 )
                      {
                        v264 |= 2u;
                        dword_1C00A45DC = v264;
                      }
                    }
                    if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v237 + 31) + 16LL) + 48LL) & 0x100) != 0
                      && (v264 & 2) != 0 )
                    {
                      if ( byte_1C00A3CFA != 1
                        || qword_1C00A45E0
                        && *((_QWORD *)v237 + 37) > (qword_1C00A45E0 + *((unsigned int *)v237 + 120)) >> *((_BYTE *)v237 + 488) )
                      {
                        if ( (v264 & 1) == 0 )
                        {
                          v265 = v264 | 1;
                          goto LABEL_645;
                        }
                      }
                      else if ( (v264 & 1) != 0 )
                      {
                        v265 = v264 & 0xFFFFFFFE;
LABEL_645:
                        v294 = 1;
                        v263 = 1;
                        dword_1C00A45DC = v265;
                      }
                    }
                    if ( v263 )
                      NtfsUpdateDisableLastAccessValue();
                    NtfsUpdateProjectedCorruptionState(v5, (__int64)v237);
                    if ( (*((_DWORD *)v237 + 1) & 0x8000823) == 1
                      && (*((_DWORD *)v237 + 1) & 0x12000004) == 0x10000000
                      && !*((_DWORD *)v237 + 1745) )
                    {
                      NtfsSendVolumeCorruptionActionEvent(v5, v237);
                    }
                    v266 = v237 + 4;
                    v267 = (_QWORD *)qword_1C00A3E60;
                    if ( *(__int64 **)qword_1C00A3E60 != &qword_1C00A3E58 )
                      __fastfail(3u);
                    *v266 = &qword_1C00A3E58;
                    *((_QWORD *)v237 + 2) = v267;
                    *v267 = v266;
                    qword_1C00A3E60 = (__int64)(v237 + 4);
                    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v237 + 360));
                    v268 = *((_QWORD *)v237 + 41);
                    *((_QWORD *)v237 + 41) = v268;
                    if ( v268 > *((_QWORD *)v237 + 1048) )
                      *((_QWORD *)v237 + 1048) = v268;
                    if ( v268 < *((_QWORD *)v237 + 1047) )
                      *((_QWORD *)v237 + 1047) = v268;
                    v269 = *((_QWORD *)v237 + 38) - *((_QWORD *)v237 + 804) - (v268 >> 8) - v268;
                    if ( v269 <= 0 )
                      v269 = 0LL;
                    do
                    {
                      v270 = *((_QWORD *)v237 + 1051);
                      v271 = v270;
                      if ( v269 < v270 )
                        v271 = _InterlockedCompareExchange64((volatile signed __int64 *)v237 + 1051, v269, v270);
                    }
                    while ( v271 != v270 );
                    v272 = v286;
                    do
                    {
                      v273 = v272[1052];
                      v274 = v273;
                      if ( v269 > v273 )
                        v274 = _InterlockedCompareExchange64(v272 + 1052, v269, v273);
                    }
                    while ( v274 != v273 );
                    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v237 + 360));
                    ExReleaseResourceLite(&Resource);
                    v289 = 0;
                    v275 = (struct _ERESOURCE *)v286;
                    if ( (*((_DWORD *)v286 + 1744) & 8) != 0 )
                      NtfsTriggerSpotVerify(v5, v286, (unsigned int)dword_1C00A4048);
                    NtfsReleaseVolumeCorruption(v5, v275);
                    v284 = 0;
                    if ( v350 )
                      *v350 = v275;
                    if ( *(_QWORD *)v344 )
                      EfsNotifyVolumeMount(*(PVOID *)(*(_QWORD *)v344 + 16LL));
                    KeClearEvent((PRKEVENT)(*(_QWORD *)(*(_QWORD *)&v275[60].NumberOfSharedWaiters + 24LL) + 1280LL));
                    _InterlockedOr(
                      (volatile signed __int32 *)(*(_QWORD *)&v275[60].NumberOfSharedWaiters + 136LL),
                      0x4000u);
                    ExAcquireResourceExclusiveLite(
                      (PERESOURCE)(*(_QWORD *)(*(_QWORD *)&v275[60].NumberOfSharedWaiters + 24LL) + 912LL),
                      1u);
LABEL_674:
                    v17 = v287;
                    if ( NtfsStatusDebugFlags
                      && v287
                      && v287 != 294
                      && v287 - 298 > 1
                      && v287 < 0xFFFFFFED
                      && v287 != -1073741802
                      && v287 + 2147483643 > 1
                      && v287 != -1073741807
                      && v287 != 259
                      && v287 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(v5, v287, 0x4615B0u);
                    }
                    LOBYTE(v236) = v353 != 0;
                    NtfsExtendedCompleteRequestInternal(v5, v313, v17, v236, v17 >= 0);
                    if ( v17 >= 0 )
                      ObfDereferenceObject(*((PVOID *)v286 + 28));
                    return (unsigned int)v17;
                  }
                  v337 = 0LL;
                  *(_DWORD *)(v5 + 24) = 0;
                  do
                  {
                    v288 = 0;
                    NtfsReleaseAllResources(v5, (__int64)v19);
                    if ( (*(_DWORD *)(v5 + 360) & 1) != 0 || (*(_DWORD *)(v5 + 16) & 0x3000) != 0 )
                      NtfsProcessAttachedCorruptions(v5, &v288);
                  }
                  while ( v288 );
                  NtfsFillVcbVolumeGuid(v5);
                  NtfsFillVcbVolumeName(v5, (__int64)v18, 0);
                  if ( v297 && v21 != -1073741608 && v21 != -1073741432 )
                  {
                    NtfsRepairGetVolumeId(v5, (__int64)v18, 1, (__int64)P, v282);
                    if ( (Microsoft_Windows_NtfsEnableBits & 0x1000000) != 0 )
                    {
                      v224 = *((_DWORD *)v18 + 1681);
                      if ( (unsigned int)(v224 - 1) > 0x12 )
                        v224 = 0;
                      *(_DWORD *)&v298[1] = v224;
                      v225 = *((_QWORD *)v18 + 31);
                      v226 = *(unsigned __int16 *)(v225 + 6);
                      if ( (unsigned __int16)v226 > 0x40u || (v226 & 1) != 0 )
                        v226 = 0;
                      v227 = *((unsigned __int16 *)v18 + 3396) >> 1;
                      v228 = *((unsigned __int16 *)v18 + 3388) >> 1;
                      v229 = *((unsigned __int16 *)v18 + 3380) >> 1;
                      v230 = *((unsigned __int16 *)v18 + 3372) >> 1;
                      v231 = *((unsigned __int16 *)v18 + 3364) >> 1;
                      v232 = *((_WORD *)v18 + 3960) >> 1;
                      LOWORD(v226) = (unsigned __int16)v226 >> 1;
                      LODWORD(v310) = v226;
                      McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17di_EtwWriteTransfer(
                        (__int64)NtfsGeneralEventProvider_Context,
                        (__int64)&MOUNT_FAILED,
                        *(const GUID **)&v380[0],
                        (__int64)(v18 + 7888),
                        LOWORD(P[0]) >> 1,
                        (__int64)P[1],
                        v226,
                        v225 + 32,
                        v232,
                        *((_QWORD *)v18 + 991),
                        (__int64)(v18 + 7872),
                        v231,
                        *((_QWORD *)v18 + 842),
                        v230,
                        *((_QWORD *)v18 + 844),
                        v229,
                        *((_QWORD *)v18 + 846),
                        v228,
                        *((_QWORD *)v18 + 848),
                        v298[1],
                        v227,
                        *((_QWORD *)v18 + 850),
                        v21,
                        v283);
                      v5 = v305;
                    }
                    if ( v282[0] )
                    {
                      ExFreePoolWithTag(P[1], 0);
                      v282[0] = 0;
                    }
                    v233 = KeQueryUnbiasedInterruptTime();
                    v377 = v233;
                    if ( NtfsTelemetryGuard(0x200u) )
                      NtfsTelemetryFailedMount((unsigned int)v380, (_DWORD)v18, v21, v283, v233 - v345);
                  }
                  NtfsPerformDismountOnVcb(v5, (__int64)v18, 1, 1, 6, &v337);
                  if ( (*(_DWORD *)(v5 + 12) & 0x8000) != 0
                    || (v234 = *(_DWORD *)(*(_QWORD *)(v5 + 136) + 20LL), v234 == -1073741432)
                    || v234 == -1073741608 )
                  {
                    if ( v337 )
                      *(_QWORD *)(v342 + 8) = v337;
                  }
                  NtfsSetIrpContextVcb(v5, 0LL);
                }
                if ( v281 )
                  goto LABEL_580;
                goto LABEL_578;
              }
              v283 = 0x1EC00460E27LL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x460E28u);
              v21 = -1073741662;
              goto LABEL_485;
            }
            if ( (v163 & 0x200) != 0 )
            {
              v160 = *((_QWORD *)v110 + 26);
              v18 = (char *)v286;
            }
            v164 = *(_DWORD *)(v160 + 192);
            if ( (v164 & 0x20000) != 0 )
            {
              v165 = *(_QWORD *)(v160 + 448);
              v166 = *((_QWORD *)v110 + 26);
              if ( v165 < v162 )
              {
                v167 = (*(_DWORD *)(v166 + 192) & 0x200) == 0;
                goto LABEL_344;
              }
              if ( *(_QWORD *)(v166 + 40) > v162 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(v160 + 280) + 16LL) && v162 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v168 = (v162 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v168 < *(_QWORD *)(v166 + 448) )
                  {
                    if ( (v164 & 0x200) != 0 && v165 != v168 )
                    {
                      v160 = *((_QWORD *)v110 + 26);
                      v18 = (char *)v286;
                    }
                    *(_QWORD *)(v160 + 448) = v168;
                  }
                  goto LABEL_347;
                }
                if ( (*(_DWORD *)(v166 + 192) & 0x200) == 0 )
                  goto LABEL_346;
                v167 = v165 == v162;
LABEL_344:
                if ( !v167 )
                {
                  v160 = *((_QWORD *)v110 + 26);
                  v18 = (char *)v286;
                }
LABEL_346:
                *(_QWORD *)(v160 + 448) = v162;
              }
            }
LABEL_347:
            *(_QWORD *)(*v124 + 40) = v162;
            goto LABEL_348;
          }
          v141 = *(_DWORD *)(v139 + 192);
          v142 = *v124;
          if ( (v141 & 0x20000) != 0 && v140 > v138 && *(_QWORD *)(v139 + 448) > v138 )
          {
            if ( (v141 & 0x200) != 0 )
            {
              v142 = *((_QWORD *)v110 + 26);
              v18 = (char *)v286;
            }
            *(_QWORD *)(v142 + 448) = v138;
            v142 = *v124;
          }
          *(_QWORD *)(v142 + 24) = v138;
          v143 = *(_QWORD *)(v139 + 24);
          if ( *(_QWORD *)(v139 + 32) <= v143 )
          {
LABEL_299:
            v153 = *(_QWORD *)(v139 + 32);
            if ( *(_QWORD *)(v139 + 40) > v153 )
            {
              v154 = *v124;
              v155 = *v124;
              if ( (*(_DWORD *)(*v124 + 192) & 0x200) != 0 )
              {
                v154 = *((_QWORD *)v110 + 26);
                v153 = *(_QWORD *)(v139 + 32);
                v155 = v154;
                v18 = (char *)v286;
              }
              v156 = *(_DWORD *)(v154 + 192);
              if ( (v156 & 0x20000) != 0 )
              {
                v157 = *(_QWORD *)(v154 + 448);
                if ( v157 >= v153 )
                {
                  if ( *(_QWORD *)(v155 + 40) > v153 )
                  {
                    if ( !*(_QWORD *)(*(_QWORD *)(v154 + 280) + 16LL) || v153 == 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v159 = v153;
                      if ( (*(_DWORD *)(v155 + 192) & 0x200) != 0 && v157 != v153 )
                      {
                        v159 = *(_QWORD *)(v139 + 32);
                        v18 = (char *)v286;
                        v154 = *((_QWORD *)v110 + 26);
                      }
                      *(_QWORD *)(v154 + 448) = v159;
                    }
                    else
                    {
                      v158 = (v153 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v158 < *(_QWORD *)(v155 + 448) )
                      {
                        if ( (v156 & 0x200) != 0 && v157 != v158 )
                        {
                          v153 = *(_QWORD *)(v139 + 32);
                          v154 = *((_QWORD *)v110 + 26);
                          v18 = (char *)v286;
                        }
                        *(_QWORD *)(v154 + 448) = (v153 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      }
                    }
                  }
                }
                else
                {
                  if ( (*(_DWORD *)(v155 + 192) & 0x200) != 0 )
                  {
                    v153 = *(_QWORD *)(v139 + 32);
                    v154 = *((_QWORD *)v110 + 26);
                    v18 = (char *)v286;
                  }
                  *(_QWORD *)(v154 + 448) = v153;
                }
              }
              *(_QWORD *)(*v124 + 40) = *(_QWORD *)(v139 + 32);
            }
            v290 = 1;
            goto LABEL_321;
          }
          v144 = *v124;
          v145 = *(_DWORD *)(*v124 + 192);
          v146 = *(_QWORD *)(v139 + 24);
          if ( (v145 & 0x20000) == 0 || *(_QWORD *)(v144 + 32) >= v143 )
            goto LABEL_298;
          v147 = *(_QWORD *)(v139 + 24);
          if ( v143 >= *(_QWORD *)(v144 + 448) )
            v147 = *(_QWORD *)(v144 + 448);
          if ( v147 <= *(_QWORD *)(v144 + 40) )
          {
LABEL_298:
            *(_QWORD *)(*v124 + 32) = v146;
            goto LABEL_299;
          }
          v148 = *v124;
          if ( (v145 & 0x200) != 0 )
          {
            v144 = *((_QWORD *)v110 + 26);
            v148 = v144;
            v18 = (char *)v286;
          }
          v149 = *(_DWORD *)(v144 + 192);
          if ( (v149 & 0x20000) != 0 )
          {
            v150 = *(_QWORD *)(v144 + 448);
            if ( v150 < v147 )
            {
              v151 = (*(_DWORD *)(v148 + 192) & 0x200) == 0;
              goto LABEL_294;
            }
            if ( *(_QWORD *)(v148 + 40) > v147 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v144 + 280) + 16LL) && v147 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v152 = (v147 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v152 < *(_QWORD *)(v148 + 448) )
                {
                  if ( (v149 & 0x200) != 0 && v150 != v152 )
                  {
                    v144 = *((_QWORD *)v110 + 26);
                    v18 = (char *)v286;
                  }
                  *(_QWORD *)(v144 + 448) = v152;
                }
                goto LABEL_297;
              }
              if ( (*(_DWORD *)(v148 + 192) & 0x200) == 0 )
                goto LABEL_296;
              v151 = v150 == v147;
LABEL_294:
              if ( !v151 )
              {
                v144 = *((_QWORD *)v110 + 26);
                v18 = (char *)v286;
              }
LABEL_296:
              *(_QWORD *)(v144 + 448) = v147;
            }
          }
LABEL_297:
          v124 = v333;
          *(_QWORD *)(*v333 + 40) = v147;
          v146 = *(_QWORD *)(v139 + 24);
          goto LABEL_298;
        }
        if ( (*(_DWORD *)(v85 + 192) & 0x200) == 0 )
        {
LABEL_209:
          v96 = v77 << v91;
          goto LABEL_210;
        }
        v94 = v93 == v92;
      }
      else
      {
        v94 = (*(_DWORD *)(v85 + 192) & 0x200) == 0;
      }
      if ( !v94 )
      {
        v91 = *((_DWORD *)v76 + 122);
        v18 = (char *)v286;
        v90 = *((_QWORD *)v76 + 6);
        v308 = (__int64 *)v286;
      }
      goto LABEL_209;
    }
    v87 = *v80;
    if ( (v85 & 0x200) != 0 )
    {
      v84 = *((_QWORD *)v76 + 6);
      v87 = v84;
      v18 = (char *)v286;
      v308 = (__int64 *)v286;
    }
    *(_DWORD *)&v298[1] = *(_DWORD *)(v84 + 192);
    if ( (*(_DWORD *)&v298[1] & 0x20000) != 0 )
    {
      v88 = *(_QWORD *)(v84 + 448);
      if ( v88 < v86 )
      {
        v89 = (*(_DWORD *)(v87 + 192) & 0x200) == 0;
        goto LABEL_188;
      }
      if ( *(_QWORD *)(v87 + 40) > v86 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v84 + 280) + 16LL) && v86 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v85 = (v86 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v85 < *(_QWORD *)(v87 + 448) )
          {
            if ( (v298[1] & 0x200) != 0 && v88 != v85 )
            {
              v84 = *((_QWORD *)v76 + 6);
              v18 = (char *)v286;
              v308 = (__int64 *)v286;
            }
            *(_QWORD *)(v84 + 448) = v85;
          }
          goto LABEL_191;
        }
        if ( (*(_DWORD *)(v87 + 192) & 0x200) == 0 )
          goto LABEL_190;
        v89 = v88 == v86;
LABEL_188:
        if ( !v89 )
        {
          v18 = (char *)v286;
          v84 = *((_QWORD *)v76 + 6);
          v308 = (__int64 *)v286;
        }
LABEL_190:
        *(_QWORD *)(v84 + 448) = v86;
      }
    }
LABEL_191:
    *(_QWORD *)(*v80 + 40) = v86;
    goto LABEL_192;
  }
  v17 = -1073741077;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(v5, 0xC00002EB, 0x4604FAu);
  LOBYTE(v10) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(v5, a2, -1073741077, v10, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00002EB, 0x4604FBu);
  return (unsigned int)v17;
}
