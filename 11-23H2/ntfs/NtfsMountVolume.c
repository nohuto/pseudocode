/*
 * XREFs of NtfsMountVolume @ 0x1C016EA90
 * Callers:
 *     NtfsCommonFileSystemControl @ 0x1C00F4F44 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsReleaseAllResources @ 0x1C0004A58 (NtfsReleaseAllResources.c)
 *     NtfsSetIrpContextVcb @ 0x1C0005828 (NtfsSetIrpContextVcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsPerformPrefetch @ 0x1C000DDA0 (NtfsPerformPrefetch.c)
 *     NtfsIncrementCloseCounts @ 0x1C000EDF0 (NtfsIncrementCloseCounts.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C000F748 (NtfsCleanupTransaction.c)
 *     NtfsSetCcFileSizes @ 0x1C0015040 (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0019B20 (NtfsLookupRealAllocationInternal.c)
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsTelemetryGuard @ 0x1C001DB30 (NtfsTelemetryGuard.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001DF3C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C001E260 (NtfsAddNtfsMcbEntry.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0029380 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsGetTrueSectorsPerCluster @ 0x1C0029794 (NtfsGetTrueSectorsPerCluster.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0034090 (NtfsSetVolumeInformationFlags.c)
 *     NtfsTelemetryFillVcbMountGuid @ 0x1C0034B6C (NtfsTelemetryFillVcbMountGuid.c)
 *     NtfsCalcMaxDirtyPagesInDirtyPageTable @ 0x1C0034BDC (NtfsCalcMaxDirtyPagesInDirtyPageTable.c)
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pxzxzxxzxttxxxxxxxxxx_EtwWriteTransfer @ 0x1C0035054 (McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pxzxzxxzxttxxxxxxxxxx_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0ppww_EtwWriteTransfer @ 0x1C003DD04 (McTemplateU0ppww_EtwWriteTransfer.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x1C0048810 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     NtfsReallocateReservedCompressionBuffers @ 0x1C0051E10 (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x1C0052190 (NtfsReallocateReservedUsaBuffer.c)
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17di_EtwWriteTransfer @ 0x1C0057F08 (McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17di_EtwWriteTransfer.c)
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17iiiidiiiiiutduui_EtwWriteTransfer @ 0x1C0058144 (McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17iiiidiiiiiutduui_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C006B5E0 (NtfsPostVcbIsCorrupt.c)
 *     NtfsReadBootSector @ 0x1C00D0610 (NtfsReadBootSector.c)
 *     NtfsForEachVcb @ 0x1C00D61F4 (NtfsForEachVcb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C00E41B4 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsSetVcbCorruptionHandlingFlags @ 0x1C00E4648 (NtfsSetVcbCorruptionHandlingFlags.c)
 *     NtfsPerformDismountOnVcb @ 0x1C00E6884 (NtfsPerformDismountOnVcb.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00FF230 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00FF6C0 (NtfsCheckFileRecord.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C01009FC (TxfSetupTxfRmcbForFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPinStream @ 0x1C0115334 (NtfsPinStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsInitializeRecordAllocation @ 0x1C011AF90 (NtfsInitializeRecordAllocation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPinMappedData @ 0x1C0125DD0 (NtfsPinMappedData.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointVolume @ 0x1C014A560 (NtfsCheckpointVolume.c)
 *     NtfsInitializeRestartTable @ 0x1C014D880 (NtfsInitializeRestartTable.c)
 *     NtfsMapStream @ 0x1C014EFD4 (NtfsMapStream.c)
 *     NtfsPurgeCacheSection @ 0x1C0155634 (NtfsPurgeCacheSection.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDB8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsRepairGetVolumeId @ 0x1C016BF88 (NtfsRepairGetVolumeId.c)
 *     NtfsIsBootSectorNtfs @ 0x1C016E158 (NtfsIsBootSectorNtfs.c)
 *     NtfsInitializeDevice @ 0x1C016E480 (NtfsInitializeDevice.c)
 *     NtfsFillVcbVolumeName @ 0x1C016E6EC (NtfsFillVcbVolumeName.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C016E8B0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsInitializeStorageReserve @ 0x1C0191730 (NtfsInitializeStorageReserve.c)
 *     NtfsInitializeClusterAllocation @ 0x1C0191FC8 (NtfsInitializeClusterAllocation.c)
 *     NtfsPostSpecial @ 0x1C0194B0C (NtfsPostSpecial.c)
 *     NtfsStartLogFile @ 0x1C019579C (NtfsStartLogFile.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0197A00 (NtfsInitializeUpcaseInfo.c)
 *     NtfsInitializeCorruptLog @ 0x1C019E360 (NtfsInitializeCorruptLog.c)
 *     NtfsInitializeRepairLog @ 0x1C01A1750 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeReparseFile @ 0x1C01A3AB4 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C01A3B54 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeQuotaFile @ 0x1C01A3BF4 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeUsnJournal @ 0x1C01A3C90 (NtfsInitializeUsnJournal.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C01A3E00 (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeSecurityFile @ 0x1C01A57D8 (NtfsInitializeSecurityFile.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C01A81F8 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsOpenSystemFile @ 0x1C01A8B24 (NtfsOpenSystemFile.c)
 *     IoPerfInitializeEntityData @ 0x1C01AAF90 (IoPerfInitializeEntityData.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01AB264 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C01AB838 (NtfsUpgradeSecurity.c)
 *     NtfsRestartVolume @ 0x1C01AFE1C (NtfsRestartVolume.c)
 *     NtfsOpenRootDirectory @ 0x1C01B1C40 (NtfsOpenRootDirectory.c)
 *     NtfsTelemetryMount @ 0x1C01B2AB4 (NtfsTelemetryMount.c)
 *     NtfsGetVolumeInformation @ 0x1C01B2ED0 (NtfsGetVolumeInformation.c)
 *     NtfsInitializePerVolumeTelemetry @ 0x1C01B3098 (NtfsInitializePerVolumeTelemetry.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C01B3278 (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsScanMftBitmap @ 0x1C01B3524 (NtfsScanMftBitmap.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01B3898 (NtfsUpdateVolumeInfo.c)
 *     NtfsSynchronizeBootSectors @ 0x1C01B3DF4 (NtfsSynchronizeBootSectors.c)
 *     NtfsTelemetryFillVcbVolumeState @ 0x1C01B4594 (NtfsTelemetryFillVcbVolumeState.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01B4798 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C01B4A20 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsInitializeMftViewCounts @ 0x1C01B4BE0 (NtfsInitializeMftViewCounts.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C01B4CE4 (NtfsCheckSecurityFragmentation.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01B4EA8 (NtfsCloseAttributesFromRestart.c)
 *     NtfsComputeTrimLimitsForVolume @ 0x1C01B544C (NtfsComputeTrimLimitsForVolume.c)
 *     NtfsUpdateOatVersion @ 0x1C01B5768 (NtfsUpdateOatVersion.c)
 *     EfsNotifyVolumeMount @ 0x1C01B5870 (EfsNotifyVolumeMount.c)
 *     NtfsSetVcbShortNameCreationFlag @ 0x1C01B58E0 (NtfsSetVcbShortNameCreationFlag.c)
 *     NtfsSetVcbTieringVolumeFlags @ 0x1C01B5960 (NtfsSetVcbTieringVolumeFlags.c)
 *     IoPerfPrintTimeInterval @ 0x1C01B77F4 (IoPerfPrintTimeInterval.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C020D8A8 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsForceFullChkdsk @ 0x1C0214878 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C0214914 (NtfsForceProactiveScan.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C0215E98 (NtfsProcessAttachedCorruptions.c)
 *     NtfsTriggerSpotVerify @ 0x1C0217674 (NtfsTriggerSpotVerify.c)
 *     NtfsCatchCorruptionExceptionFilter @ 0x1C024DCBC (NtfsCatchCorruptionExceptionFilter.c)
 *     NtfsUpdateDisableLastAccessValue @ 0x1C024F918 (NtfsUpdateDisableLastAccessValue.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C0253624 (NtfsMarkQuotaCorrupt.c)
 *     NtfsShutdownVolume @ 0x1C026B124 (NtfsShutdownVolume.c)
 *     NtfsTelemetryFailedMount @ 0x1C0270BDC (NtfsTelemetryFailedMount.c)
 */

__int64 __fastcall NtfsMountVolume(unsigned int *a1, _IRP *a2, _QWORD *a3, _QWORD *a4)
{
  _DWORD *v5; // rdi
  __int64 v6; // rcx
  int v7; // ebx
  int ActivityIdIrp; // eax
  __int64 v9; // r9
  char *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  char *v13; // r15
  __int64 v14; // r8
  NTSTATUS v15; // r12d
  PVOID PoolWithTag; // r14
  int BootSector; // r12d
  _QWORD *v18; // r14
  int v19; // ebx
  unsigned __int8 v20; // cl
  int v21; // eax
  unsigned int *v22; // rbx
  _DWORD *v23; // rcx
  unsigned int v24; // ecx
  _DWORD *v25; // r11
  int v26; // eax
  int v27; // eax
  __int64 v28; // rdx
  char v29; // cl
  char *v30; // rdx
  unsigned __int64 v31; // r10
  int v32; // eax
  unsigned int *v33; // r14
  unsigned int *v34; // r12
  unsigned int v35; // ecx
  unsigned int v36; // eax
  int v37; // edx
  int v38; // ecx
  int v39; // r8d
  char v40; // r9
  int v41; // edx
  __int64 v42; // rax
  _DWORD *v43; // rcx
  __int64 v44; // r9
  unsigned int v45; // eax
  __int64 v46; // r9
  PVOID *v47; // r14
  const void **v48; // rbx
  __int16 v49; // ax
  PVOID v50; // rax
  unsigned int v51; // edx
  _BYTE *v52; // r12
  unsigned __int64 v53; // r14
  LONGLONG v54; // rax
  LONGLONG v55; // rdx
  __int64 v56; // rbx
  int *v57; // rcx
  char *v58; // rbx
  __int64 v59; // rcx
  int v60; // r14d
  unsigned int v61; // eax
  int v62; // r8d
  int v63; // edx
  int v64; // r9d
  int v65; // r12d
  int v66; // r10d
  int v67; // ebx
  int v68; // r11d
  int v69; // ecx
  char v70; // r12
  char *v71; // rcx
  char *v72; // rdx
  char v73; // r8
  unsigned int *v74; // rbx
  bool v75; // zf
  unsigned int v76; // eax
  unsigned int v77; // ecx
  unsigned int v78; // edx
  unsigned int v79; // ebx
  unsigned int v80; // r8d
  __int64 v81; // r14
  PVOID v82; // rcx
  __int64 *v83; // rbx
  __int64 v84; // rdx
  int v85; // ecx
  unsigned int v86; // r8d
  int v87; // r14d
  __int64 *v88; // rbx
  NTSTATUS Status; // edx
  _DWORD *v90; // r15
  unsigned __int64 v91; // r11
  signed __int64 v92; // rdx
  __int64 v93; // rax
  int v94; // ecx
  _QWORD *v95; // r8
  int v96; // r9d
  __int64 *v97; // r12
  __int64 v98; // rax
  int v99; // r9d
  unsigned int v100; // r14d
  unsigned int v101; // eax
  unsigned int v102; // r10d
  unsigned int v103; // edx
  unsigned int v104; // r11d
  __int64 v105; // r8
  unsigned int v106; // ebx
  unsigned int v107; // ecx
  unsigned int v108; // r15d
  unsigned int v109; // r9d
  unsigned int v110; // r12d
  __int64 v111; // rbx
  PVOID *v112; // r12
  __int64 v113; // r15
  struct _MDL *Mdl; // rax
  __int64 v115; // rbx
  ULONG *v116; // r15
  struct _MDL *v117; // rax
  __int64 *v118; // r12
  __int64 *v119; // rbx
  struct _CC_FILE_SIZES *v120; // rbx
  struct _CC_FILE_SIZES *NextChildScb; // rax
  int v122; // ecx
  LONGLONG v123; // r8
  __int64 *v124; // rbx
  unsigned int v125; // eax
  int v126; // ecx
  unsigned int v127; // ebx
  unsigned int v128; // edx
  PVOID v129; // rcx
  __int64 v130; // r12
  struct _MDL *v131; // rbx
  __int64 *v132; // r12
  __int64 v133; // rbx
  unsigned int v134; // ecx
  __int64 v135; // r9
  __int64 *v136; // rbx
  __int64 v137; // r8
  __int64 v138; // rdx
  __int64 v139; // r8
  __int64 v140; // rax
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // r8
  __int64 v144; // r8
  ULONG v145; // ecx
  ULONG *v146; // rbx
  int v147; // r9d
  unsigned int v148; // eax
  char v149; // dl
  char v150; // al
  unsigned int *v151; // rbx
  __int64 v152; // r8
  __int64 v153; // r8
  __int64 v154; // r8
  unsigned int *v155; // rbx
  __int64 v156; // r8
  __int64 v157; // r9
  __int64 v158; // r9
  unsigned int *v159; // rbx
  bool v160; // bl
  __int64 *v161; // rcx
  unsigned int *v162; // rdx
  _QWORD *v163; // r8
  char *v164; // r9
  int v165; // ecx
  unsigned int v166; // ecx
  unsigned int v167; // ecx
  unsigned int *v168; // rbx
  unsigned int v169; // eax
  int v170; // ecx
  unsigned int v171; // ecx
  unsigned int *v172; // r14
  void *v173; // rcx
  char v174; // dl
  __int64 v175; // rcx
  char v176; // al
  char v177; // dl
  int v178; // ecx
  unsigned __int8 v179; // cf
  char v180; // al
  unsigned int v181; // eax
  unsigned int v182; // eax
  int v183; // eax
  unsigned int v184; // r8d
  ULONG *v185; // r12
  __int64 v186; // r9
  signed __int64 v187; // rdx
  __int64 v188; // rax
  int v189; // r10d
  signed __int64 v190; // r9
  __int64 v191; // rcx
  bool v192; // zf
  signed __int64 v193; // r8
  signed __int64 v194; // rdx
  signed __int64 v195; // r8
  __int64 v196; // rcx
  bool v197; // zf
  signed __int64 v198; // rdx
  unsigned __int64 v199; // rdx
  _FILE_OBJECT *QuadPart; // rcx
  __int64 v201; // rax
  int v202; // edx
  __int64 v203; // r14
  int v204; // eax
  __int64 v205; // rcx
  __int64 v206; // rdx
  int v207; // r8d
  int v208; // r10d
  int v209; // r11d
  int v210; // ebx
  int v211; // esi
  __int64 v212; // rdi
  unsigned __int16 v213; // r15
  int v214; // ecx
  __int64 v215; // rdx
  _QWORD *v216; // rax
  int v217; // r9d
  __int64 v218; // rcx
  __int64 v219; // rax
  int v220; // r11d
  __int64 v221; // r10
  __int64 v222; // rdx
  bool v223; // zf
  signed __int64 v224; // r9
  __int64 v225; // rdx
  __int64 v226; // rax
  int v227; // r10d
  __int64 v228; // r9
  __int64 v229; // rcx
  bool v230; // zf
  signed __int64 v231; // rdx
  unsigned __int64 v232; // rcx
  int v233; // eax
  __int64 v234; // rcx
  __int64 v235; // rax
  int v236; // r10d
  __int64 v237; // r9
  __int64 v238; // rdx
  bool v239; // zf
  signed __int64 v240; // r8
  __int64 v241; // rdx
  __int64 v242; // rdx
  unsigned int i; // ebx
  PVOID v244; // rcx
  PMDL v245; // r14
  __int64 v246; // rax
  __int64 v247; // rax
  __int64 v248; // rax
  __int64 v249; // rax
  __int64 v250; // rax
  __int64 v251; // rax
  __int64 v252; // rax
  __int64 v253; // rax
  __int64 v254; // rax
  __int64 v255; // rax
  __int64 v256; // rax
  __int64 v257; // rax
  int v258; // ecx
  __int64 v259; // r9
  int v260; // ebx
  _OWORD *ActivityIdThread; // rax
  _QWORD *v263; // rcx
  unsigned __int16 *v264; // r12
  unsigned __int64 v265; // r14
  unsigned __int64 v266; // r15
  unsigned __int64 v267; // rbx
  int v268; // r9d
  unsigned __int64 v269; // rdx
  __int64 v270; // r8
  int v271; // r10d
  int v272; // r11d
  int v273; // edx
  int v274; // r9d
  char v275; // cl
  int v276; // r11d
  int v277; // ebx
  int v278; // edi
  int v279; // esi
  int v280; // r15d
  unsigned __int16 v281; // r13
  __int64 v282; // r9
  __int64 v283; // r8
  char v284; // r8
  unsigned int v285; // edx
  _QWORD *v286; // rax
  _QWORD *v287; // rdx
  __int64 v288; // rcx
  signed __int64 v289; // rdx
  signed __int64 v290; // rcx
  signed __int64 v291; // rax
  _QWORD *v292; // r9
  signed __int64 v293; // r8
  signed __int64 v294; // rax
  _QWORD *v295; // rbx
  int v296; // edx
  char v297; // al
  __int64 v298; // r9
  unsigned __int16 v299; // ax
  unsigned __int16 v300; // dx
  __int16 v301; // r8
  __int64 v302; // r8
  unsigned int v303; // r8d
  int v304; // ecx
  __int64 v305; // rdi
  int v306; // eax
  int v307; // ecx
  int v308; // edx
  int v309; // r8d
  int v310; // r10d
  int v311; // ebx
  unsigned __int16 v312; // si
  ULONGLONG v313; // rbx
  PIRP Irp; // [rsp+198h] [rbp-7B8h]
  int Context; // [rsp+1A0h] [rbp-7B0h]
  PVOID *NotificationEntry; // [rsp+1A8h] [rbp-7A8h]
  _WORD v317[2]; // [rsp+2D8h] [rbp-678h] BYREF
  char v318; // [rsp+2DCh] [rbp-674h]
  _BYTE v319[3]; // [rsp+2DDh] [rbp-673h] BYREF
  __int64 v320; // [rsp+2E0h] [rbp-670h]
  char v321; // [rsp+2E8h] [rbp-668h]
  char v322; // [rsp+2E9h] [rbp-667h]
  PVOID v323; // [rsp+2F0h] [rbp-660h]
  unsigned int v324; // [rsp+2F8h] [rbp-658h]
  int v325; // [rsp+2FCh] [rbp-654h]
  char v326; // [rsp+300h] [rbp-650h] BYREF
  char v327; // [rsp+301h] [rbp-64Fh]
  char v328; // [rsp+302h] [rbp-64Eh]
  char v329; // [rsp+303h] [rbp-64Dh]
  char v330; // [rsp+304h] [rbp-64Ch]
  bool v331; // [rsp+305h] [rbp-64Bh]
  bool v332; // [rsp+306h] [rbp-64Ah]
  char v333; // [rsp+307h] [rbp-649h]
  char v334; // [rsp+308h] [rbp-648h]
  char v335; // [rsp+309h] [rbp-647h] BYREF
  char v336; // [rsp+30Ah] [rbp-646h]
  char v337[4]; // [rsp+30Bh] [rbp-645h] BYREF
  char v338; // [rsp+30Fh] [rbp-641h]
  char v339; // [rsp+310h] [rbp-640h]
  PVOID Context1; // [rsp+318h] [rbp-638h]
  char *v341; // [rsp+320h] [rbp-630h]
  int v342; // [rsp+328h] [rbp-628h]
  char v343; // [rsp+32Dh] [rbp-623h]
  char *v344; // [rsp+330h] [rbp-620h]
  ULONG *v345; // [rsp+338h] [rbp-618h]
  _IRP *v346; // [rsp+340h] [rbp-610h]
  __int64 *v347; // [rsp+348h] [rbp-608h]
  unsigned __int64 v348; // [rsp+350h] [rbp-600h]
  unsigned int *v349; // [rsp+358h] [rbp-5F8h]
  PVOID VirtualAddress; // [rsp+360h] [rbp-5F0h] BYREF
  __int64 *v351; // [rsp+368h] [rbp-5E8h]
  ULONG ReturnLength; // [rsp+370h] [rbp-5E0h] BYREF
  _IRP *v353; // [rsp+378h] [rbp-5D8h]
  int v354[2]; // [rsp+380h] [rbp-5D0h] BYREF
  unsigned int *v355; // [rsp+388h] [rbp-5C8h]
  __int64 v356; // [rsp+390h] [rbp-5C0h] BYREF
  PVOID P[2]; // [rsp+398h] [rbp-5B8h] BYREF
  PVOID Src; // [rsp+3B0h] [rbp-5A0h] BYREF
  PVOID v359; // [rsp+3B8h] [rbp-598h]
  char v360; // [rsp+3C1h] [rbp-58Fh]
  int v361; // [rsp+3C4h] [rbp-58Ch]
  int v362; // [rsp+3C8h] [rbp-588h]
  int v363; // [rsp+3CCh] [rbp-584h]
  int v364; // [rsp+3D0h] [rbp-580h]
  _DWORD *v365; // [rsp+3D8h] [rbp-578h]
  __int64 *v366; // [rsp+3E0h] [rbp-570h]
  __int16 v367; // [rsp+3E8h] [rbp-568h]
  PDEVICE_OBJECT v368; // [rsp+3F0h] [rbp-560h] BYREF
  __int64 *v369; // [rsp+3F8h] [rbp-558h]
  _DWORD *v370; // [rsp+400h] [rbp-550h]
  LARGE_INTEGER Lsn; // [rsp+408h] [rbp-548h] BYREF
  int v372; // [rsp+410h] [rbp-540h]
  _DWORD v373[3]; // [rsp+414h] [rbp-53Ch] BYREF
  __int64 v374; // [rsp+420h] [rbp-530h] BYREF
  __int64 v375; // [rsp+428h] [rbp-528h] BYREF
  __int64 v376; // [rsp+430h] [rbp-520h] BYREF
  PDEVICE_OBJECT TargetDevice; // [rsp+438h] [rbp-518h]
  PERESOURCE Resource; // [rsp+440h] [rbp-510h]
  __int64 v379; // [rsp+448h] [rbp-508h] BYREF
  char *v380; // [rsp+450h] [rbp-500h]
  int v381[2]; // [rsp+458h] [rbp-4F8h]
  PVOID v382; // [rsp+460h] [rbp-4F0h]
  unsigned int *v383; // [rsp+468h] [rbp-4E8h]
  unsigned int *v384; // [rsp+470h] [rbp-4E0h]
  __int64 v385; // [rsp+478h] [rbp-4D8h]
  int v386; // [rsp+480h] [rbp-4D0h]
  LONGLONG *v387; // [rsp+488h] [rbp-4C8h]
  PVOID *v388; // [rsp+490h] [rbp-4C0h]
  PVOID v389; // [rsp+498h] [rbp-4B8h]
  __int64 v390; // [rsp+4A0h] [rbp-4B0h]
  _QWORD *v391; // [rsp+4A8h] [rbp-4A8h]
  int v392; // [rsp+4B0h] [rbp-4A0h]
  ULONG *v393; // [rsp+4B8h] [rbp-498h]
  __int64 *v394; // [rsp+4C0h] [rbp-490h]
  _QWORD *v395; // [rsp+4D0h] [rbp-480h]
  _QWORD *v396; // [rsp+4D8h] [rbp-478h]
  _IRP *v397; // [rsp+4E0h] [rbp-470h]
  _DWORD *v398; // [rsp+4E8h] [rbp-468h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+4F0h] [rbp-460h] BYREF
  unsigned __int16 v400; // [rsp+500h] [rbp-450h]
  unsigned __int8 v401; // [rsp+502h] [rbp-44Eh]
  __int16 v402; // [rsp+504h] [rbp-44Ch]
  char v403; // [rsp+506h] [rbp-44Ah]
  __int16 v404; // [rsp+508h] [rbp-448h]
  __int16 v405; // [rsp+50Ah] [rbp-446h]
  char v406; // [rsp+50Ch] [rbp-444h]
  __int16 v407; // [rsp+50Eh] [rbp-442h]
  __int16 v408; // [rsp+510h] [rbp-440h]
  __int16 v409; // [rsp+512h] [rbp-43Eh]
  int v410; // [rsp+514h] [rbp-43Ch]
  int v411; // [rsp+518h] [rbp-438h]
  unsigned __int64 v412; // [rsp+520h] [rbp-430h]
  __int64 v413; // [rsp+530h] [rbp-420h] BYREF
  unsigned __int16 v414; // [rsp+538h] [rbp-418h]
  __int16 v415; // [rsp+53Ah] [rbp-416h]
  int v416; // [rsp+53Ch] [rbp-414h]
  __int64 v417; // [rsp+540h] [rbp-410h]
  char *v418; // [rsp+548h] [rbp-408h]
  unsigned int *v419; // [rsp+550h] [rbp-400h]
  unsigned int v420; // [rsp+558h] [rbp-3F8h]
  int v421; // [rsp+55Ch] [rbp-3F4h]
  __int64 v422; // [rsp+560h] [rbp-3F0h] BYREF
  _WORD *v423; // [rsp+568h] [rbp-3E8h]
  __int64 *v424; // [rsp+570h] [rbp-3E0h]
  unsigned __int64 v425; // [rsp+580h] [rbp-3D0h]
  ULONGLONG v426; // [rsp+590h] [rbp-3C0h]
  __int64 v427; // [rsp+598h] [rbp-3B8h]
  int v428[36]; // [rsp+5A8h] [rbp-3A8h] BYREF
  struct _CC_FILE_SIZES *v429; // [rsp+638h] [rbp-318h]
  _OWORD v430[2]; // [rsp+658h] [rbp-2F8h] BYREF
  PVOID Bcb[2]; // [rsp+678h] [rbp-2D8h] BYREF
  __int128 v432; // [rsp+688h] [rbp-2C8h]
  __int128 v433; // [rsp+698h] [rbp-2B8h]
  __int128 v434; // [rsp+6A8h] [rbp-2A8h]
  PMDL MemoryDescriptorList[2]; // [rsp+6B8h] [rbp-298h]
  __int128 v436; // [rsp+6C8h] [rbp-288h]
  __int128 v437; // [rsp+6D8h] [rbp-278h]
  __int128 v438; // [rsp+6E8h] [rbp-268h]
  _QWORD v439[10]; // [rsp+6F8h] [rbp-258h] BYREF
  ULONGLONG UnbiasedInterruptTime; // [rsp+748h] [rbp-208h]
  __int64 v441; // [rsp+758h] [rbp-1F8h]
  __int64 v442; // [rsp+760h] [rbp-1F0h]
  __int64 v443; // [rsp+768h] [rbp-1E8h]
  __int64 v444; // [rsp+770h] [rbp-1E0h]
  __int64 v445; // [rsp+778h] [rbp-1D8h]
  __int64 v446; // [rsp+780h] [rbp-1D0h]
  __int64 v447; // [rsp+788h] [rbp-1C8h]
  __int64 v448; // [rsp+790h] [rbp-1C0h]
  __int64 v449; // [rsp+798h] [rbp-1B8h]
  __int64 v450; // [rsp+7A0h] [rbp-1B0h]
  __int64 v451; // [rsp+7A8h] [rbp-1A8h]
  wchar_t v452[16]; // [rsp+7B8h] [rbp-198h] BYREF
  wchar_t v453; // [rsp+828h] [rbp-128h] BYREF
  wchar_t v454[56]; // [rsp+898h] [rbp-B8h] BYREF

  v346 = a2;
  v384 = a1;
  v419 = a1;
  v5 = a1;
  Context1 = a1;
  v353 = a2;
  v397 = a2;
  v391 = a3;
  v395 = a4;
  v324 = 0;
  v364 = 0;
  v363 = 0;
  v326 = 0;
  v368 = 0LL;
  v323 = 0LL;
  v389 = 0LL;
  v359 = 0LL;
  v382 = 0LL;
  ReturnLength = 0;
  *(_OWORD *)Bcb = 0LL;
  v432 = 0LL;
  v433 = 0LL;
  v434 = 0LL;
  *(_OWORD *)MemoryDescriptorList = 0LL;
  v436 = 0LL;
  v437 = 0LL;
  v438 = 0LL;
  IoStatus = 0LL;
  v337[2] = 0;
  v337[0] = 0;
  v321 = 0;
  v327 = 0;
  v338 = 0;
  v318 = 1;
  v329 = 0;
  v322 = 0;
  v330 = 0;
  v337[3] = 0;
  v334 = 0;
  v336 = 0;
  v317[0] = 0;
  Lsn.QuadPart = 0LL;
  memset(v428, 0, 0x58uLL);
  memset(v430, 0, 24);
  *(_OWORD *)P = 0LL;
  v319[0] = 0;
  v328 = 0;
  v379 = 0LL;
  v320 = 4588718LL;
  v439[0] = KeQueryUnbiasedInterruptTime();
  v390 = v439[0];
  v7 = MEMORY[0xFFFFF78000000014];
  v348 = MEMORY[0xFFFFF78000000014];
  if ( a2 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, (char *)v430 + 8);
    v10 = (char *)v430 + 8;
    if ( ActivityIdIrp < 0 )
      v10 = 0LL;
    *(_QWORD *)&v430[0] = v10;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v6);
    if ( ActivityIdThread )
    {
      *(_OWORD *)((char *)v430 + 8) = *ActivityIdThread;
      *(_QWORD *)&v430[0] = (char *)v430 + 8;
    }
  }
  if ( NtfsDisable )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v5, 0xC000014F, 0x4604D5u);
    LOBYTE(v9) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)v5, a2, -1073741489, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v303 = 4588758;
    goto LABEL_713;
  }
  v11 = *((_QWORD *)a2 + 23);
  v427 = v11;
  TargetDevice = *(PDEVICE_OBJECT *)(v11 + 16);
  v396 = (_QWORD *)(v11 + 8);
  *(_QWORD *)v381 = *(_QWORD *)(v11 + 8);
  v388 = (PVOID *)(*(_QWORD *)v381 + 16LL);
  v12 = *(_QWORD *)(*(_QWORD *)v381 + 16LL);
  if ( (*(_DWORD *)(v12 + 52) & 4) != 0 )
  {
    *((_QWORD *)a2 + 7) = 0LL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v5, 0xC000014F, 0x4604EAu);
    LOBYTE(v9) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)v5, a2, -1073741489, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225807LL;
    v303 = 4588779;
    goto LABEL_713;
  }
  *(_DWORD *)(v12 + 48) &= ~2u;
  if ( NtfsDisableDevice != *(_QWORD *)(v11 + 16) )
  {
    if ( (dword_1C00A81B8 & 0x1000) != 0 )
    {
      v260 = -1073741077;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v5, 0xC00002EB, 0x460502u);
      LOBYTE(v9) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)v5, a2, -1073741077, v9, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00002EB, 0x460503u);
      return (unsigned int)v260;
    }
    v13 = 0LL;
    v323 = 0LL;
    VirtualAddress = 0LL;
    Src = 0LL;
    v15 = NtfsInitializeDevice((__int64)v5, *(__int64 *)v381, (__int64)TargetDevice, v337, &v368);
    v324 = v15;
    if ( v15 < 0 )
    {
LABEL_514:
      if ( v321 )
      {
        ExReleaseResourceLite((PERESOURCE)(v13 + 6880));
        v321 = 0;
      }
      if ( v389 )
        CcUnpinData(v389);
      if ( v382 )
        ExFreePoolWithTag(v382, 0);
      if ( v359 )
        ExFreePoolWithTag(v359, 0);
      if ( v329 )
      {
        LOBYTE(v14) = v318;
        NtfsCloseAttributesFromRestart(v5, v13, v14);
      }
      for ( i = 0; ; ++i )
      {
        v325 = i;
        if ( i >= 8 )
          break;
        v244 = Bcb[i];
        if ( v244 )
        {
          CcUnpinData(v244);
          Bcb[i] = 0LL;
        }
        v245 = MemoryDescriptorList[i];
        if ( v245 )
        {
          if ( (v245->MdlFlags & 2) != 0 )
            MmUnlockPages(MemoryDescriptorList[i]);
          IoFreeMdl(v245);
          MemoryDescriptorList[i] = 0LL;
        }
      }
      if ( v368 )
      {
        v13 = (char *)v368 + 384;
        v323 = (char *)v368 + 384;
        v246 = *((_QWORD *)v368 + 54);
        if ( v246 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v246 + 176) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*((_QWORD *)v13 + 6) + 176LL), 0);
        v247 = *((_QWORD *)v13 + 7);
        if ( v247 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v247 + 176) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*((_QWORD *)v13 + 7) + 176LL), 0);
        v248 = *((_QWORD *)v13 + 8);
        if ( v248 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v248 + 176) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*((_QWORD *)v13 + 8) + 176LL), 0);
        v249 = *((_QWORD *)v13 + 24);
        if ( v249 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v249 + 176) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*((_QWORD *)v13 + 24) + 176LL), 0);
        v250 = *((_QWORD *)v13 + 10);
        if ( v250 )
        {
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v250 + 176) + 104LL) + 64LL)) )
            NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*((_QWORD *)v13 + 10) + 176LL), 0);
          NtfsDeleteInternalAttributeStream((__int64)v5, *((_QWORD *)v13 + 10), 1, 0);
          if ( !v334 )
            *((_QWORD *)v13 + 10) = 0LL;
        }
        if ( *((_QWORD *)v13 + 16) )
        {
          if ( !v318 )
          {
            v335 = 0;
            NtfsDecrementCloseCounts((int)v5, *((_QWORD *)v13 + 16), 0LL, 1, 0, 0, &v335);
          }
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 16) + 176LL) + 104LL)
                                                         + 64LL)) )
            NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*((_QWORD *)v13 + 16) + 176LL), 0);
          NtfsDeleteInternalAttributeStream((__int64)v5, *((_QWORD *)v13 + 16), 1, 0);
          if ( !v318 )
            *((_QWORD *)v13 + 16) = 0LL;
        }
        v251 = *((_QWORD *)v13 + 4);
        if ( v251 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v251 + 176) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*((_QWORD *)v13 + 4) + 176LL), 0);
        v252 = *((_QWORD *)v13 + 9);
        if ( v252 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v252 + 176) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*((_QWORD *)v13 + 9) + 176LL), 0);
        v253 = *((_QWORD *)v13 + 11);
        if ( v253 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v253 + 176) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*((_QWORD *)v13 + 11) + 176LL), 0);
        v254 = *((_QWORD *)v13 + 26);
        if ( v254 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v254 + 176) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*((_QWORD *)v13 + 26) + 176LL), 0);
        v255 = *((_QWORD *)v13 + 13);
        if ( v255 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v255 + 176) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*((_QWORD *)v13 + 13) + 176LL), 0);
        v256 = *((_QWORD *)v13 + 5);
        if ( v256 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v256 + 176) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*((_QWORD *)v13 + 5) + 176LL), 0);
        v257 = *((_QWORD *)v13 + 12);
        if ( v257 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v257 + 176) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*((_QWORD *)v13 + 12) + 176LL), 0);
        if ( !v318 )
        {
LABEL_609:
          if ( v391 )
          {
            _InterlockedAdd((volatile signed __int32 *)v13 + 65, 1u);
            _InterlockedAdd((volatile signed __int32 *)v323 + 67, 1u);
            v263 = v323;
            _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v323 + 791) + 64LL), 1u);
            _InterlockedAdd((volatile signed __int32 *)(v263[791] + 48LL), 1u);
            v13 = (char *)v323;
          }
LABEL_556:
          if ( v337[0] )
          {
            NtfsReleaseVcbCheckDelete(v5, (__int64)v13);
            if ( v318 )
              v13 = 0LL;
            v323 = v13;
          }
          if ( !v318 )
            v439[9] = KeQueryUnbiasedInterruptTime();
          NtfsForEachVcb(
            (__int64)v5,
            (unsigned __int8 (__fastcall *)(__int64, __int64 *, __int64))NtfsFilterVcbForDeletion,
            0LL,
            (void (__fastcall *)(__int64, __int64 *, __int64))NtfsCheckVcbForDeletion,
            0LL,
            0);
          if ( v318 )
            goto LABEL_563;
          v264 = (unsigned __int16 *)v323;
          v366 = (__int64 *)v323;
          *((_QWORD *)v323 + 838) = MEMORY[0xFFFFF78000000014];
          IoRegisterPlugPlayNotification(
            EventCategoryTargetDeviceChange,
            0,
            *(PVOID *)(*((_QWORD *)v264 + 6) + 272LL),
            DriverObject,
            NtfsPnpCallbackRoutine,
            v264,
            (PVOID *)v264 + 1009);
          if ( dword_1C00A7094 )
          {
            if ( (unsigned __int8)(byte_1C00A7098 - 1) <= 2u
              || (qword_1C00A7080 & 0x8000000) == 0
              || (v297 = 1, (qword_1C00A7088 & 0x8000000) != qword_1C00A7088) )
            {
              v297 = 0;
            }
            v343 = v297;
            if ( v297 && (!v5 || (v5[4] & 0x100000) == 0) )
            {
              v298 = *((_QWORD *)v264 + 31);
              v299 = *(_WORD *)(v298 + 6);
              if ( v299 > 0x40u || (v300 = *(_WORD *)(v298 + 6), (v299 & 1) != 0) )
                v300 = 0;
              v301 = *(_WORD *)(v298 + 6);
              v414 = v300;
              if ( v299 > 0x40u || (v299 & 1) != 0 )
                v301 = 0;
              v415 = v301;
              v416 = 0;
              v302 = 0LL;
              v417 = 0LL;
              if ( v300 )
              {
                v302 = v298 + 32;
                v417 = v298 + 32;
              }
              if ( (!v5 || (v5[4] & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x4000000) != 0 )
              {
                LODWORD(NotificationEntry) = v264[3968] >> 1;
                LODWORD(Irp) = v300 >> 1;
                McTemplateU0ppww_EtwWriteTransfer(
                  (__int64)&NtfsLog_Context,
                  &mount_c5139,
                  v5,
                  v264,
                  Irp,
                  v302,
                  NotificationEntry,
                  *((_QWORD *)v264 + 993));
              }
            }
          }
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          Resource = (PERESOURCE)(UnbiasedInterruptTime - v390);
          v265 = (UnbiasedInterruptTime - v390) / 0xA;
          v395 = (_QWORD *)v265;
          v266 = 0LL;
          v425 = 0LL;
          v267 = 0LL;
          v412 = 0LL;
          v361 = 0;
          v362 = 0;
          NtfsFillVcbVolumeGuid((__int64)v5);
          NtfsRepairGetVolumeId((__int64)v5, (__int64)v264, 0, (__int64)P, v319);
          v441 = 0LL;
          v268 = 1;
          v386 = 1;
          while ( v268 < 11 )
          {
            v269 = (v439[v268] - v439[v268 - 1]) / 0xAuLL;
            *(&v441 + v268) = v269;
            if ( v269 > v266 )
            {
              v362 = v361;
              v267 = v266;
              v412 = v266;
              v266 = v269;
              v425 = v269;
              v361 = v268;
            }
            else if ( v269 > v267 )
            {
              v362 = v268;
              v267 = v269;
              v412 = v269;
            }
            v386 = ++v268;
          }
          if ( v265 )
            v348 = (1000 * v266 / v265 + 5) / 0xA;
          else
            v348 = 0LL;
          if ( v265 )
            TargetDevice = (PDEVICE_OBJECT)((1000 * v267 / v265 + 5) / 0xA);
          else
            TargetDevice = 0LL;
          IoPerfPrintTimeInterval(v265, 1LL, v454, 50LL);
          IoPerfPrintTimeInterval(v266, 1LL, &v453, 50LL);
          IoPerfPrintTimeInterval(v267, 1LL, v452, 50LL);
          if ( (Microsoft_Windows_NtfsEnableBits & 0x800) != 0 )
          {
            v270 = *((_QWORD *)v264 + 31);
            v396 = (_QWORD *)v270;
            v271 = *(_DWORD *)(*(_QWORD *)(v270 + 16) + 48LL) & 0x100;
            v272 = *((_DWORD *)v264 + 6) & 0x40;
            v273 = *((_DWORD *)v264 + 1685);
            if ( (unsigned int)(v273 - 1) > 0x12 )
              v273 = 0;
            LODWORD(v347) = v273;
            v274 = *(unsigned __int16 *)(v270 + 6);
            if ( (unsigned __int16)v274 > 0x40u || (v274 & 1) != 0 )
              v274 = 0;
            v275 = v272 != 0;
            v276 = v264[3404] >> 1;
            v277 = v264[3396] >> 1;
            v278 = v264[3388] >> 1;
            v279 = v264[3380] >> 1;
            v280 = v264[3372] >> 1;
            v281 = v264[3968] >> 1;
            LOWORD(v274) = (unsigned __int16)v274 >> 1;
            LODWORD(v341) = v274;
            LOWORD(v342) = LOWORD(P[0]) >> 1;
            McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pxzxzxxzxttxxxxxxxxxx_EtwWriteTransfer(
              (__int64)NtfsGeneralEventProvider_Context,
              (__int64)&NTFS_VOLUME_MOUNTED,
              *(const GUID **)&v430[0],
              (__int64)(v366 + 988),
              LOWORD(P[0]) >> 1,
              (__int64)P[1],
              v274,
              (__int64)(v396 + 4),
              v281,
              v366[993],
              (__int64)(v264 + 3944),
              v280,
              v366[844],
              v279,
              v366[846],
              v278,
              v366[848],
              v277,
              v366[850],
              (char)v347,
              v276,
              v366[852],
              0,
              (char)v395,
              v454,
              v361,
              &v453,
              v348,
              v362,
              v452,
              (char)TargetDevice,
              v275,
              v271 != 0,
              v442,
              v443,
              v444,
              v445,
              v446,
              v447,
              v448,
              v449,
              v450,
              v451);
            v5 = Context1;
            v264 = (unsigned __int16 *)v366;
          }
          if ( v319[0] )
          {
            ExFreePoolWithTag(P[1], 0);
            v319[0] = 0;
          }
          NtfsTelemetryFillVcbVolumeState(v264);
          if ( NtfsTelemetryGuard(0x800u) )
          {
            LOWORD(Context) = 11;
            NtfsTelemetryMount(
              (_DWORD)v5,
              (unsigned int)v430,
              (_DWORD)v264,
              v324,
              (__int64)Resource,
              Context,
              (__int64)v439);
          }
          NtfsPurgeFileRecordCache((__int64)v5);
          ExAcquireResourceExclusiveLite((PERESOURCE)(v264 + 3440), 1u);
          v321 = 1;
          ExAcquireResourceExclusiveLite(&::Resource, 1u);
          v327 = 1;
          NtfsSetIrpContextVcb((__int64)v5, (__int64)v264);
          if ( (dword_1C00A81B8 & 0x1000) != 0 )
          {
            ExReleaseResourceLite(&::Resource);
            v327 = 0;
            ExReleaseResourceLite((PERESOURCE)(v264 + 3440));
            v321 = 0;
            NtfsShutdownVolume(v5);
            ExAcquireResourceExclusiveLite((PERESOURCE)(v264 + 3440), 1u);
            v321 = 1;
            ExAcquireResourceExclusiveLite(&::Resource, 1u);
            v327 = 1;
          }
          v283 = v317[0];
          LOBYTE(v283) = LOBYTE(v317[0]) >> 7;
          LOBYTE(v282) = 1;
          NtfsSetVcbShortNameCreationFlag(v5, v264, v283, v282);
          NtfsSetVcbCorruptionHandlingFlags((__int64)v264);
          v284 = 0;
          v333 = 0;
          v285 = dword_1C00A85C4;
          if ( dword_1C00A85C4 >= 0 && (dword_1C00A85C4 & 0x40000000) == 0 )
          {
            v285 = dword_1C00A85C4 | 0x80000000;
            dword_1C00A85C4 = v285;
            v284 = 1;
            v333 = 1;
            if ( (v285 & 1) != 0 )
            {
              v285 |= 2u;
              dword_1C00A85C4 = v285;
            }
          }
          if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v264 + 31) + 16LL) + 48LL) & 0x100) != 0 && (v285 & 2) != 0 )
          {
            if ( byte_1C00A7CDA == 1
              && (!qword_1C00A85C8
               || *((_QWORD *)v264 + 37) <= (qword_1C00A85C8 + *((unsigned int *)v264 + 120)) >> *((_BYTE *)v264 + 488)) )
            {
              if ( (v285 & 1) != 0 )
              {
                v296 = v285 & 0xFFFFFFFE;
LABEL_697:
                v333 = 1;
                v284 = 1;
                dword_1C00A85C4 = v296;
              }
            }
            else if ( (v285 & 1) == 0 )
            {
              v296 = v285 | 1;
              goto LABEL_697;
            }
          }
          if ( v284 )
            NtfsUpdateDisableLastAccessValue();
          NtfsUpdateProjectedCorruptionState((__int64)v5, (__int64)v264);
          if ( (*((_DWORD *)v264 + 1) & 0x8000823) == 1
            && (*((_DWORD *)v264 + 1) & 0x12000004) == 0x10000000
            && !*((_DWORD *)v264 + 1749) )
          {
            NtfsSendVolumeCorruptionActionEvent(v5, v264);
          }
          v286 = v264 + 4;
          v287 = (_QWORD *)qword_1C00A7E40;
          if ( *(__int64 **)qword_1C00A7E40 != &qword_1C00A7E38 )
            __fastfail(3u);
          *v286 = &qword_1C00A7E38;
          *((_QWORD *)v264 + 2) = v287;
          *v287 = v286;
          qword_1C00A7E40 = (__int64)(v264 + 4);
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v264 + 360));
          v288 = *((_QWORD *)v264 + 41);
          *((_QWORD *)v264 + 41) = v288;
          if ( v288 > *((_QWORD *)v264 + 1050) )
            *((_QWORD *)v264 + 1050) = v288;
          if ( v288 < *((_QWORD *)v264 + 1049) )
            *((_QWORD *)v264 + 1049) = v288;
          v289 = *((_QWORD *)v264 + 38) - *((_QWORD *)v264 + 806) - (v288 >> 8) - v288;
          if ( v289 <= 0 )
            v289 = 0LL;
          do
          {
            v290 = *((_QWORD *)v264 + 1053);
            v291 = v290;
            if ( v289 < v290 )
              v291 = _InterlockedCompareExchange64((volatile signed __int64 *)v264 + 1053, v289, v290);
          }
          while ( v291 != v290 );
          v292 = v323;
          do
          {
            v293 = v292[1054];
            v294 = v293;
            if ( v289 > v293 )
              v294 = _InterlockedCompareExchange64(v292 + 1054, v289, v293);
          }
          while ( v294 != v293 );
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v264 + 360));
          ExReleaseResourceLite(&::Resource);
          v327 = 0;
          v295 = v323;
          if ( (*((_DWORD *)v323 + 1748) & 8) != 0 )
            NtfsTriggerSpotVerify(v5, v323, (unsigned int)dword_1C00A8028);
          ExReleaseResourceLite((PERESOURCE)(v264 + 3440));
          v321 = 0;
          if ( v391 )
            *v391 = v295;
          if ( *(_QWORD *)v381 )
            EfsNotifyVolumeMount(*v388);
          KeClearEvent((PRKEVENT)(*(_QWORD *)(v295[791] + 24LL) + 1280LL));
          _InterlockedOr((volatile signed __int32 *)(v295[791] + 136LL), 0x4000u);
          ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v295[791] + 24LL) + 912LL), 1u);
LABEL_563:
          v260 = v324;
          if ( NtfsStatusDebugFlags
            && v324
            && v324 < 0xFFFFFFED
            && v324 != 259
            && v324 != -1073741807
            && v324 - 298 > 1
            && v324 != 294
            && v324 + 2147483643 > 1
            && v324 != -1073741802
            && v324 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)v5, v324, 0x4615DCu);
          }
          LOBYTE(v259) = v397 != 0LL;
          NtfsExtendedCompleteRequestInternal((__int64)v5, v346, v260, v259, v260 >= 0);
          if ( v260 >= 0 )
            ObfDereferenceObject(*((PVOID *)v323 + 28));
          return (unsigned int)v260;
        }
        v375 = 0LL;
        v5[6] = 0;
        do
        {
          v326 = 0;
          NtfsReleaseAllResources((__int64)v5);
          if ( (v5[92] & 1) != 0 || (v5[4] & 0x3000) != 0 )
            NtfsProcessAttachedCorruptions(v5, &v326);
        }
        while ( v326 );
        NtfsFillVcbVolumeGuid((__int64)v5);
        NtfsFillVcbVolumeName((__int64)v5, (__int64)v13, 0);
        if ( v336 && v15 != -1073741608 && v15 != -1073741432 )
        {
          NtfsRepairGetVolumeId((__int64)v5, (__int64)v13, 1, (__int64)P, v319);
          if ( (Microsoft_Windows_NtfsEnableBits & 0x1000000) != 0 )
          {
            v304 = *((_DWORD *)v13 + 1685);
            if ( (unsigned int)(v304 - 1) > 0x12 )
              v304 = 0;
            LODWORD(v347) = v304;
            v305 = *((_QWORD *)v13 + 31);
            v306 = *(unsigned __int16 *)(v305 + 6);
            if ( (unsigned __int16)v306 > 0x40u || (v306 & 1) != 0 )
              v306 = 0;
            v307 = *((unsigned __int16 *)v13 + 3404) >> 1;
            v308 = *((unsigned __int16 *)v13 + 3396) >> 1;
            v309 = *((unsigned __int16 *)v13 + 3388) >> 1;
            v310 = *((unsigned __int16 *)v13 + 3380) >> 1;
            v311 = *((unsigned __int16 *)v13 + 3372) >> 1;
            v312 = *((_WORD *)v13 + 3968) >> 1;
            LOWORD(v306) = (unsigned __int16)v306 >> 1;
            v342 = v306;
            McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17di_EtwWriteTransfer(
              (__int64)NtfsGeneralEventProvider_Context,
              (__int64)&MOUNT_FAILED,
              *(const GUID **)&v430[0],
              (__int64)(v13 + 7904),
              LOWORD(P[0]) >> 1,
              (__int64)P[1],
              v306,
              v305 + 32,
              v312,
              *((_QWORD *)v13 + 993),
              (__int64)(v13 + 7888),
              v311,
              *((_QWORD *)v13 + 844),
              v310,
              *((_QWORD *)v13 + 846),
              v309,
              *((_QWORD *)v13 + 848),
              v308,
              *((_QWORD *)v13 + 850),
              (char)v347,
              v307,
              *((_QWORD *)v13 + 852),
              v15,
              v320);
            v5 = Context1;
          }
          if ( v319[0] )
          {
            ExFreePoolWithTag(P[1], 0);
            v319[0] = 0;
          }
          v313 = KeQueryUnbiasedInterruptTime();
          v426 = v313;
          if ( NtfsTelemetryGuard(0x200u) )
            NtfsTelemetryFailedMount((unsigned int)v430, (_DWORD)v13, v15, v320, v313 - v390);
        }
        NtfsPerformDismountOnVcb((__int64)v5, (__int64)v13, 1, 1, 6, &v375);
        if ( (v5[3] & 0x8000) != 0
          || (v258 = *(_DWORD *)(*((_QWORD *)v5 + 17) + 20LL), v258 == -1073741432)
          || v258 == -1073741608 )
        {
          if ( v375 )
            *v396 = v375;
        }
        NtfsSetIrpContextVcb((__int64)v5, 0LL);
      }
      if ( v318 )
        goto LABEL_556;
      goto LABEL_609;
    }
    v13 = (char *)*((_QWORD *)v5 + 12);
    v341 = v13;
    v323 = v13;
    v344 = v13;
    *((_DWORD *)v13 + 2153) = HIDWORD(v348);
    *((_DWORD *)v13 + 2152) = v7;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *((unsigned int *)v13 + 91), 0x6F4D744Eu);
    v359 = PoolWithTag;
    v348 = (unsigned __int64)PoolWithTag;
    BootSector = NtfsReadBootSector((__int64)v5, (__int64)v346, (__int64)v13, PoolWithTag, 3);
    v421 = BootSector;
    if ( !NtfsIsBootSectorNtfs((__int64)PoolWithTag) )
    {
      v15 = -1073741489;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_12:
        v324 = v15;
LABEL_13:
        v13 = (char *)v323;
        goto LABEL_514;
      }
      v86 = 4588855;
LABEL_100:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000014F, v86);
      goto LABEL_12;
    }
    v336 = 1;
    NtfsInitializePerVolumeTelemetry(v13);
    v320 = 0x1B300460553LL;
    NtfsFillVcbVolumeGuid((__int64)v5);
    NtfsFillVcbVolumeName((__int64)v5, (__int64)v13, 0);
    NtfsTelemetryFillVcbMountGuid((UUID *)v13);
    v18 = v359;
    v400 = *(_WORD *)((char *)v359 + 11);
    v19 = v400;
    v401 = *((_BYTE *)v359 + 13);
    v20 = v401;
    v402 = *((_WORD *)v359 + 7);
    v403 = *((_BYTE *)v359 + 16);
    v404 = *(_WORD *)((char *)v359 + 17);
    v405 = *(_WORD *)((char *)v359 + 19);
    v406 = *((_BYTE *)v359 + 21);
    v407 = *((_WORD *)v359 + 11);
    v408 = *((_WORD *)v359 + 12);
    v409 = *((_WORD *)v359 + 13);
    v410 = *((_DWORD *)v359 + 7);
    v411 = *((_DWORD *)v359 + 8);
    *((_DWORD *)v13 + 91) = v400;
    v21 = v19 * NtfsGetTrueSectorsPerCluster(v20);
    v22 = (unsigned int *)(v13 + 356);
    *(_QWORD *)&v373[1] = v13 + 356;
    *((_DWORD *)v13 + 89) = v21;
    if ( (unsigned int)(v21 - 512) > 0x1FFE00 || ((v21 - 1) & v21) != 0 )
    {
      v320 = 0x1B400460597LL;
      v15 = -1073741489;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v86 = 4588952;
      goto LABEL_100;
    }
    NtfsComputeTrimLimitsForVolume(v13);
    *((_QWORD *)v13 + 53) = v18[5];
    v387 = (LONGLONG *)(v13 + 408);
    *((_QWORD *)v13 + 51) = v18[6];
    *((_QWORD *)v13 + 52) = v18[7];
    v320 = 0x1B5004605B3LL;
    v349 = (unsigned int *)(v13 + 4);
    v355 = (unsigned int *)(v13 + 4);
    if ( (*((_DWORD *)v13 + 1) & 0x2000000) == 0 )
      NtfsSynchronizeBootSectors((_DWORD)v5, (_DWORD)v346, (_DWORD)v13, (_DWORD)v18, BootSector);
    v23 = v13 + 6700;
    if ( (dword_1C00A81B8 & 0x20) != 0 )
      *v23 |= 1u;
    if ( (dword_1C00A81B8 & 0x800) != 0 )
      *v23 |= 2u;
    v24 = *v22;
    *((_DWORD *)v13 + 120) = *v22 - 1;
    *((_DWORD *)v13 + 121) = ~(v24 - 1);
    v25 = v13 + 488;
    v370 = v13 + 488;
    *((_DWORD *)v13 + 122) = 0;
    v14 = 0LL;
    while ( 1 )
    {
      v325 = v24;
      v26 = *((_DWORD *)v13 + 122);
      if ( v24 <= 1 )
        break;
      v14 = (unsigned int)(v26 + 1);
      *v25 = v14;
      v24 >>= 1;
    }
    v27 = 4096 >> v26;
    *((_DWORD *)v13 + 101) = v27;
    if ( !v27 )
      *((_DWORD *)v13 + 101) = 1;
    v28 = *((unsigned int *)v13 + 120);
    v29 = *(_BYTE *)v25;
    *((_DWORD *)v13 + 2060) = (v28 + *((_QWORD *)v13 + 1029)) >> *(_BYTE *)v25;
    *((_QWORD *)v13 + 70) = (v28 + *((_QWORD *)v13 + 69)) >> v29;
    v30 = (char *)v359;
    v31 = v348;
    v32 = *(char *)(v348 + 64);
    v33 = (unsigned int *)(v13 + 360);
    v34 = *(unsigned int **)&v373[1];
    v345 = (ULONG *)(v13 + 360);
    if ( *((char *)v359 + 64) >= 0 )
    {
      *((_DWORD *)v13 + 90) = v32 << v14;
      v181 = v30[64];
    }
    else
    {
      v14 = (unsigned int)(1 << -(char)v32);
      *((_DWORD *)v13 + 90) = v14;
      v35 = *((_DWORD *)v13 + 89);
      if ( (unsigned int)v14 < *v34 )
      {
        *((_DWORD *)v13 + 99) = v35 / (unsigned int)v14;
        goto LABEL_30;
      }
      v181 = (unsigned int)v14 / v35;
    }
    *((_DWORD *)v13 + 98) = v181;
LABEL_30:
    v393 = (ULONG *)(v13 + 360);
    v36 = *v33;
    if ( *v33 > 0x40000 )
    {
      v320 = 0x22700460622LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x460623u);
      v15 = -1073741774;
      goto LABEL_12;
    }
    v398 = v13 + 492;
    *((_DWORD *)v13 + 123) = 0;
    v37 = 0;
    while ( 1 )
    {
      v325 = v36;
      v38 = *((_DWORD *)v13 + 123);
      if ( v36 <= 1 )
        break;
      v37 = v38 + 1;
      *((_DWORD *)v13 + 123) = v38 + 1;
      v36 >>= 1;
    }
    v39 = *v25;
    *((_DWORD *)v13 + 124) = v38 - *v25;
    if ( !*((_DWORD *)v13 + 98) )
      *((_DWORD *)v13 + 124) = v39 - v37;
    v40 = *(_BYTE *)v25;
    *((_DWORD *)v13 + 100) = 0x100000000LL >> *(_BYTE *)v25;
    v41 = *(char *)(v31 + 68);
    if ( *((char *)v359 + 68) < 0 )
    {
      v182 = 1 << -(char)v41;
      *((_DWORD *)v13 + 88) = v182;
      if ( v182 >= *v34 )
        v183 = v182 / *v34;
      else
        v183 = v182 >> 9;
      *((_DWORD *)v13 + 87) = v183;
    }
    else
    {
      *((_DWORD *)v13 + 87) = v41;
      *((_DWORD *)v13 + 88) = v41 << v39;
    }
    v42 = (__int64)(*((_QWORD *)v13 + 53) * *((unsigned int *)v13 + 91)) >> v40;
    *((_QWORD *)v13 + 37) = v42;
    *((_QWORD *)v13 + 42) = v42;
    *((_WORD *)v13 + 388) = -1;
    if ( *v34 > 0x1000 )
      *((_WORD *)v13 + 388) = -256;
    *((_DWORD *)v13 + 86) = (5 * *v33) >> 4;
    v43 = v359;
    *((_QWORD *)v13 + 55) = *((_QWORD *)v359 + 9);
    *(_DWORD *)(*(_QWORD *)v381 + 24LL) = v43[18];
    v44 = *v34;
    v45 = v44;
    if ( (unsigned int)v44 < 0x10000 )
      v45 = 0x10000;
    *((_DWORD *)v13 + 1202) = v45;
    *((_DWORD *)v13 + 1203) = (v45 + *((_DWORD *)v13 + 120)) >> *v25;
    v46 = (v44 << 32) - v45;
    *((_QWORD *)v13 + 982) = v46;
    *((_QWORD *)v13 + 983) = v46 - 0x40000000;
    *((_QWORD *)v13 + 602) = v46 >> *(_BYTE *)v25;
    if ( (*((_DWORD *)*v388 + 12) & 0x100) != 0 )
    {
      ++*((_DWORD *)v13 + 70);
      dword_1C00A81B8 |= 0x100000u;
    }
    if ( (dword_1C00A81B8 & 0x8000) == 0 && (*((_DWORD *)v13 + 6) & 0x10000000) == 0 )
      *((_DWORD *)v13 + 1401) |= 1u;
    if ( byte_1C00A85D3 )
      SetFlagInterlocked((unsigned int *)v13 + 6, 0x8000000u);
    NtfsInitializeMftViewCounts(v13);
    v320 = 0x1B6004606E9LL;
    v47 = v388;
    v15 = ObQueryNameString(*v388, 0LL, 0, &ReturnLength);
    v324 = v15;
    if ( v15 == -1073741820 )
    {
      v382 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), ReturnLength, 0x6F4D744Eu);
      v15 = ObQueryNameString(*v47, (POBJECT_NAME_INFORMATION)v382, ReturnLength, &ReturnLength);
      v324 = v15;
    }
    if ( v15 < 0 )
    {
      v320 = 0x1B700460713LL;
      goto LABEL_514;
    }
    v320 = 0x1B800460717LL;
    v48 = (const void **)v382;
    v49 = *(_WORD *)v382;
    v423 = v13 + 7936;
    *((_WORD *)v13 + 3968) = v49;
    *((_WORD *)v13 + 3969) = v49;
    v50 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *(unsigned __int16 *)v48, 0x6F4D744Eu);
    v424 = (__int64 *)(v13 + 7944);
    *((_QWORD *)v13 + 993) = v50;
    memmove(v50, v48[1], *(unsigned __int16 *)v48);
    v439[1] = KeQueryUnbiasedInterruptTime();
    v51 = 4 * *v345;
    v52 = v370;
    v53 = (v51 + *((_DWORD *)v13 + 120)) >> *v370;
    v420 = (v51 + *((_DWORD *)v13 + 120)) >> *v370;
    v14 = (unsigned int)**(_DWORD **)&v373[1];
    if ( v51 >= **(_DWORD **)&v373[1] )
      v14 = v51;
    v54 = *((_QWORD *)v13 + 52);
    if ( *v387 <= v54 )
      v55 = *((_QWORD *)v13 + 52) - *((_QWORD *)v13 + 51);
    else
      v55 = *((_QWORD *)v13 + 51) - v54;
    v56 = (unsigned int)v14;
    if ( v55 << *(_BYTE *)v370 < (unsigned int)v14 )
    {
      v320 = 0x1B900460756LL;
      v15 = -1073741489;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v86 = 4589399;
      goto LABEL_100;
    }
    if ( **(_DWORD **)&v373[1] > (unsigned int)dword_1C00A8488 )
    {
      v324 = NtfsReallocateReservedCompressionBuffers((__int64)v5, (__int64)v13);
      if ( (v324 & 0x80000000) != 0 )
      {
        v320 = 0x22300460766LL;
        v15 = v324;
        if ( !NtfsStatusDebugFlags
          || v324 >= 0xFFFFFFED
          || v324 == -1073741802
          || v324 == -1073741807
          || v324 + 2147483643 <= 1
          || v324 == -1073741608 )
        {
          goto LABEL_13;
        }
        v184 = 4589415;
LABEL_282:
        NtfsStatusTraceAndDebugInternal(0LL, v15, v184);
        goto LABEL_13;
      }
    }
    v57 = (int *)*((_QWORD *)v13 + 699);
    if ( **(_DWORD **)&v373[1] > (unsigned int)v57[36] && v57 == &dword_1C00A84D8 )
    {
      v324 = NtfsReallocateReservedUsaBuffer((__int64)v5, (__int64)v13);
      if ( (v324 & 0x80000000) != 0 )
      {
        v320 = 0x20F00460773LL;
        v15 = v324;
        if ( !NtfsStatusDebugFlags
          || v324 >= 0xFFFFFFED
          || v324 == -1073741802
          || v324 == -1073741807
          || v324 + 2147483643 <= 1
          || v324 == -1073741608 )
        {
          goto LABEL_13;
        }
        v184 = 4589428;
        goto LABEL_282;
      }
    }
    v383 = (unsigned int *)(v13 + 24);
    if ( (*((_DWORD *)v13 + 6) & 0x10) == 0 && *((_QWORD *)v13 + 37) << *v52 >= 0xC0000000uLL )
      IoPerfInitializeEntityData((struct _IO_PERF_ENTITY_DATA *)(v13 + 10560));
    *((_QWORD *)v13 + 588) = L"$STANDARD_INFORMATION";
    *((_DWORD *)v13 + 1178) = 17;
    v320 = 0x1BA0046078FLL;
    v351 = (__int64 *)(v13 + 48);
    NtfsOpenSystemFile((_DWORD)v5, (_DWORD)v13 + 48, (_DWORD)v13, 0, v56, 128, 1);
    v369 = (__int64 *)(v13 + 48);
    CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v13 + 6) + 272LL));
    v348 = v53;
    v394 = (__int64 *)v53;
    Lsn.QuadPart = v53;
    v320 = 0x1BB004607AALL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(*((_QWORD *)v13 + 6) + 384LL, 0LL, *v387, v53, 0, 1u) )
    {
      v320 = 0x1BC004607B3LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v5, 0xC000009A, 0x4607B4u);
      NtfsRaiseStatusInternal((__int64)v5, -1073741670, 0, 0, 4589492LL);
    }
    v320 = 0x1BD004607BBLL;
    v347 = (__int64 *)(v13 + 56);
    NtfsOpenSystemFile((_DWORD)v5, (_DWORD)v13 + 56, (_DWORD)v13, 1, v56, 128, 1);
    CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*((_QWORD *)v13 + 7) + 272LL), 1u, 1u);
    v320 = 0x1BE004607C7LL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(*((_QWORD *)v13 + 7) + 384LL, 0LL, *((_QWORD *)v13 + 52), v53, 0, 1u) )
    {
      v320 = 0x1BF004607D0LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v5, 0xC000009A, 0x4607D1u);
      NtfsRaiseStatusInternal((__int64)v5, -1073741670, 0, 0, 4589521LL);
    }
    v320 = 0x1C1004607F9LL;
    v58 = v13 + 192;
    NtfsOpenSystemFile((_DWORD)v5, (_DWORD)v13 + 192, (_DWORD)v13, 3, *((_QWORD *)v13 + 37) << *(_BYTE *)v370, 128, 0);
    v320 = 0x1C200460803LL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(*((_QWORD *)v13 + 24) + 384LL, 0LL, 0LL, *((_QWORD *)v13 + 37), 0, 1u) )
    {
      v320 = 0x1C30046080CLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v5, 0xC000009A, 0x46080Du);
      NtfsRaiseStatusInternal((__int64)v5, -1073741670, 0, 0, 4589581LL);
    }
    v59 = *(_QWORD *)(*(_QWORD *)v58 + 176LL);
    if ( !*(_QWORD *)(v59 + 312) )
      TxfSetupTxfRmcbForFcb(v59, &RootIndexFileReference, 0);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v58 + 176LL) + 4LL) |= 8u;
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v58 + 176LL) + 190LL) = 1;
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v58 + 176LL) + 188LL) = 1;
    v320 = 0x1C400460827LL;
    v60 = 0;
    v61 = 0;
    v62 = 0;
    v63 = 0;
    v64 = 0;
    v65 = 0;
    v66 = 0;
    v67 = 0;
    v68 = 0;
    v69 = 0;
    v325 = 0;
    v5 = Context1;
    while ( v61 < 4 )
    {
      v337[1] = 0;
      LODWORD(v376) = 0;
      v354[1] = 0;
      v354[0] = v60;
      if ( v62 )
      {
        HIWORD(v354[1]) = v60;
      }
      else
      {
        HIWORD(v354[1]) = 1;
        v63 = v64;
        v65 = v66;
        v67 = v68;
        v69 = v325;
      }
      v325 = 2 * v69;
      NtfsReadMftRecord((__int64)v5, (LARGE_INTEGER)v13, v354, 0LL, 0, 2, &Bcb[2 * v63], &VirtualAddress);
      NtfsMapStream((__int64)v5, *v347, (LARGE_INTEGER)(v65 * *v345), *v345, &Bcb[v325 + 1], &Src);
      v70 = NtfsCheckFileRecord((__int64)v5, (__int64)VirtualAddress, (__int64)v354, 0LL, 0, &v376);
      v337[1] = v70;
      if ( v70 && !v67 )
      {
        memset(v428, 0, 0x58uLL);
        v83 = v351;
        if ( !NtfsLookupInFileRecord(
                (__int64)v5,
                *(_QWORD *)(*v351 + 176),
                (_DWORD *)(*(_QWORD *)(*v351 + 176) + 8LL),
                0x20u,
                0LL,
                0LL,
                0,
                0LL,
                0,
                (unsigned __int64)v428)
          && NtfsLookupInFileRecord(
               (__int64)v5,
               *(_QWORD *)(*v83 + 176),
               (_DWORD *)(*(_QWORD *)(*v83 + 176) + 8LL),
               0x30u,
               0LL,
               0LL,
               0,
               0LL,
               0,
               (unsigned __int64)v428) )
        {
          v84 = *(unsigned __int16 *)(*(_QWORD *)v428 + 20LL);
          if ( *(_BYTE *)(v84 + *(_QWORD *)v428 + 64) != 3 )
            goto LABEL_97;
          v85 = *(_DWORD *)(v84 + *(_QWORD *)v428 + 66) - 5046308;
          if ( *(_DWORD *)(v84 + *(_QWORD *)v428 + 66) == 5046308 )
            v85 = *(unsigned __int16 *)(v84 + *(_QWORD *)v428 + 70) - 70;
          if ( v85 )
          {
LABEL_97:
            v70 = 0;
            v337[1] = 0;
          }
        }
        NtfsCleanupAttributeContext((__int64)v5, v428);
      }
      if ( !v70 )
      {
        if ( VirtualAddress == Src
          || !NtfsCheckFileRecord((__int64)v5, (__int64)Src, (__int64)v354, 0LL, 0, &v376)
          || (*v349 & 0x2000000) != 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v5, 2, 4589727, 0, (__int64)v354, 0LL, 0);
          NtfsAttachRepairInfoPriv((__int64)v5, 256, 0LL, (_LIST_ENTRY *)0x60046089FLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v5, 0xC0000032, 0x46089Fu);
          NtfsRaiseStatusInternal((__int64)v5, -1073741774, (int)v354, 0, 4589727LL);
        }
        Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
        v185 = v345;
        NtfsPinMappedData((__int64)v5, *v351, (LARGE_INTEGER)(v60 * *v345), *v345, &Bcb[v325]);
        memmove(VirtualAddress, Src, *v185);
        CcSetDirtyPinnedData(Bcb[v325], &Lsn);
      }
      v69 = ++v60;
      v61 = v60;
      v62 = v60;
      v63 = v60;
      v64 = v60;
      v65 = v60;
      v66 = v60;
      v67 = v60;
      v68 = v60;
      v325 = v60;
    }
    v71 = (char *)VirtualAddress + *((unsigned __int16 *)VirtualAddress + 10);
    v418 = v71;
    v320 = 0x1C5004608AALL;
    while ( 1 )
    {
      v71 += *((unsigned int *)v71 + 1);
      v418 = v71;
      if ( *(_DWORD *)v71 == 112 )
        break;
      if ( *(_DWORD *)v71 == -1 )
      {
        v320 = 0x1C700460925LL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)v5, 0xC0000012, 0x460926u);
        NtfsRaiseStatusInternal((__int64)v5, -1073741806, 0, 0, 4589862LL);
      }
    }
    v72 = &v71[*((unsigned __int16 *)v71 + 10)];
    v367 = *((_WORD *)v72 + 5);
    v317[0] = v367;
    v73 = v72[8];
    v380 = v13 + 778;
    v13[778] = v73;
    Resource = (PERESOURCE)(v13 + 779);
    v13[779] = v72[9];
    LOBYTE(v342) = v73;
    if ( (unsigned __int8)(v73 - 1) > 2u )
    {
      v320 = 0x1C6004608C8LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v5, 0xC0000012, 0x4608C9u);
      NtfsRaiseStatusInternal((__int64)v5, -1073741806, 0, 0, 4589769LL);
    }
    v331 = (unsigned __int8)v73 > 1u;
    v74 = v383;
    v75 = (*v383 & 0x40000) == 0;
    if ( (*v383 & 0x40000) != 0 )
    {
      *((_DWORD *)v368 + 12) |= 0x10000000u;
      v75 = (*v74 & 0x40000) == 0;
    }
    if ( !v75 || (*((_WORD *)v72 + 5) & 0x400) != 0 )
    {
      SetFlagInterlocked(v74, 0x100000u);
      if ( (*v74 & 0x40000) != 0 )
        *((_DWORD *)v368 + 12) &= ~0x40000u;
    }
    v439[2] = KeQueryUnbiasedInterruptTime();
    NtfsInitializeRestartTable(0x28u, 8u, 0, 0, (PERESOURCE)v13 + 8);
    NtfsInitializeRestartTable(0x28u, 5u, 0, 1, (PERESOURCE)(v13 + 1064));
    NtfsUpdateOatVersion(v13, 1LL);
    *((_DWORD *)v13 + 204) = NtfsCalcMaxDirtyPagesInDirtyPageTable((__int64)v13);
    v320 = 0x1CA0046097ALL;
    NtfsOpenSystemFile((_DWORD)v5, (_DWORD)v13 + 64, (_DWORD)v13, 2, 0LL, 128, 1);
    *((_QWORD *)v13 + 27) = *(_QWORD *)(*((_QWORD *)v13 + 8) + 272LL);
    CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v344 + 8) + 272LL));
    v320 = 0x1CB0046099BLL;
    NtfsPreloadAllocationInternal((__int64)v5, *((_QWORD *)v13 + 8), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    v325 = 0;
    v76 = 0;
    v77 = 0;
    v78 = 0;
    v79 = 0;
    v80 = 0;
    while ( v76 < 8 )
    {
      v81 = v80;
      v82 = Bcb[v77];
      if ( v82 )
      {
        CcUnpinData(v82);
        Bcb[v81] = 0LL;
        v78 = v79;
      }
      v76 = v78 + 1;
      v80 = v76;
      v325 = v78 + 1;
      v77 = ++v78;
      v79 = v76;
    }
    NtfsPurgeFileRecordCache((__int64)v5);
    NtfsPurgeCacheSection((__int64)v5, (_QWORD *)*v351, 0LL, 0, 0);
    v439[3] = KeQueryUnbiasedInterruptTime();
    SetFlagInterlocked(v349, 0x10u);
    v365 = v5 + 3;
    v75 = (v5[3] & 0x800000) == 0;
    v87 = v5[3] & 0x800000;
    v372 = v87;
    if ( !v75 )
    {
      SetFlagInterlocked(v355, 0x20000000u);
      v186 = v384[112];
      if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 31) + 16LL) + 48LL) & 0x100) != 0 )
        NtfsForceFullChkdsk(v5, 2LL, 0x7004609E7LL, v186);
      else
        NtfsForceProactiveScan(v5, 2LL, 0x1B0004609EELL, v186);
    }
    v320 = 0x1CC004609F5LL;
    v324 = 0;
    v330 = 0;
    NtfsStartLogFile(v5, *((_QWORD *)v13 + 8), v13, v5 + 112);
    if ( (unsigned int)(v5[112] - 11) <= 1 )
      SetFlagInterlocked(v383, 0x20u);
    v88 = v351;
    CcSetLogHandleForFileEx(
      *(_QWORD *)(*v351 + 272),
      *((_QWORD *)v13 + 29),
      LfsFlushToLsn,
      NtfsQueryLogFileUsage,
      *(_QWORD *)(*((_QWORD *)v13 + 8) + 272LL));
    CcSetLogHandleForFileEx(
      *(_QWORD *)(*v347 + 272),
      *((_QWORD *)v13 + 29),
      LfsFlushToLsn,
      NtfsQueryLogFileUsage,
      *(_QWORD *)(*((_QWORD *)v13 + 8) + 272LL));
    CcSetLoggedDataThreshold(*((_QWORD *)v13 + 29), *((unsigned int *)v13 + 204));
    v329 = 1;
    v320 = 0x1CD00460A1ALL;
    if ( (*v349 & 0x2000000) == 0 )
    {
      v337[2] = NtfsRestartVolume((_DWORD)v5);
      if ( v337[2] )
        SetFlagInterlocked(v383, 0x40u);
    }
    if ( !v87 && (*v365 & 0x800000) != 0 )
    {
      v320 = 0x1CF00460A59LL;
      v5[5] = -1073741608;
      NtfsRaiseStatusInternal((__int64)v5, -1073741608, 0, 0, 4590171LL);
    }
    v439[4] = KeQueryUnbiasedInterruptTime();
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*v347 + 280) + 16LL), 0LL, 0, &IoStatus);
    Status = IoStatus.Status;
    if ( IoStatus.Status >= 0 )
    {
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*v88 + 280) + 16LL), 0LL, 0, &IoStatus);
      Status = IoStatus.Status;
    }
    NtfsCleanupTransaction((__int64)v5, Status, 1);
    ClearFlagInterlocked(v355, 16);
    v90 = v370;
    v91 = v348;
    v92 = v348 << *v370;
    v93 = *v88;
    v94 = *(_DWORD *)(*v88 + 192);
    if ( (v94 & 0x20000) != 0 && *(_QWORD *)(v93 + 24) > v92 && *(_QWORD *)(v93 + 448) > v92 )
    {
      if ( (v94 & 0x200) != 0 )
        v341 = (char *)v323;
      *(_QWORD *)(*v88 + 448) = v92;
    }
    *(_QWORD *)(*v88 + 24) = v92;
    v95 = (_QWORD *)*v88;
    v96 = *(_DWORD *)(*v88 + 192);
    if ( (v96 & 0x20000) == 0 )
      goto LABEL_113;
    v187 = v91 << *v90;
    if ( v95[4] >= v187 )
      goto LABEL_113;
    if ( v187 >= v95[56] )
      v187 = v95[56];
    if ( v187 <= v95[5] )
    {
LABEL_113:
      v97 = v369;
      goto LABEL_114;
    }
    if ( (v96 & 0x200) != 0 )
      v341 = (char *)v323;
    v188 = *v88;
    v189 = *(_DWORD *)(*v88 + 192);
    v97 = v369;
    if ( (v189 & 0x20000) != 0 )
    {
      v190 = *(_QWORD *)(v188 + 448);
      v191 = *v369;
      if ( v190 < v187 )
      {
        v192 = (*(_DWORD *)(v191 + 192) & 0x200) == 0;
        goto LABEL_336;
      }
      if ( *(_QWORD *)(v191 + 40) > v187 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v188 + 280) + 16LL) && v187 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v193 = (v187 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v193 < *(_QWORD *)(v191 + 448) )
          {
            if ( (v189 & 0x200) != 0 && v190 != v193 )
              v341 = (char *)v323;
            *(_QWORD *)(*v88 + 448) = v193;
          }
          goto LABEL_339;
        }
        if ( (*(_DWORD *)(v191 + 192) & 0x200) == 0 )
          goto LABEL_338;
        v192 = v190 == v187;
LABEL_336:
        if ( !v192 )
          v341 = (char *)v323;
LABEL_338:
        *(_QWORD *)(*v88 + 448) = v187;
      }
    }
LABEL_339:
    *(_QWORD *)(*v88 + 40) = v187;
LABEL_114:
    *(_QWORD *)(*v88 + 32) = v91 << *v90;
    if ( (*(_DWORD *)(*v88 + 192) & 0x200) != 0 )
      v341 = (char *)v323;
    v98 = *v88;
    v99 = *(_DWORD *)(*v88 + 192);
    if ( (v99 & 0x20000) == 0 )
      goto LABEL_117;
    v194 = v91 << *v90;
    v195 = *(_QWORD *)(v98 + 448);
    v196 = *v97;
    if ( v195 >= v194 )
    {
      if ( *(_QWORD *)(v196 + 40) <= v194 )
        goto LABEL_117;
      if ( *(_QWORD *)(*(_QWORD *)(v98 + 280) + 16LL) && v194 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v198 = (v194 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v198 >= *(_QWORD *)(v196 + 448) )
          goto LABEL_117;
        if ( (v99 & 0x200) != 0 && v195 != v198 )
          v341 = (char *)v323;
        v199 = ((v91 << *v90) + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_355:
        *(_QWORD *)(*v88 + 448) = v199;
LABEL_117:
        *(_QWORD *)(*v88 + 40) = v91 << *v90;
        v320 = 0x1D200460ABDLL;
        v100 = 0;
        v325 = 0;
        v101 = 0;
        v102 = 0;
        v103 = 0;
        v104 = 0;
        v105 = 0LL;
        v106 = 0;
        v107 = 0;
        v108 = 0;
        v109 = 0;
        v110 = 0;
        while ( v101 < 4 )
        {
          v373[0] = 0;
          v356 = v100;
          if ( v102 )
          {
            HIWORD(v356) = v100;
          }
          else
          {
            HIWORD(v356) = 1;
            v103 = v104;
            v105 = v106;
            v107 = v108;
            v109 = v110;
          }
          v325 = 2 * v107;
          v111 = 2 * v103;
          v112 = &Bcb[v111];
          v113 = v109;
          NtfsPinStream((__int64)v5, *v351, (LARGE_INTEGER)(v105 << *v398), *v345, v112, &VirtualAddress);
          Mdl = IoAllocateMdl(VirtualAddress, *v345, 0, 0, 0LL);
          MemoryDescriptorList[v111] = Mdl;
          if ( !Mdl )
          {
            v320 = 0x1D300460ADELL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)v5, 0xC000009A, 0x460ADFu);
            NtfsRaiseStatusInternal((__int64)v5, -1073741670, 0, 0, 4590303LL);
          }
          MmProbeAndLockPages(Mdl, 0, IoReadAccess);
          v115 = (unsigned int)(v325 + 1);
          NtfsPinStream((__int64)v5, *v347, (LARGE_INTEGER)(v113 << *v398), *v345, &Bcb[v115], &Src);
          v116 = v345;
          v117 = IoAllocateMdl(Src, *v345, 0, 0, 0LL);
          MemoryDescriptorList[v115] = v117;
          if ( !v117 )
          {
            v320 = 0x1D400460AF7LL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)v5, 0xC000009A, 0x460AF8u);
            NtfsRaiseStatusInternal((__int64)v5, -1073741670, 0, 0, 4590328LL);
          }
          MmProbeAndLockPages(v117, 0, IoReadAccess);
          if ( !NtfsCheckFileRecord((__int64)v5, (__int64)VirtualAddress, (__int64)&v356, 0LL, 0, v373) )
          {
            if ( VirtualAddress == Src || !NtfsCheckFileRecord((__int64)v5, (__int64)Src, (__int64)&v356, 0LL, 0, v373) )
            {
              NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v5, 2, 4590373, 0, (__int64)&v356, 0LL, 0);
              NtfsAttachRepairInfoPriv((__int64)v5, 256, 0LL, (_LIST_ENTRY *)0x800460B25LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)v5, 0xC0000032, 0x460B25u);
              NtfsRaiseStatusInternal((__int64)v5, -1073741774, (int)&v356, 0, 4590373LL);
            }
            Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
            memmove(VirtualAddress, Src, *v116);
            CcSetDirtyPinnedData(*v112, &Lsn);
          }
          v107 = ++v100;
          v101 = v100;
          v325 = v100;
          v102 = v100;
          v103 = v100;
          v104 = v100;
          v105 = v100;
          v106 = v100;
          v108 = v100;
          v109 = v100;
          v110 = v100;
        }
        v320 = 0x1D500460B35LL;
        v118 = v351;
        NtfsUnloadNtfsMcbRange(*v351 + 384, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
        v119 = v347;
        NtfsUnloadNtfsMcbRange(*v347 + 384, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
        ClearFlagInterlocked((_DWORD *)(*v118 + 192), 512);
        ClearFlagInterlocked((_DWORD *)(*v119 + 192), 512);
        v320 = 0x1D600460B4ALL;
        v120 = 0LL;
        while ( 1 )
        {
          NextChildScb = (struct _CC_FILE_SIZES *)NtfsGetNextChildScb(*(_QWORD *)(*v118 + 176), (__int64)v120, 1);
          v120 = NextChildScb;
          v429 = NextChildScb;
          if ( !NextChildScb )
            break;
          if ( NextChildScb[10].FileSize.LowPart == 32 )
          {
            NtfsUnloadNtfsMcbRange((__int64)&NextChildScb[16], 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
            ClearFlagInterlocked(&v120[8].AllocationSize, 544);
            NtfsUpdateScbFromAttribute((__int64)v5, (__int64)v120, 0LL);
            QuadPart = (_FILE_OBJECT *)v120[11].FileSize.QuadPart;
            if ( QuadPart )
              NtfsSetCcFileSizes(QuadPart, (__int64)v120, v120 + 1);
            break;
          }
        }
        v320 = 0x1D700460B74LL;
        v13 = v341;
        v393 = (ULONG *)(v341 + 396);
        v122 = *((_DWORD *)v344 + 124);
        v123 = 15LL << v122;
        if ( *((_DWORD *)v341 + 99) )
          v123 = 15LL >> v122;
        NtfsPreloadAllocationInternal((__int64)v384, *v369, 0, 0LL, v123, 0LL);
        v413 = 0LL;
        v422 = 0LL;
        v374 = 0x1000000000000LL;
        if ( (unsigned __int8)NtfsLookupRealAllocationInternal((__int64)v5, *v118, 0, 0LL, &v413, &v422, 0LL, 0LL) )
        {
          if ( *v387 == v413 )
          {
            v320 = 0x1DA00460BB5LL;
            v124 = v347;
            NtfsPreloadAllocationInternal((__int64)v5, *v347, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
            v320 = 0x1DB00460BC0LL;
            NtfsUpdateScbFromAttribute((__int64)v5, *v118, 0LL);
            ClearFlagInterlocked((_DWORD *)(*v118 + 192), 0x80000);
            *(_WORD *)(*v118 + 444) &= 0xFF00u;
            if ( *(__int16 *)(*v118 + 444) >= 0 )
            {
              *(_DWORD *)(*v118 + 436) = 0;
              *(_BYTE *)(*v118 + 446) = 0;
            }
            v320 = 0x1DC00460BCDLL;
            NtfsUpdateScbFromAttribute((__int64)v5, *v124, 0LL);
            ClearFlagInterlocked((_DWORD *)(*v124 + 192), 0x80000);
            *(_WORD *)(*v124 + 444) &= 0xFF00u;
            if ( *(__int16 *)(*v124 + 444) >= 0 )
            {
              *(_DWORD *)(*v124 + 436) = 0;
              *(_BYTE *)(*v124 + 446) = 0;
            }
            v125 = 0;
            v126 = 0;
            v325 = 0;
            v127 = 0;
            v128 = 0;
            while ( v125 < 8 )
            {
              v129 = Bcb[v126];
              v130 = v128;
              if ( v129 )
              {
                CcUnpinData(v129);
                Bcb[v130] = 0LL;
                v325 = v127;
              }
              v131 = MemoryDescriptorList[v130];
              MmUnlockPages(v131);
              IoFreeMdl(v131);
              MemoryDescriptorList[v130] = 0LL;
              v125 = v325 + 1;
              v128 = v125;
              v126 = ++v325;
              v127 = v125;
            }
            v132 = v351;
            CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*v351 + 280) + 16LL), 0LL, 0, &IoStatus);
            v320 = 0x1DD00460BFBLL;
            ++*(_DWORD *)(*v132 + 204);
            NtfsPurgeFileRecordCache((__int64)v5);
            NtfsDeleteInternalAttributeStream((__int64)v5, *v132, 1, 0);
            NtfsCreateInternalAttributeStream((__int64)v5, *v132, 0, 0, (__int64)&NtfsSystemFiles, 0LL);
            NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v132 + 272), *v132, (struct _CC_FILE_SIZES *)(*v132 + 24));
            CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*v132 + 272), 1u, 0);
            --*(_DWORD *)(*v132 + 204);
            SetFlagInterlocked(v355, 0x100u);
            NtfsPreloadAllocationInternal((__int64)v5, *v132, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
            ClearFlagInterlocked(v355, 256);
            v324 = NtfsCloseAttributesFromRestart(v5, v13, 0LL);
            v329 = 0;
            if ( (v324 & 0x80000000) != 0 )
            {
              v320 = 0x1DE00460C30LL;
              if ( NtfsStatusDebugFlags
                && v324 < 0xFFFFFFED
                && v324 != -1073741802
                && v324 != -1073741807
                && v324 + 2147483643 > 1
                && v324 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal((__int64)v5, v324, 0x460C31u);
              }
              NtfsRaiseStatusInternal((__int64)v5, v324, 0, 0, 4590641LL);
            }
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v13 + 576));
            *((_QWORD *)v13 + 679) = 0LL;
            KeSetEvent((PRKEVENT)(v13 + 632), 0, 0);
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v13 + 576));
            v320 = 0x1DF00460C42LL;
            v5[96] = 11;
            NtfsCheckpointVolume(v5, (__int64)v13, 0, v337[2], v337[2], 0, *((_QWORD *)v13 + 103));
            v320 = 0x1E000460C53LL;
            NtfsPerformPrefetch(*(_FILE_OBJECT **)(*v132 + 272), 0LL, 32 * *v345);
            v439[5] = KeQueryUnbiasedInterruptTime();
            v320 = 0x1E100460C5FLL;
            NtfsOpenSystemFile((_DWORD)v5, (_DWORD)v13 + 128, (_DWORD)v13, 10, 0LL, 128, 0);
            NtfsIncrementCloseCounts((__int64)v5, *((_QWORD *)v13 + 16), 1, 0);
            v320 = 0x1E200460C6FLL;
            v133 = *((_QWORD *)v13 + 16);
            if ( *(_DWORD *)(v133 + 36) || (v134 = *(_DWORD *)(v133 + 32), (v134 & 1) != 0) || v134 - 512 > 0x1FE00 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                (_DWORD)v5,
                2,
                4590718,
                0,
                *(_QWORD *)(v133 + 176) + 8LL,
                *(_QWORD *)(v133 + 176),
                0);
              NtfsAttachRepairInfoPriv((__int64)v5, 256, 0LL, (_LIST_ENTRY *)0xD600460C7ELL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)v5, 0xC0000032, 0x460C7Eu);
              NtfsRaiseStatusInternal(
                (__int64)v5,
                -1073741774,
                *(_QWORD *)(v133 + 176) + 8,
                *(_QWORD *)(v133 + 176),
                4590718LL);
            }
            *((_QWORD *)v13 + 98) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v134, 0x6F4D744Eu);
            *((_DWORD *)v13 + 195) = *(_DWORD *)(v133 + 32) >> 1;
            LOBYTE(v135) = 1;
            CcCopyReadEx(
              *(_QWORD *)(v133 + 272),
              &NtfsLarge0,
              *(unsigned int *)(v133 + 32),
              v135,
              *((_QWORD *)v13 + 98),
              &IoStatus,
              *((_QWORD *)v346 + 19));
            if ( IoStatus.Status < 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                (_DWORD)v5,
                2,
                4590739,
                0,
                *(_QWORD *)(v133 + 176) + 8LL,
                *(_QWORD *)(v133 + 176),
                0);
              NtfsAttachRepairInfoPriv((__int64)v5, 256, 0LL, (_LIST_ENTRY *)0xD700460C93LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)v5, 0xC0000032, 0x460C93u);
              NtfsRaiseStatusInternal(
                (__int64)v5,
                -1073741774,
                *(_QWORD *)(v133 + 176) + 8,
                *(_QWORD *)(v133 + 176),
                4590739LL);
            }
            *((_QWORD *)v13 + 99) = RtlCrc64(*((const void **)v13 + 98), *(unsigned int *)(v133 + 32), 0LL);
            if ( Source1 )
            {
              if ( dword_1C00A81C0 == *((_DWORD *)v344 + 195)
                && RtlCompareMemory(Source1, *((const void **)v13 + 98), *(unsigned int *)(v133 + 32)) == *(_DWORD *)(v133 + 32) )
              {
                ExFreePoolWithTag(*((PVOID *)v13 + 98), 0);
                *((_QWORD *)v13 + 98) = Source1;
              }
            }
            else
            {
              Source1 = (void *)*((_QWORD *)v13 + 98);
              dword_1C00A81C0 = *((_DWORD *)v344 + 195);
              qword_1C00A81D0 = *((_QWORD *)v13 + 99);
            }
            v439[6] = KeQueryUnbiasedInterruptTime();
            v320 = 0x1E300460CBCLL;
            NtfsOpenSystemFile((_DWORD)v5, (_DWORD)v13 + 72, (_DWORD)v13, 6, 0LL, 128, 1);
            *((_QWORD *)v13 + 197) = *((_QWORD *)v13 + 9);
            NtfsOpenSystemFile((_DWORD)v5, (_DWORD)v13 + 88, (_DWORD)v13, 8, 0LL, 128, 1);
            v136 = (__int64 *)(v13 + 208);
            v394 = (__int64 *)(v13 + 208);
            NtfsOpenSystemFile((_DWORD)v5, (_DWORD)v13 + 208, (_DWORD)v13, 0, 0LL, 176, 1);
            v320 = 0x1E600460CE8LL;
            SetFlagInterlocked(v355, 0x100u);
            NtfsPreloadAllocationInternal((__int64)v5, *((_QWORD *)v13 + 26), 1, 0LL, 0x7FFFFFFFFFFFFFFFLL, &v379);
            ClearFlagInterlocked(v355, 256);
            v137 = (__int64)((*(_QWORD *)(*v132 + 32) / (__int64)*v345 + 63) & 0xFFFFFFFFFFFFFFC0uLL) / 8;
            v385 = v137;
            if ( (v379 + 1) << *(_BYTE *)v370 != *(_QWORD *)(*((_QWORD *)v13 + 26) + 24LL)
              || v137 > *(_QWORD *)(*((_QWORD *)v13 + 26) + 32LL) )
            {
              NtfsRepairGetVolumeId((__int64)v5, (__int64)v13, 1, (__int64)P, v319);
              if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) != 0 )
              {
                v202 = *((_DWORD *)v13 + 1685);
                if ( (unsigned int)(v202 - 1) > 0x12 )
                  v202 = 0;
                v325 = v202;
                v203 = *((_QWORD *)v13 + 31);
                v204 = *(unsigned __int16 *)(v203 + 6);
                if ( (unsigned __int16)v204 > 0x40u || (v204 & 1) != 0 )
                  v204 = 0;
                v205 = *v136;
                v206 = *v132;
                v207 = *((unsigned __int16 *)v13 + 3404) >> 1;
                v208 = *((unsigned __int16 *)v13 + 3396) >> 1;
                v209 = *((unsigned __int16 *)v13 + 3388) >> 1;
                v210 = *((unsigned __int16 *)v13 + 3380) >> 1;
                v211 = *((unsigned __int16 *)v13 + 3372) >> 1;
                v212 = (__int64)(v13 + 7888);
                v213 = *v423 >> 1;
                LOWORD(v204) = (unsigned __int16)v204 >> 1;
                LODWORD(v347) = v204;
                McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17iiiidiiiiiutduui_EtwWriteTransfer(
                  (__int64)NtfsGeneralEventProvider_Context,
                  (__int64)&BAD_MFT_BITMAP_SIZE,
                  *(const GUID **)&v430[0],
                  (__int64)(v341 + 7904),
                  LOWORD(P[0]) >> 1,
                  (__int64)P[1],
                  v204,
                  v203 + 32,
                  v213,
                  *v424,
                  v212,
                  v211,
                  *((_QWORD *)v341 + 844),
                  v210,
                  *((_QWORD *)v341 + 846),
                  v209,
                  *((_QWORD *)v341 + 848),
                  v208,
                  *((_QWORD *)v341 + 850),
                  v325,
                  v207,
                  *((_QWORD *)v341 + 852),
                  *(_QWORD *)(v206 + 24),
                  *(_QWORD *)(v206 + 32),
                  *(_QWORD *)(v205 + 24),
                  *(_QWORD *)(v205 + 32),
                  *v345,
                  -1,
                  -1,
                  v379,
                  -1,
                  0x7FFFFFFFFFFFFFFFLL,
                  2,
                  0,
                  0,
                  *((_BYTE *)Context1 + 28),
                  *((_BYTE *)Context1 + 29),
                  0x24800460D42LL);
                v13 = v341;
                v5 = Context1;
                v136 = v394;
                v132 = v351;
              }
              if ( v319[0] )
              {
                ExFreePoolWithTag(P[1], 0);
                v319[0] = 0;
              }
            }
            v138 = (v379 + 1) << *(_BYTE *)v370;
            v139 = *v136;
            v140 = *(_QWORD *)(*v136 + 24);
            if ( v138 == v140 )
            {
LABEL_152:
              v141 = *v136;
              v142 = *(_QWORD *)(*v136 + 32);
              v143 = v385;
              if ( v385 <= v142 )
                goto LABEL_153;
              if ( v385 > *(_QWORD *)(v141 + 24) )
                v143 = *(_QWORD *)(v141 + 24);
              v385 = v143;
              if ( v143 <= v142 )
              {
LABEL_153:
                if ( v328 )
                {
                  v320 = 0x22500460D94LL;
                  NtfsAcquireExclusiveScbEx((__int64)v5, *v136, 0);
                  NtfsWriteFileSizes((__int64)v5, *v136, 0LL, 0, 1, 0);
                  NtfsCheckpointCurrentTransaction((__int64)v5);
                  NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*v136 + 176), 0);
                }
                NtfsSetVcbTieringVolumeFlags(v5, v13, v317[0]);
                v320 = 0x1E800460DB4LL;
                NtfsInitializeClusterAllocation((_DWORD)v5);
                NtfsSetAndGetVolumeTimes(v5, v13, 0LL);
                v320 = 0x1E900460DC6LL;
                memset(v428, 0, 0x58uLL);
                v360 = NtfsLookupInFileRecord(
                         (__int64)v5,
                         *(_QWORD *)(*v132 + 176),
                         (_DWORD *)(*(_QWORD *)(*v132 + 176) + 8LL),
                         0xB0u,
                         0LL,
                         0LL,
                         0,
                         0LL,
                         0,
                         (unsigned __int64)v428);
                v144 = *v369;
                if ( !v360 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    (_DWORD)v5,
                    2,
                    4591080,
                    0,
                    *(_QWORD *)(*v132 + 176) + 8LL,
                    *(_QWORD *)(v144 + 176),
                    0);
                  NtfsAttachRepairInfoPriv((__int64)v5, 256, 0LL, (_LIST_ENTRY *)0xD800460DE8LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)v5, 0xC0000102, 0x460DE8u);
                  NtfsRaiseStatusInternal(
                    (__int64)v5,
                    -1073741566,
                    *(_QWORD *)(*v132 + 176) + 8,
                    *(_QWORD *)(*v132 + 176),
                    4591080LL);
                }
                if ( !*(_QWORD *)(v144 + 272) )
                  NtfsCreateInternalAttributeStream((__int64)v5, *v132, 1, 0, 0LL, 0LL);
                v145 = 256;
                v392 = 256;
                v146 = v345;
                v147 = *v345;
                if ( *v345 << 8 < **(_DWORD **)&v373[1] )
                {
                  v145 = *v393;
                  v392 = *v393;
                }
                NtfsInitializeRecordAllocation((__int64)v5, *v132, (__int64 *)v428, v147, v145, v145, *v132 + 576);
                NtfsCleanupAttributeContext((__int64)v5, v428);
                v320 = 0x1EA00460E0FLL;
                NtfsGetVolumeInformation(v5, v13, *(_QWORD *)v381, v317);
                v148 = *v146 >> 3;
                *((_DWORD *)v13 + 125) = v148;
                if ( v148 > 0x140 )
                {
                  *((_DWORD *)v13 + 125) = 320;
                  v148 = 320;
                }
                *((_DWORD *)v13 + 126) = v148 - 32;
                v320 = 0x1EB00460E25LL;
                NtfsScanMftBitmap(v5, v13);
                v149 = *v380;
                if ( *v380 == 1 )
                {
                  v150 = v322;
                  if ( (*v365 & 0x8000) == 0 )
                    v150 = 1;
                  v322 = v150;
                }
                if ( v149 == 3 )
                {
                  v180 = v322;
                  if ( (v317[0] & 4) != 0 )
                    v180 = 1;
                  v322 = v180;
                }
                v151 = v349;
                if ( v322 && (*v349 & 0x2000000) != 0 )
                {
                  v320 = 0x1EC00460E4ALL;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x460E4Bu);
                  v15 = -1073741662;
                  goto LABEL_12;
                }
                v439[7] = KeQueryUnbiasedInterruptTime();
                if ( (*v151 & 0x2000000) == 0 )
                {
                  v320 = 0x22400460E9DLL;
                  NtfsGrowMftsAttributeListAllocation((int)v5);
                }
                if ( !v322 && (unsigned __int8)v342 <= 1u || SkipNtOfs )
                {
                  if ( !*((_QWORD *)v13 + 4) )
                    NtfsOpenRootDirectory((int)v5);
                  NtfsCleanupTransaction((__int64)v5, 0, 0);
                }
                else
                {
                  v320 = 0x1FB00460EC7LL;
                  LOBYTE(v152) = v331;
                  NtfsUpgradeAttributeDefTable(v5, v13, v152);
                  v320 = 0x1ED00460ECFLL;
                  NtfsOpenRootDirectory((int)v5);
                  v320 = 0x1EE00460ED7LL;
                  NtfsInitializeSecurityFile(v5, v13);
                  v320 = 0x1EF00460EDFLL;
                  NtfsInitializeExtendDirectory((int)v5);
                  v320 = 0x1F000460EE7LL;
                  NtfsInitializeQuotaFile((_DWORD)v5);
                  v320 = 0x1F100460EEFLL;
                  LOBYTE(v153) = v331;
                  NtfsInitializeObjectIdFile(v5, v13, v153);
                  v320 = 0x1F200460EF7LL;
                  LOBYTE(v154) = v331;
                  NtfsInitializeReparseFile(v5, v13, v154);
                  v320 = 0x1F300460F06LL;
                  NtfsInitializeRepairLog((int)v5);
                  if ( (v317[0] & 0x1000) == 0 && (*v383 & 0x40000) == 0 )
                  {
                    v320 = 0x1F400460F2CLL;
                    v364 = NtfsInitializeCorruptLog((int)v5);
                    v320 = 0x1F500460F46LL;
                    v363 = NtfsInitializeCorruptLog((int)v5);
                  }
                  v320 = 0x1F600460F61LL;
                  NtfsInitializeDeletedDirectory((int)v5);
                  v320 = 0x1F700460F75LL;
                  NtfsInitializeUpcaseInfo(v5, v13);
                  if ( (v317[0] & 0x10) != 0 )
                  {
                    SetFlagInterlocked(v355, 0x100000u);
                  }
                  else
                  {
                    v320 = 0x1F800460F8DLL;
                    NtfsInitializeUsnJournal((int)v5, (__int64)(v13 + 1896));
                    if ( (*v349 & 0x2000000) == 0 && (v317[0] & 8) != 0 )
                    {
                      v320 = 0x1F900460FA7LL;
                      NtfsSetVolumeInformationFlags((__int64)v5, (__int64)v13, 8u, 0, 1, v317);
                    }
                  }
                  v320 = 0x22100460FB6LL;
                  NtfsInitializeStorageReserve(v5, v13);
                  v155 = v349;
                  if ( (*v349 & 0x2000000) == 0 )
                  {
                    v320 = 0x1FA00460FC0LL;
                    NtfsUpgradeSecurity(v5, v13);
                  }
                  NtfsCleanupTransaction((__int64)v5, 0, 0);
                  if ( v322 )
                  {
                    *((_WORD *)v344 + 389) = 259;
                    v13[9033] |= 0x40u;
                  }
                  if ( (*v155 & 0x2000000) == 0 )
                  {
                    v320 = 0x1FC00460FEDLL;
                    LOBYTE(v157) = Resource->SystemResourcesList.Flink;
                    LOBYTE(v156) = *v380;
                    v337[3] = NtfsUpdateVolumeInfo(v5, v13, v156, v157);
                  }
                  v320 = 0x1FD00460FFALL;
                  NtfsOpenSystemFile((_DWORD)v5, (_DWORD)v13 + 80, (_DWORD)v13, 4, 0LL, 128, 0);
                  NtfsIncrementCloseCounts((__int64)v5, *((_QWORD *)v13 + 10), 1, 0);
                  v334 = 1;
                  v158 = *(_QWORD *)(*((_QWORD *)v13 + 10) + 176LL);
                  if ( (*(_DWORD *)(v158 + 4) & 8) == 0 )
                    NtfsUpdateFcbInfoFromDisk((__int64)v5, 1, 0, v158, 0LL, 0LL);
                  if ( (int)v5[5] < 0 && v322 )
                    *v365 |= 0x8000u;
                  if ( v337[3] )
                  {
                    v320 = 0x1FE00461021LL;
                    NtfsSetVolumeInformationFlags((__int64)v5, (__int64)v13, 4u, 0, 1, v317);
                  }
                }
                v439[8] = KeQueryUnbiasedInterruptTime();
                v159 = v349;
                if ( (v317[0] & 0x8008) != 0 && (*v349 & 0x2000000) == 0 )
                {
                  v320 = 0x1FF00461045LL;
                  NtfsSetVolumeInformationFlags((__int64)v5, (__int64)v13, 0x8008u, 0, 1, v317);
                }
                if ( (*v159 & 0x2000000) == 0 )
                {
                  v320 = 0x20000461051LL;
                  NtfsCheckpointCurrentTransaction((__int64)v5);
                }
                Resource = (PERESOURCE)(v13 + 6880);
                ExAcquireResourceExclusiveLite((PERESOURCE)(v13 + 6880), 1u);
                v321 = 1;
                v160 = v364 == -1073739766 || (v364 == -1073739764 || v364 == -1073739759) && (v317[0] & 1) != 0;
                v332 = v160;
                if ( (unsigned int)(v363 + 1073739766) > 7
                  || (v178 = 133, v179 = _bittest(&v178, v363 + 1073739766), v339 = 1, !v179) )
                {
                  v339 = 0;
                }
                v365 = v13 + 176;
                if ( *((_QWORD *)v13 + 22) && *((_DWORD *)v13 + 1794) )
                  *((_DWORD *)v13 + 1747) |= 8u;
                v161 = (__int64 *)(v13 + 184);
                v348 = (unsigned __int64)(v13 + 184);
                if ( *((_QWORD *)v13 + 23) && *((_DWORD *)v13 + 1812) )
                  *((_DWORD *)v13 + 1747) |= 2u;
                v162 = v349;
                if ( (*v349 & 0x2000000) == 0 )
                {
                  v320 = 0x2010046107DLL;
                  NtfsSetVolumeInformationFlags((__int64)v5, (__int64)v13, 0, 0, 1, v317);
                  v161 = (__int64 *)v348;
                  v162 = v349;
                }
                if ( (v317[0] & 1) != 0 )
                {
                  *v162 |= 8u;
                  if ( (v317[0] & 0x300) == 0 && (*((_DWORD *)v13 + 1747) & 2) == 0 && !v160 )
                  {
                    v317[0] |= 0x200u;
                    v13[9032] |= 0x80u;
                  }
                }
                else if ( (v317[0] & 0x300) != 0 || (*((_DWORD *)v13 + 1747) & 2) != 0 )
                {
                  v317[0] &= 0xFCFFu;
                  v338 = 1;
                  v13[9033] |= 1u;
                }
                if ( v338 )
                {
                  v241 = *v161;
                  if ( *v161 )
                  {
                    v320 = 0x202004610D5LL;
                    NtfsCorruptLogPurgeRecords((_DWORD)v5, v241, 14, -805304307, -1LL, 0LL);
                    *((_DWORD *)v13 + 1747) &= ~2u;
                  }
                  v163 = v365;
                  v242 = *(_QWORD *)v365;
                  if ( !*(_QWORD *)v365 )
                    goto LABEL_216;
                  v320 = 0x203004610EDLL;
                  NtfsCorruptLogPurgeRecords((_DWORD)v5, v242, 14, -805304307, -1LL, 0LL);
                  *((_DWORD *)v13 + 1747) &= ~8u;
                }
                v163 = v365;
LABEL_216:
                v164 = v344;
                v165 = *((_DWORD *)v344 + 1747);
                if ( (v317[0] & 0x100) != 0 )
                  v166 = v165 | 1;
                else
                  v166 = v165 & 0xFFFFFFFE;
                *((_DWORD *)v344 + 1747) = v166;
                if ( (v317[0] & 0x200) != 0 )
                  v167 = v166 | 4;
                else
                  v167 = v166 & 0xFFFFFFFB;
                *((_DWORD *)v164 + 1747) = v167;
                if ( v160 || v339 )
                {
                  v168 = (unsigned int *)(v13 + 6988);
                  v167 = *((_DWORD *)v13 + 1747) | 4;
                  *((_DWORD *)v13 + 1747) = v167;
                }
                else
                {
                  v168 = (unsigned int *)(v164 + 6988);
                }
                LOBYTE(v169) = v167;
                if ( !*(_QWORD *)v348 && (v167 & 4) != 0 )
                {
                  *v168 = v167 & 0xFFFFFFFB;
                  v169 = v167 & 0xFFFFFFFA | 1;
                  *v168 = v169;
                }
                v170 = *((_DWORD *)v164 + 1747);
                if ( (v169 & 7) != 0 )
                  v171 = v170 | 0x10;
                else
                  v171 = v170 & 0xFFFFFFEF;
                *((_DWORD *)v164 + 1747) = v171;
                if ( *v163 )
                {
                  *((_QWORD *)v13 + 892) = *((_QWORD *)v13 + 898);
                  *((_DWORD *)v13 + 1830) = *((_DWORD *)v13 + 1794);
                }
                *((_DWORD *)v13 + 1746) |= 1u;
                v172 = v349;
                if ( (*v349 & 0x2000000) == 0 )
                {
                  v320 = 0x20400461153LL;
                  NtfsSetVolumeInformationFlags((__int64)v5, (__int64)v13, 0, 0, 1, v317);
                  v320 = 0x2050046115CLL;
                  NtfsCheckpointCurrentTransaction((__int64)v5);
                }
                if ( (*v168 & 3) == 0 )
                  FsRtlBalanceReads(TargetDevice);
                ExReleaseResourceLite(Resource);
                v321 = 0;
                if ( (*v172 & 0x2000000) == 0 && (v317[0] & 0x40) != 0 )
                {
                  v320 = 0x20600461178LL;
                  NtfsSetVolumeInformationFlags((__int64)v5, (__int64)v13, 0x40u, 0, 1, v317);
                  v320 = 0x20700461186LL;
                  NtfsCheckpointCurrentTransaction((__int64)v5);
                }
                if ( (*v172 & 0x100000) != 0 )
                {
                  v320 = 0x209004611A4LL;
                  NtfsPostSpecial((_DWORD)v5, (_DWORD)v13, (unsigned int)NtfsDeleteUsnSpecial, (_DWORD)v13 + 2144, 13);
                }
                if ( (*v172 & 0x2000000) == 0 && (unsigned __int8)*v380 >= 3u && (v367 & 8) != 0 )
                {
                  v320 = 0x20A004611B6LL;
                  NtfsSetVolumeInformationFlags((__int64)v5, (__int64)v13, 0x20u, 0x20u, 1, v317);
                  if ( (*((_DWORD *)v13 + 1126) & 0x70) != 0 )
                  {
                    v320 = 0x20B004611C5LL;
                    NtfsMarkQuotaCorrupt(v5, v13);
                  }
                  NtfsCheckpointCurrentTransaction((__int64)v5);
                }
                if ( (v317[0] & 0x20) != 0 )
                {
                  v320 = 0x20C004611D9LL;
                  NtfsPostSpecial((_DWORD)v5, (_DWORD)v13, (unsigned int)NtfsRepairObjectId, 0, 14);
                }
                v173 = *(void **)(*v351 + 272);
                *v395 = v173;
                if ( v173 )
                  ObfReferenceObject(v173);
                v320 = 0x222004611F9LL;
                NtfsCheckSecurityFragmentation(v5, v13);
                v15 = 0;
                v324 = 0;
                v318 = 0;
                SetFlagInterlocked(v172, 0x10000000u);
                NtfsSetVcbCorruptionHandlingFlags((__int64)v13);
                v174 = *((_BYTE *)v368 + 76);
                v175 = qword_1C00A7E30;
                v176 = *(_BYTE *)(qword_1C00A7E30 + 76);
                if ( v174 > v176 )
                {
                  v177 = v174 - v176;
                  while ( v175 )
                  {
                    *(_BYTE *)(v175 + 76) += v177;
                    v175 = *(_QWORD *)(v175 + 24);
                  }
                }
                goto LABEL_514;
              }
              v233 = *(_DWORD *)(v141 + 192);
              if ( (v233 & 0x20000) == 0 )
                goto LABEL_475;
              v234 = *(_QWORD *)(v141 + 448);
              if ( v143 < v234 )
                v234 = v143;
              if ( v234 <= *(_QWORD *)(v141 + 40) )
              {
LABEL_475:
                *(_QWORD *)(*v136 + 32) = v385;
                v328 |= 1u;
                goto LABEL_153;
              }
              if ( (v233 & 0x200) != 0 )
                v13 = (char *)v323;
              v235 = *v136;
              v236 = *(_DWORD *)(*v136 + 192);
              if ( (v236 & 0x20000) != 0 )
              {
                v237 = *(_QWORD *)(v235 + 448);
                v238 = *((_QWORD *)v344 + 26);
                if ( v237 < v234 )
                {
                  v239 = (*(_DWORD *)(v238 + 192) & 0x200) == 0;
                  goto LABEL_471;
                }
                if ( *(_QWORD *)(v238 + 40) > v234 )
                {
                  if ( *(_QWORD *)(*(_QWORD *)(v235 + 280) + 16LL) && v234 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v240 = (v234 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v240 < *(_QWORD *)(v238 + 448) )
                    {
                      if ( (v236 & 0x200) != 0 && v237 != v240 )
                        v13 = (char *)v323;
                      *(_QWORD *)(*v136 + 448) = v240;
                    }
                    goto LABEL_474;
                  }
                  if ( (*(_DWORD *)(v238 + 192) & 0x200) == 0 )
                    goto LABEL_473;
                  v239 = v237 == v234;
LABEL_471:
                  if ( !v239 )
                    v13 = (char *)v323;
LABEL_473:
                  *(_QWORD *)(*v136 + 448) = v234;
                }
              }
LABEL_474:
              *(_QWORD *)(*v136 + 40) = v234;
              goto LABEL_475;
            }
            v214 = *(_DWORD *)(v139 + 192);
            if ( (v214 & 0x20000) != 0 && v140 > v138 && *(_QWORD *)(v139 + 448) > v138 )
            {
              if ( (v214 & 0x200) != 0 )
                v13 = (char *)v323;
              *(_QWORD *)(*v136 + 448) = v138;
            }
            *(_QWORD *)(*v136 + 24) = v138;
            v215 = *(_QWORD *)(v139 + 24);
            if ( *(_QWORD *)(v139 + 32) <= v215 )
            {
LABEL_427:
              v225 = *(_QWORD *)(v139 + 32);
              if ( *(_QWORD *)(v139 + 40) <= v225 )
              {
LABEL_448:
                v328 = 1;
                goto LABEL_152;
              }
              if ( (*(_DWORD *)(*v136 + 192) & 0x200) != 0 )
              {
                v225 = *(_QWORD *)(v139 + 32);
                v13 = (char *)v323;
              }
              v226 = *v136;
              v227 = *(_DWORD *)(*v136 + 192);
              if ( (v227 & 0x20000) != 0 )
              {
                v228 = *(_QWORD *)(v226 + 448);
                v229 = *((_QWORD *)v344 + 26);
                if ( v228 < v225 )
                {
                  v230 = (*(_DWORD *)(v229 + 192) & 0x200) == 0;
                  goto LABEL_443;
                }
                if ( *(_QWORD *)(v229 + 40) > v225 )
                {
                  if ( !*(_QWORD *)(*(_QWORD *)(v226 + 280) + 16LL) || v225 == 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( (*(_DWORD *)(v229 + 192) & 0x200) == 0 )
                    {
LABEL_445:
                      v232 = *(_QWORD *)(v139 + 32);
LABEL_446:
                      *(_QWORD *)(*v136 + 448) = v232;
                      goto LABEL_447;
                    }
                    v230 = v228 == v225;
LABEL_443:
                    if ( !v230 )
                      v13 = (char *)v323;
                    goto LABEL_445;
                  }
                  v231 = (v225 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v231 < *(_QWORD *)(v229 + 448) )
                  {
                    if ( (v227 & 0x200) != 0 && v228 != v231 )
                      v13 = (char *)v323;
                    v232 = (*(_QWORD *)(v139 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
                    goto LABEL_446;
                  }
                }
              }
LABEL_447:
              *(_QWORD *)(*v136 + 40) = *(_QWORD *)(v139 + 32);
              goto LABEL_448;
            }
            v216 = (_QWORD *)*v136;
            v217 = *(_DWORD *)(*v136 + 192);
            if ( (v217 & 0x20000) == 0 || v216[4] >= v215 )
              goto LABEL_426;
            v218 = v216[56];
            if ( v215 < v218 )
              v218 = *(_QWORD *)(v139 + 24);
            if ( v218 <= v216[5] )
            {
LABEL_426:
              *(_QWORD *)(*v136 + 32) = *(_QWORD *)(v139 + 24);
              goto LABEL_427;
            }
            if ( (v217 & 0x200) != 0 )
              v13 = (char *)v323;
            v219 = *v136;
            v220 = *(_DWORD *)(*v136 + 192);
            if ( (v220 & 0x20000) != 0 )
            {
              v221 = *(_QWORD *)(v219 + 448);
              v222 = *((_QWORD *)v344 + 26);
              if ( v221 < v218 )
              {
                v223 = (*(_DWORD *)(v222 + 192) & 0x200) == 0;
                goto LABEL_422;
              }
              if ( *(_QWORD *)(v222 + 40) > v218 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(v219 + 280) + 16LL) && v218 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v224 = (v218 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v224 < *(_QWORD *)(v222 + 448) )
                  {
                    if ( (v220 & 0x200) != 0 && v221 != v224 )
                      v13 = (char *)v323;
                    *(_QWORD *)(*v136 + 448) = v224;
                  }
                  goto LABEL_425;
                }
                if ( (*(_DWORD *)(v222 + 192) & 0x200) == 0 )
                  goto LABEL_424;
                v223 = v221 == v218;
LABEL_422:
                if ( !v223 )
                  v13 = (char *)v323;
LABEL_424:
                *(_QWORD *)(*v136 + 448) = v218;
              }
            }
LABEL_425:
            *(_QWORD *)(*v136 + 40) = v218;
            goto LABEL_426;
          }
          v320 = 0x1D800460B9ELL;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x460B9Fu);
          v201 = 0x16A00460BA4LL;
        }
        else
        {
          v320 = 0x1D900460BAALL;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x460BABu);
          v201 = 0x16B00460BB0LL;
        }
        v15 = -1073741774;
        v324 = -1073741774;
        NtfsPostVcbIsCorrupt((__int64)v5, 3221225522LL, &v374, 0LL, v201);
        goto LABEL_13;
      }
      if ( (*(_DWORD *)(v196 + 192) & 0x200) == 0 )
      {
LABEL_354:
        v199 = v91 << *v90;
        goto LABEL_355;
      }
      v197 = v195 == v194;
    }
    else
    {
      v197 = (*(_DWORD *)(v196 + 192) & 0x200) == 0;
    }
    if ( !v197 )
      v341 = (char *)v323;
    goto LABEL_354;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)v5, 0xC000014F, 0x4604F6u);
  LOBYTE(v9) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)v5, a2, -1073741489, v9, 0);
  if ( NtfsStatusDebugFlags )
  {
    v303 = 4588791;
LABEL_713:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000014F, v303);
  }
  return 3221225807LL;
}
