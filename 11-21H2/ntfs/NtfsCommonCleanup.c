/*
 * XREFs of NtfsCommonCleanup @ 0x1C012A370
 * Callers:
 *     NtfsFspDispatch @ 0x1C0025D70 (NtfsFspDispatch.c)
 *     NtfsFsdCleanup @ 0x1C00F4790 (NtfsFsdCleanup.c)
 *     NtfsCommonCleanupCallout @ 0x1C0158000 (NtfsCommonCleanupCallout.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetNextParentLcb @ 0x1C0008E10 (NtfsGetNextParentLcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C000D63C (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C00118C8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     NtfsDecrementCleanupCounts @ 0x1C001BA70 (NtfsDecrementCleanupCounts.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001BDB0 (NtfsUpdateScbFromFileObject.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsIsLinkDeleteable @ 0x1C001D2D0 (NtfsIsLinkDeleteable.c)
 *     NtfsReleaseSharedResources @ 0x1C001D430 (NtfsReleaseSharedResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCheckLastAccess @ 0x1C0025AB0 (NtfsCheckLastAccess.c)
 *     NtfsFindMatchingLcbPair @ 0x1C002870C (NtfsFindMatchingLcbPair.c)
 *     TxfLogFcbInfoRecord @ 0x1C002BFB8 (TxfLogFcbInfoRecord.c)
 *     TxfCurrentWritableVersion @ 0x1C002C21C (TxfCurrentWritableVersion.c)
 *     NtfsIoCallSelf @ 0x1C002EE74 (NtfsIoCallSelf.c)
 *     TxfMarkRmForShutdown @ 0x1C0031D68 (TxfMarkRmForShutdown.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0032E20 (TxfQueueDelayedRmWorkItem.c)
 *     NtfsIsDaxTranslationBlocked @ 0x1C0032F20 (NtfsIsDaxTranslationBlocked.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0035428 (NtfsAcquireCheckpointSynchronization.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0q_EtwWriteTransfer @ 0x1C0048758 (McTemplateU0q_EtwWriteTransfer.c)
 *     NtfsPurgeLogFile @ 0x1C0054158 (NtfsPurgeLogFile.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C005FDF4 (TxfOverwriteAttribute.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C006037C (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C5048 (NtfsDecrementScbCloseCount.c)
 *     NtfsClearSfioReservation @ 0x1C00C55F4 (NtfsClearSfioReservation.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00CDDFC (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsCreateLcb @ 0x1C00D50C0 (NtfsCreateLcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F3A10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0100E4C (NtfsWriteUsnJournalChanges.c)
 *     NtfsGetTunneledData @ 0x1C01019B0 (NtfsGetTunneledData.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0104B80 (NtfsUpdateFcbTimestamps.c)
 *     NtfsRemoveLink @ 0x1C01053CC (NtfsRemoveLink.c)
 *     NtfsRenameToPrivateDir @ 0x1C0105E90 (NtfsRenameToPrivateDir.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C010C048 (NtfsPersistStorageReserveChanges.c)
 *     NtfsReportDirNotify @ 0x1C0114B04 (NtfsReportDirNotify.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C01152A0 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0116BC0 (NtfsFlushAndPurgeScb.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C011D29C (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C0123E20 (NtfsUpdateDuplicateInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsRemoveHashEntry @ 0x1C01266C8 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C01275C0 (NtfsRemovePrefix.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateFcb @ 0x1C01280C0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsRemoveShareAccess @ 0x1C012A020 (NtfsRemoveShareAccess.c)
 *     NtfsCompleteCleanupRequest @ 0x1C012A1E0 (NtfsCompleteCleanupRequest.c)
 *     NtfsIsFileStillValid @ 0x1C012A310 (NtfsIsFileStillValid.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0139B28 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C014971C (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsDereferenceMftView @ 0x1C014FE20 (NtfsDereferenceMftView.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158264 (NtfsPerformDismountOnVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 *     NtfsSendBeginDismountEvent @ 0x1C0170F2C (NtfsSendBeginDismountEvent.c)
 *     TxfDereferenceTxfVscb @ 0x1C0173380 (TxfDereferenceTxfVscb.c)
 *     TxfDeleteFile @ 0x1C017E1A0 (TxfDeleteFile.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C01860E4 (TxfUnmarkObjectAsClfsLog.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsPostSpecial @ 0x1C0194DB8 (NtfsPostSpecial.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C01ADCC0 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsBypassIoDisableCore @ 0x1C01FF398 (NtfsBypassIoDisableCore.c)
 *     NtfsBackoutFailedLinkRemove @ 0x1C0203530 (NtfsBackoutFailedLinkRemove.c)
 *     NtfsCleanupExceptionFilter @ 0x1C0203610 (NtfsCleanupExceptionFilter.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C02485AC (NtfsAcquireQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0249C04 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C024ACB4 (NtfsPostRepairQuotaIndex.c)
 *     TxfWriteAttributeLogRecord @ 0x1C0270088 (TxfWriteAttributeLogRecord.c)
 */

__int64 __fastcall NtfsCommonCleanup(__int64 a1, _IRP *a2)
{
  __int64 v3; // rdi
  void *v4; // r13
  PFILE_OBJECT v5; // rbx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  LARGE_INTEGER v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rdx
  int v12; // ecx
  __int64 v13; // r15
  __int64 v14; // r14
  BOOLEAN v15; // bl
  unsigned int i; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r14
  BOOLEAN v20; // bl
  unsigned int j; // eax
  __int64 v22; // rcx
  __int64 v23; // r14
  __int64 v24; // rax
  unsigned int v25; // edi
  unsigned int v26; // r14d
  __int64 v27; // rbx
  _QWORD *NextChildScb; // rax
  int v29; // r8d
  int v30; // r9d
  _QWORD *v31; // rdx
  _QWORD *v32; // rdx
  _QWORD *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rbx
  int v37; // ecx
  __int64 v38; // r8
  __int64 Scb; // rdx
  int v40; // eax
  unsigned int *v41; // rcx
  unsigned int *v42; // rcx
  _QWORD *v43; // rax
  unsigned int v44; // ecx
  char v45; // dl
  int v46; // ebx
  LARGE_INTEGER v47; // r10
  __int64 v48; // rcx
  PFILE_OBJECT v49; // r12
  __int64 *v50; // rax
  int v51; // ebx
  _QWORD *v52; // rbx
  int v53; // eax
  int v54; // eax
  __int64 QuadPart; // rcx
  __int64 v56; // rax
  char v57; // al
  __int64 v58; // rbx
  __int64 v59; // rdx
  int v60; // eax
  _QWORD *MatchingLcbPair; // rax
  int v62; // ecx
  unsigned int *v63; // r15
  __int64 v64; // rcx
  _QWORD *v65; // rax
  _WORD *v66; // rbx
  __int64 v67; // rcx
  unsigned int *v68; // rcx
  unsigned int *v69; // rcx
  _WORD *v70; // rbx
  __int64 v71; // rcx
  DWORD v72; // eax
  NTSTATUS v73; // eax
  __int64 v74; // r9
  int v75; // edx
  PFILE_OBJECT v76; // r14
  __int64 v77; // rax
  PFILE_OBJECT v78; // rbx
  __int64 v79; // rdx
  __int64 v80; // rax
  int v81; // eax
  __int64 v82; // rax
  __int64 v83; // r9
  char v84; // al
  int v85; // eax
  int v86; // r13d
  PFILE_OBJECT v87; // r12
  PLARGE_INTEGER v88; // rdx
  DWORD LowPart; // eax
  PFILE_OBJECT v90; // rbx
  PLARGE_INTEGER v91; // r10
  __int64 NextParentLcb; // rax
  __int64 v93; // r8
  __int64 v94; // rbx
  int v95; // ecx
  __int64 v96; // r8
  __int64 v97; // rdx
  __int64 v98; // r8
  char v99; // al
  int v100; // edx
  __int64 v101; // rcx
  DWORD v102; // eax
  struct _KPROCESS *RequestorProcess; // rax
  BOOLEAN IsFastIoPossible; // al
  LARGE_INTEGER v105; // rax
  LARGE_INTEGER v106; // rcx
  char v107; // al
  int v108; // r9d
  _DWORD *v109; // r8
  bool v110; // zf
  __int64 v111; // rax
  _QWORD *k; // rcx
  __int64 v113; // r8
  __int64 v114; // rbx
  int v115; // ecx
  __int64 v116; // r8
  __int64 v117; // rdx
  char v118; // al
  int v119; // eax
  char v120; // al
  _QWORD *v121; // rax
  int v122; // edx
  __int64 v123; // rcx
  int v124; // eax
  __int64 v125; // rbx
  __int64 v126; // rbx
  __int64 v127; // rcx
  PLARGE_INTEGER v128; // rdx
  LARGE_INTEGER v129; // rcx
  DWORD v130; // eax
  __int16 v131; // r15
  char v132; // al
  PSLIST_ENTRY v133; // rax
  int v134; // r8d
  DWORD v135; // eax
  PLARGE_INTEGER v136; // rcx
  DWORD v137; // r8d
  PLARGE_INTEGER v138; // r11
  LARGE_INTEGER v139; // rdx
  LONGLONG v140; // r10
  bool v141; // zf
  signed __int64 v142; // r9
  PLARGE_INTEGER v143; // rcx
  DWORD v144; // edx
  __int64 v145; // r8
  bool v146; // zf
  DWORD v147; // eax
  DWORD v148; // r9d
  LARGE_INTEGER v149; // r8
  __int64 v150; // rdx
  __int64 v151; // rbx
  PLARGE_INTEGER v152; // rdx
  LARGE_INTEGER v153; // rcx
  DWORD v154; // eax
  LONG HighPart; // eax
  LARGE_INTEGER v156; // rax
  BOOLEAN CanFileBeTruncated; // al
  __int64 v158; // rax
  int v159; // ecx
  __int64 v160; // rdx
  int v161; // r8d
  char v162; // cl
  __int64 v163; // r9
  __int64 v164; // r8
  char updated; // al
  int v166; // ecx
  int v167; // r9d
  int v168; // r8d
  int v169; // r8d
  PLARGE_INTEGER v170; // rax
  DWORD v171; // ecx
  int v172; // r8d
  __int64 v173; // rcx
  __int64 v174; // rax
  __int64 v175; // rax
  _QWORD *v176; // rax
  __int64 v177; // rdx
  __int64 v178; // rcx
  int v179; // r8d
  __int64 v180; // rbx
  __int64 v181; // rcx
  __int64 v182; // r12
  PIRP v183; // rbx
  __int64 v184; // rcx
  LARGE_INTEGER v185; // rdx
  __int64 *v186; // rax
  PIRP v187; // rbx
  __int64 v188; // rax
  _OWORD *v189; // rax
  _BYTE *v190; // rcx
  char v191; // dl
  int v192; // eax
  __int64 v193; // rcx
  __int64 v194; // rax
  __int64 v195; // rcx
  int v196; // eax
  SECTION_OBJECT_POINTERS *v197; // rcx
  char v198; // bl
  __int64 v199; // r8
  __int64 v200; // rcx
  int v201; // ecx
  __int64 v202; // r8
  int v203; // eax
  NTSTATUS v204; // ebx
  __int64 v206; // rbx
  __int64 v207; // rbx
  __int64 v208; // rbx
  __int64 v209; // rbx
  __int64 v210; // rbx
  __int64 v211; // rbx
  __int64 v212; // rbx
  int v213; // edx
  int v214; // edx
  size_t Size; // [rsp+38h] [rbp-410h]
  size_t v216; // [rsp+40h] [rbp-408h]
  int v217; // [rsp+70h] [rbp-3D8h]
  char v218; // [rsp+70h] [rbp-3D8h]
  char v219; // [rsp+70h] [rbp-3D8h]
  char v220; // [rsp+70h] [rbp-3D8h]
  char v221; // [rsp+70h] [rbp-3D8h]
  char v222; // [rsp+70h] [rbp-3D8h]
  int v223[2]; // [rsp+78h] [rbp-3D0h] BYREF
  PLARGE_INTEGER v224; // [rsp+80h] [rbp-3C8h] BYREF
  unsigned int v225; // [rsp+88h] [rbp-3C0h]
  _DWORD v226[3]; // [rsp+8Ch] [rbp-3BCh] BYREF
  int v227[2]; // [rsp+98h] [rbp-3B0h] BYREF
  PVOID FsContext; // [rsp+A0h] [rbp-3A8h] BYREF
  __int64 v229; // [rsp+A8h] [rbp-3A0h]
  PFILE_OBJECT FileObject; // [rsp+B0h] [rbp-398h]
  char v231; // [rsp+B8h] [rbp-390h]
  __int64 v232; // [rsp+C0h] [rbp-388h] BYREF
  char v233; // [rsp+C8h] [rbp-380h]
  PFILE_OBJECT v234; // [rsp+D0h] [rbp-378h]
  BOOLEAN v235; // [rsp+D8h] [rbp-370h]
  BOOLEAN v236; // [rsp+D9h] [rbp-36Fh]
  char v237; // [rsp+DAh] [rbp-36Eh]
  char v238; // [rsp+DBh] [rbp-36Dh]
  __int64 v239; // [rsp+E0h] [rbp-368h]
  int v240; // [rsp+E8h] [rbp-360h]
  _QWORD *v241; // [rsp+F0h] [rbp-358h]
  PIRP Irp; // [rsp+F8h] [rbp-350h]
  bool v243; // [rsp+100h] [rbp-348h] BYREF
  char v244; // [rsp+101h] [rbp-347h] BYREF
  bool v245; // [rsp+102h] [rbp-346h] BYREF
  char v246[5]; // [rsp+103h] [rbp-345h] BYREF
  __int64 v247; // [rsp+108h] [rbp-340h] BYREF
  __int64 Fcb; // [rsp+110h] [rbp-338h]
  _WORD *v249; // [rsp+118h] [rbp-330h]
  int v250; // [rsp+120h] [rbp-328h]
  int v251; // [rsp+124h] [rbp-324h]
  _QWORD *Lcb; // [rsp+128h] [rbp-320h]
  void *v253; // [rsp+130h] [rbp-318h]
  PLARGE_INTEGER TruncateSize; // [rsp+138h] [rbp-310h]
  __int64 v255[2]; // [rsp+140h] [rbp-308h] BYREF
  __int128 v256; // [rsp+150h] [rbp-2F8h]
  __int128 v257; // [rsp+160h] [rbp-2E8h]
  __int128 v258; // [rsp+170h] [rbp-2D8h]
  __int128 v259; // [rsp+180h] [rbp-2C8h]
  __int64 v260; // [rsp+190h] [rbp-2B8h]
  unsigned int v261; // [rsp+1A0h] [rbp-2A8h]
  int v262; // [rsp+1A4h] [rbp-2A4h]
  int v263; // [rsp+1A8h] [rbp-2A0h]
  unsigned int v264; // [rsp+1ACh] [rbp-29Ch]
  int v265; // [rsp+1B0h] [rbp-298h]
  _DWORD *v266; // [rsp+1B8h] [rbp-290h]
  unsigned int v267; // [rsp+1C0h] [rbp-288h]
  unsigned int v268; // [rsp+1C4h] [rbp-284h]
  unsigned int v269; // [rsp+1C8h] [rbp-280h]
  LARGE_INTEGER v270; // [rsp+1D0h] [rbp-278h] BYREF
  __int64 v271; // [rsp+1D8h] [rbp-270h]
  _QWORD Buffer[2]; // [rsp+1E0h] [rbp-268h] BYREF
  __int64 v273; // [rsp+1F0h] [rbp-258h] BYREF
  __int128 v274; // [rsp+1F8h] [rbp-250h] BYREF
  __int128 v275; // [rsp+208h] [rbp-240h] BYREF
  __int128 v276; // [rsp+218h] [rbp-230h] BYREF
  _IRP *v277; // [rsp+228h] [rbp-220h]
  __int64 v278; // [rsp+230h] [rbp-218h]
  _QWORD *v279; // [rsp+238h] [rbp-210h]
  __int64 v280; // [rsp+2C0h] [rbp-188h]
  _IO_STATUS_BLOCK v281; // [rsp+318h] [rbp-130h] BYREF
  __int64 v282[27]; // [rsp+330h] [rbp-118h] BYREF
  __int128 v283; // [rsp+408h] [rbp-40h] BYREF

  v3 = a1;
  *(_QWORD *)&v226[1] = a1;
  Irp = a2;
  v277 = a2;
  v225 = 0;
  v251 = 0;
  *(_QWORD *)v227 = 0LL;
  *(_QWORD *)v223 = 0LL;
  v224 = 0LL;
  FsContext = 0LL;
  v247 = 0LL;
  v232 = 0LL;
  Fcb = 0LL;
  v239 = 0LL;
  v4 = 0LL;
  v253 = 0LL;
  Lcb = 0LL;
  v249 = 0LL;
  v241 = 0LL;
  *(_OWORD *)v255 = 0LL;
  v256 = 0LL;
  v257 = 0LL;
  v258 = 0LL;
  v259 = 0LL;
  v260 = 0LL;
  TruncateSize = 0LL;
  v270.QuadPart = 0LL;
  LOBYTE(v226[0]) = 0;
  memset(v282, 0, 0xC0uLL);
  v217 = 12;
  *((_QWORD *)a2 + 7) = 2LL;
  v282[1] = (__int64)&v282[4];
  v282[3] = (__int64)&v282[7];
  LODWORD(v282[0]) = 1572864;
  LODWORD(v282[2]) = 3407872;
  v5 = *(PFILE_OBJECT *)(*((_QWORD *)a2 + 23) + 48LL);
  FileObject = v5;
  v234 = v5;
  v240 = NtfsDecodeFileObject(v3, (__int64)v5, (__int64)v227, v223, (__int64)&v224, (__int64)&FsContext, 0);
  if ( ((v240 - 1) & 0xFFFFFFFB) != 0 )
  {
    v8 = *((_QWORD *)v5 + 5);
    if ( v8 != v224[35].QuadPart + 16 && v224[31].LowPart == 128 )
    {
      if ( *(_QWORD *)(v8 + 40)
        || (v9 = v224[64], v9.QuadPart) && (v10 = *(_QWORD **)(v9.QuadPart + 112)) != 0LL && v8 == *v10 + 16LL )
      {
        BYTE2(v217) = 64;
      }
    }
    BYTE1(v217) = (4 * *((_BYTE *)FsContext + 4)) & 0x20;
    *(_DWORD *)(v3 + 280) = *((_DWORD *)FsContext + 25);
    if ( *((_QWORD *)FsContext + 10) || (dword_1C00A41D0 & 0x10000000) != 0 )
    {
      LOBYTE(v217) = 8;
      if ( *((_QWORD *)FsContext + 10) )
        LOBYTE(v217) = 0;
    }
    v11 = *(_QWORD *)v227;
    if ( v240 == 4 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v227 + 4LL) & 2) != 0
        && (PFILE_OBJECT)(*(_QWORD *)(*(_QWORD *)v227 + 1472LL) & 0xFFFFFFFFFFFFFFFEuLL) == v5 )
      {
        if ( (*(_DWORD *)(v3 + 12) & 0x200) != 0 )
        {
          NtfsAcquireCheckpointSynchronization(v3, *(__int64 *)v227, 82);
          LOBYTE(v217) = v217 | 1;
          v11 = *(_QWORD *)v227;
        }
        LOBYTE(v6) = 1;
        NtfsAcquireExclusiveVcb(v3, v11, v6);
LABEL_22:
        v12 = *(_DWORD *)(*(_QWORD *)v227 + 4LL);
        v13 = *(_QWORD *)v223;
        if ( (v12 & 0x8000823) == 1 && (*(_DWORD *)(*(_QWORD *)v223 + 4LL) & 0x80u) == 0 )
        {
          BYTE2(v217) |= 8u;
          v12 = *(_DWORD *)(*(_QWORD *)v227 + 4LL);
        }
        if ( (v12 & 0x2000020) != 0 || (*(_DWORD *)(*(_QWORD *)v223 + 4LL) & 0x8000000) != 0 )
        {
          BYTE2(v217) |= 0x10u;
          v12 = *(_DWORD *)(*(_QWORD *)v227 + 4LL);
        }
        if ( (v12 & 0x4000000) != 0 )
          BYTE1(v217) |= 8u;
        if ( *(_QWORD *)(*(_QWORD *)v223 + 112LL) )
        {
          v14 = 0LL;
          v15 = 0;
          v235 = 0;
          if ( **(_WORD **)v223 == 1794 )
          {
            v14 = *(_QWORD *)v223;
          }
          else if ( *(_QWORD *)(*(_QWORD *)v223 + 16LL) )
          {
            v14 = *(_QWORD *)(*(_QWORD *)v223 + 176LL);
          }
          while ( 1 )
          {
            if ( NtfsIsDaxTranslationBlocked(v3, v14) )
            {
              if ( v15 )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(v14 + 112));
                v235 = 0;
              }
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v14 + 96) + 10496LL), Executive, 0, 0, 0LL);
            }
            else if ( v15 )
            {
              v261 = 0;
              for ( i = 0; ; ++i )
              {
                v261 = i;
                if ( i >= 2 )
                  break;
                v17 = i;
                v18 = *(_QWORD *)(v3 + 8LL * i + 40);
                if ( !v18 || v18 == v13 )
                  goto LABEL_64;
              }
              goto LABEL_65;
            }
            v15 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 112), 1u);
            v235 = v15;
            if ( !v15 )
              goto LABEL_65;
          }
        }
        NtfsAcquireExclusiveFcb(v3, v224[22].QuadPart, (__int64)v224, 8);
        if ( *(_QWORD *)(*(_QWORD *)v223 + 112LL) )
        {
          NtfsReleaseFcbEx(v3, v224[22].QuadPart, 0);
          v13 = *(_QWORD *)v223;
          v19 = 0LL;
          v20 = 0;
          v236 = 0;
          if ( **(_WORD **)v223 == 1794 )
          {
            v19 = *(_QWORD *)v223;
          }
          else if ( *(_QWORD *)(*(_QWORD *)v223 + 16LL) )
          {
            v19 = *(_QWORD *)(*(_QWORD *)v223 + 176LL);
          }
          while ( 1 )
          {
            if ( NtfsIsDaxTranslationBlocked(v3, v19) )
            {
              if ( v20 )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(v19 + 112));
                v236 = 0;
              }
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v19 + 96) + 10496LL), Executive, 0, 0, 0LL);
            }
            else if ( v20 )
            {
              v264 = 0;
              for ( j = 0; ; ++j )
              {
                v264 = j;
                if ( j >= 2 )
                  goto LABEL_65;
                v17 = j;
                v22 = *(_QWORD *)(v3 + 8LL * j + 40);
                if ( !v22 || v22 == v13 )
                  break;
              }
LABEL_64:
              *(_QWORD *)(v3 + 8 * v17 + 40) = v13;
LABEL_65:
              NtfsAcquireExclusiveFcb(v3, v224[22].QuadPart, (__int64)v224, 8);
              v5 = FileObject;
              break;
            }
            v20 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v19 + 112), 1u);
            v236 = v20;
            if ( !v20 )
              goto LABEL_65;
          }
        }
        if ( (*((_DWORD *)FsContext + 2) & 0x100) != 0 )
        {
          ClearFlagInterlocked((_DWORD *)FsContext + 2, 256);
          --v224[54].LowPart;
        }
        if ( (*((_DWORD *)FsContext + 2) & 0x8000) != 0 )
        {
          --v224[66].LowPart;
          ClearFlagInterlocked((_DWORD *)FsContext + 2, 0x8000);
        }
        if ( (*((_DWORD *)v5 + 20) & 0x800000) != 0 )
          NtfsBypassIoDisableCore(v3);
        v23 = *((_QWORD *)FsContext + 9);
        v229 = v23;
        v266 = (_DWORD *)v23;
        v247 = v23;
        if ( v23 )
        {
          if ( (*(_DWORD *)(v23 + 4) & 2) != 0 )
          {
            v23 = 0LL;
            v229 = 0LL;
            v247 = 0LL;
            ClearFlagInterlocked((_DWORD *)FsContext + 1, 0x40000);
          }
          else
          {
            v24 = *(_QWORD *)(v23 + 24);
            v232 = v24;
            if ( v24 )
              Fcb = *(_QWORD *)(v24 + 176);
          }
        }
        if ( (*((_DWORD *)FsContext + 1) & 0x100) != 0 && v240 == 2 )
          TxfUnmarkObjectAsClfsLog(v224);
        if ( (*((_DWORD *)FsContext + 2) & 0x200) != 0 )
        {
          v25 = 0;
          v268 = 0;
          v265 = 0;
          v26 = 0;
          v267 = 0;
          v263 = 0;
          v27 = 0LL;
          *(_DWORD *)(*(_QWORD *)v223 + 4LL) &= ~0x40000000u;
          ClearFlagInterlocked((_DWORD *)FsContext + 2, 512);
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v227 + 276LL));
          while ( 1 )
          {
            NextChildScb = NtfsGetNextChildScb(*(__int64 *)v223, v27, 1);
            v27 = (__int64)NextChildScb;
            if ( !NextChildScb )
              break;
            v29 = 0;
            v265 = 0;
            v30 = 0;
            v263 = 0;
            v31 = (_QWORD *)NextChildScb[58];
            if ( v31 == NextChildScb + 58 )
              v32 = 0LL;
            else
              v32 = v31 - 5;
            while ( v32 )
            {
              if ( (v32[1] & 4) == 0 )
                v265 = --v29;
              if ( (*((_DWORD *)v32 + 1) & 0x80000) == 0 && !*(_WORD *)(v32[14] + 75LL) )
                v263 = ++v30;
              v33 = (_QWORD *)v32[5];
              v32 = 0LL;
              if ( NextChildScb + 58 != v33 )
                v32 = v33 - 5;
            }
            v25 += v29;
            v268 = v25;
            v26 += v30;
            v267 = v26;
          }
          _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)v227 + 268LL), v25);
          _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)v227 + 264LL), v26);
          v23 = v229;
          v4 = v253;
          v3 = *(_QWORD *)&v226[1];
          v5 = FileObject;
        }
        if ( (v217 & 0x80000) == 0 )
          goto LABEL_282;
        v34 = *((_QWORD *)FsContext + 10);
        if ( v34 && (*(_DWORD *)(v34 + 4) & 2) == 0 )
        {
          v225 = TxfSetupTransactionContextFromCcb(
                   v3,
                   (__int64)v5,
                   *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) == 0,
                   1,
                   0LL);
          if ( (v225 & 0x80000000) != 0 )
          {
            v247 = 0LL;
            HIBYTE(v217) = 32;
            ClearFlagInterlocked((_DWORD *)FsContext + 1, 0x40000);
            if ( !*(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
            {
              v58 = *(_QWORD *)(*(_QWORD *)v223 + 320LL);
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v58 + 136), 1u);
              v239 = v58;
              v59 = *(_QWORD *)(v58 + 24);
              if ( v59
                && *(_QWORD *)(v59 + 232) == *(_QWORD *)(*((_QWORD *)FsContext + 10) + 56LL)
                && (*(_DWORD *)(v58 + 4) & 0x2000000) == 0 )
              {
                HIBYTE(v217) = 40;
                if ( v23 )
                {
                  v60 = *(_DWORD *)(v23 + 4);
                  if ( (v60 & 2) == 0 )
                  {
                    if ( (v60 & 1) != 0
                      || (*(_BYTE *)(*(_QWORD *)(v23 + 192) + 65LL) & 3) != 0
                      && (*(_DWORD *)(*(_QWORD *)(v23 + 48) + 4LL) & 0x20) != 0 )
                    {
                      MatchingLcbPair = NtfsFindMatchingLcbPair((_QWORD *)v23);
                      ++*(_WORD *)(*(_QWORD *)v223 + 188LL);
                      ++*(_DWORD *)(v58 + 20);
                      if ( MatchingLcbPair )
                        ClearFlagInterlocked((_DWORD *)MatchingLcbPair + 1, 1);
                      ClearFlagInterlocked((_DWORD *)(v23 + 4), 1);
                      if ( (*(_BYTE *)(*(_QWORD *)(v23 + 192) + 65LL) & 3) != 0 )
                        *(_DWORD *)(*(_QWORD *)v223 + 4LL) &= ~0x20u;
                    }
                    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v223 + 320LL) + 4LL) & 0x800) == 0 )
                      HIBYTE(v217) = 44;
                  }
                }
                v23 = 0LL;
                v229 = 0LL;
              }
              ExReleaseResourceLite(*(PERESOURCE *)(v58 + 136));
              v239 = 0LL;
            }
            v225 = 0;
            v239 = 0LL;
          }
          else if ( !*(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
          {
            HIBYTE(v217) = 2;
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v223 + 320LL) + 136LL), 1u);
            v35 = *(_QWORD *)(*(_QWORD *)v223 + 320LL);
            v239 = v35;
            if ( v266 )
            {
              if ( (v266[1] & 2) != 0 )
              {
                Lcb = v266;
                HIBYTE(v217) = 3;
              }
              else
              {
                Lcb = (_QWORD *)v23;
                v40 = *((_DWORD *)FsContext + 1);
                if ( (v40 & 0x40000) != 0 && (v40 & 2) != 0 )
                {
                  v243 = 0;
                  v244 = 0;
                  if ( (*(_DWORD *)(v23 + 4) & 1) != 0
                    || (*(_BYTE *)(*(_QWORD *)(v23 + 192) + 65LL) & 3) != 0
                    && (*(_DWORD *)(*(_QWORD *)(v23 + 48) + 4LL) & 0x20) != 0 )
                  {
                    v42 = (unsigned int *)((char *)FsContext + 8);
                    if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                      SetFlagInterlocked(v42, 0x10000u);
                    else
                      ClearFlagInterlocked(v42, 0x10000);
                  }
                  else if ( (*(_DWORD *)(*(_QWORD *)v223 + 176LL) & 0x10000000) == 0
                         || NtfsIsLinkDeleteable(v3, *(__int64 *)v223, (__int64)&v244, &v243) )
                  {
                    --*(_WORD *)(*(_QWORD *)v223 + 188LL);
                    SetFlagInterlocked((unsigned int *)(v23 + 4), 1u);
                    v41 = (unsigned int *)((char *)FsContext + 8);
                    if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                      SetFlagInterlocked(v41, 0x10000u);
                    else
                      ClearFlagInterlocked(v41, 0x10000);
                    BYTE2(v217) |= 0x20u;
                    --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v223 + 320LL) + 20LL);
                    if ( (*(_BYTE *)(*(_QWORD *)(v23 + 192) + 65LL) & 3) != 0 )
                      *(_DWORD *)(*(_QWORD *)v223 + 4LL) |= 0x20u;
                  }
                }
                HIBYTE(v217) = 19;
                if ( (*(_DWORD *)(v23 + 4) & 1) == 0
                  && ((*(_BYTE *)(*(_QWORD *)(v23 + 192) + 65LL) & 3) == 0
                   || (*(_DWORD *)(*(_QWORD *)(v23 + 48) + 4LL) & 0x20) == 0) )
                {
                  goto LABEL_135;
                }
                v43 = NtfsFindMatchingLcbPair((_QWORD *)v23);
                v44 = *(_DWORD *)(v23 + 32);
                v269 = v44;
                if ( v43 )
                {
                  v44 += *((_DWORD *)v43 + 8);
                  v269 = v44;
                }
                v45 = 19;
                if ( v44 > 1 )
                {
LABEL_135:
                  v45 = 3;
                  HIBYTE(v217) = 3;
                }
                if ( (v45 & 0x10) != 0
                  && *(_WORD *)(*(_QWORD *)v223 + 190LL) == 1
                  && *(_WORD *)(*(_QWORD *)(*(_QWORD *)v223 + 320LL) + 144LL) > 1u )
                {
                  HIBYTE(v217) = v45 & 0xEF;
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v223 + 320LL) + 4LL) |= 0x800u;
                }
              }
            }
            else if ( *(_WORD *)(v35 + 144) == 1 && (*(_DWORD *)(v35 + 4) & 0x800) != 0 )
            {
              v274 = 0LL;
              HIBYTE(v217) = 18;
              *(_OWORD *)v255 = 0LL;
              v256 = 0LL;
              v257 = 0LL;
              v258 = 0LL;
              v259 = 0LL;
              v260 = 0LL;
              LOBYTE(v217) = v217 | 0x10;
              LODWORD(v216) = 0;
              if ( !NtfsLookupInFileRecord(
                      v3,
                      *(__int64 *)v223,
                      (_DWORD *)(*(_QWORD *)v223 + 8LL),
                      48,
                      0LL,
                      0LL,
                      0,
                      0LL,
                      v216,
                      (__int64)v255) )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 460148, 0, *(_QWORD *)v223 + 8LL, *(__int64 *)v223, 0);
                NtfsAttachRepairInfoPriv(v3, 256, 0LL, (_LIST_ENTRY *)0xFB00070574LL);
                v206 = *(_QWORD *)&v226[1];
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(*(__int64 *)&v226[1], 0xC0000102, 0x70574u);
                NtfsRaiseStatusInternal(v206, -1073741566, v223[0] + 8, v223[0], 460148LL);
              }
              v36 = v255[0] + *(unsigned __int16 *)(v255[0] + 20);
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v223 + 320LL) + 136LL));
              v239 = 0LL;
              v37 = *(_DWORD *)(*(_QWORD *)v223 + 8LL);
              if ( v37 == 5 || (v38 = *(_QWORD *)(*(_QWORD *)v223 + 312LL), *(_DWORD *)(v38 + 88) == v37) )
                v38 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v223 + 96LL) + 6312LL);
              Fcb = NtfsCreateFcb(v3, *(__int64 *)v227, (volatile signed __int32 *)v38, *(_QWORD *)v36, 66, 0LL);
              Scb = (__int64)NtfsCreateScb(v3, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
              v232 = Scb;
              if ( (*(_DWORD *)(Scb + 192) & 0x200) != 0 )
              {
                NtfsSnapshotScb(v3, Scb);
                Scb = v232;
              }
              *((_QWORD *)&v274 + 1) = v36 + 66;
              LOWORD(v274) = 2 * *(unsigned __int8 *)(v36 + 64);
              WORD1(v274) = v274;
              Lcb = NtfsCreateLcb(v3, Scb, *(__int64 *)v223, (const void **)&v274, *(_BYTE *)(v36 + 65), 0LL);
              LOBYTE(v226[0]) = 1;
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v223 + 320LL) + 136LL), 1u);
              v239 = *(_QWORD *)(*(_QWORD *)v223 + 320LL);
            }
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v223 + 320LL) + 136LL));
            v239 = 0LL;
            if ( (v217 & 0x10000000) != 0 )
            {
              v262 = 18;
              v278 = 0LL;
              v46 = 18;
              if ( LOBYTE(v226[0]) )
                v46 = 22;
              v262 = v46;
              if ( (*((_DWORD *)FsContext + 1) & 1) != 0 )
                v262 = v46 | 1;
              LOBYTE(v282[23]) = 0;
              v47 = v224[22];
              if ( *(_WORD *)(v47.QuadPart + 190) == 1 )
              {
                NtfsPostUsnChangeWithOverrideOption(v3, v47.LowPart, 0LL, 0LL, 0LL);
              }
              else
              {
                v48 = 0LL;
                if ( (*(_BYTE *)(Lcb[24] + 65LL) & 3) != 2 )
                  v48 = Lcb[24];
                NtfsPostUsnChangeWithOverrideOption(v3, v47.LowPart, 0LL, 0LL, v48);
                NtfsUpdateFileTimestampsForChange(v224[22].QuadPart, (__int64)FsContext, 0);
              }
              v49 = FileObject;
              if ( *(int *)(*(_QWORD *)v227 + 4LL) < 0
                || (v50 = &v282[14], (*((_DWORD *)FileObject + 20) & 0x20000) != 0) )
              {
                v50 = 0LL;
              }
              TxfDeleteFile(v3, 0LL, (__int64)v282, (__int64)v50);
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v223 + 320LL) + 4LL) &= ~0x800u;
              v51 = v225;
              if ( v225 )
              {
                if ( v225 == -1073741608 && (*(_DWORD *)(MEMORY[0xD0] + 136LL) & 0x1000) != 0 )
                {
                  v51 = -1072037844;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC01A002C, 0x706FCu);
                  v225 = -1072037844;
                  v3 = *(_QWORD *)&v226[1];
                }
                TxfRaiseAndAbortAtTopLevelPriv(v3, 0LL, 0, 0, 0, v51, "NtfsCommonCleanup", "Cleanup.c", 11);
              }
              NtfsUpdateFcbTimestamps(Fcb, -1610612720);
              if ( !v225 )
              {
                if ( *(int *)(*(_QWORD *)v227 + 4LL) >= 0 && (*((_DWORD *)v49 + 20) & 0x20000) == 0 )
                {
                  v52 = Lcb;
                  NtfsGetTunneledData(v3, *(__int64 *)v223, *(_BYTE *)(Lcb[24] + 65LL), (__int64)&v282[14]);
                  if ( FsContext )
                    v53 = *((_DWORD *)FsContext + 1);
                  else
                    v53 = 0;
                  if ( (v53 & 0x4000000) != 0 || (v54 = 1, (*(_DWORD *)(*(_QWORD *)(v232 + 176) + 16LL) & 0x400) == 0) )
                    v54 = 0;
                  FsRtlAddToTunnelCacheEx(
                    *(_QWORD *)v227 + 4704LL,
                    *(_QWORD *)(*(_QWORD *)(v232 + 176) + 8LL),
                    v282,
                    &v282[2],
                    *(_BYTE *)(v52[24] + 65LL) & 2 | v54,
                    80,
                    &v282[14]);
                }
                if ( (v217 & 0x2000) == 0 && LOWORD(v224->LowPart) != 1796 )
                  NtfsReportDirNotify(
                    v3,
                    *((_QWORD *)FsContext + 9),
                    *(__int64 *)v227,
                    (unsigned __int16 *)FsContext + 8,
                    *((unsigned __int16 *)FsContext + 16),
                    0LL,
                    (LOWORD(v224->LowPart) == 1795) + 1,
                    2,
                    Fcb,
                    0LL);
              }
            }
            if ( (*((_DWORD *)FsContext + 1) & 2) != 0
              && ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v223 + 320LL) + 4LL) & 0x800) != 0 || (v217 & 0x10000000) != 0) )
            {
              ClearFlagInterlocked((_DWORD *)FsContext + 1, 0x40000);
            }
            else if ( v224[31].LowPart == 128 )
            {
              if ( LOWORD(v224[32].LowPart) )
              {
                QuadPart = v224[64].QuadPart;
                if ( *(_DWORD *)(QuadPart + 36) == 1 )
                {
                  v56 = TxfCurrentWritableVersion(QuadPart, 0, 1);
                  v4 = (void *)v56;
                  v253 = (void *)v56;
                  if ( v56 )
                  {
                    if ( (*(_DWORD *)(v56 + 8) & 4) == 0
                      && (*(_DWORD *)(v224[64].QuadPart + 24) & 1) == 0
                      && ((v224[24].LowPart & 2) != 0 || (*((_DWORD *)FsContext + 1) & 0x40000) != 0) )
                    {
                      v57 = v217;
                      if ( (v217 & 0x10) != 0 )
                      {
                        NtfsCleanupAttributeContext(v3, v255);
                        v57 = v217;
                      }
                      *(_OWORD *)v255 = 0LL;
                      v256 = 0LL;
                      v257 = 0LL;
                      v258 = 0LL;
                      v259 = 0LL;
                      v260 = 0LL;
                      LOBYTE(v217) = v57 | 0x10;
                      LODWORD(v216) = 0;
                      if ( !NtfsLookupInFileRecord(
                              v3,
                              v224[22].QuadPart,
                              (_DWORD *)(v224[22].QuadPart + 8),
                              v224[31].LowPart,
                              (PCUNICODE_STRING)&v224[32],
                              0LL,
                              0,
                              0LL,
                              v216,
                              (__int64)v255)
                        && (v224[62].LowPart & 4) == 0 )
                      {
                        NtfsAttachCorruption_BadOrOrphanFRS(
                          v3,
                          2,
                          460722,
                          0,
                          v224[22].QuadPart + 8,
                          v224[22].QuadPart,
                          0);
                        NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA9000707B2LL);
                        v207 = *(_QWORD *)&v226[1];
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(*(__int64 *)&v226[1], 0xC0000102, 0x707B2u);
                        NtfsRaiseStatusInternal(v207, -1073741566, v224[22].QuadPart + 8, v224[22].QuadPart, 460722LL);
                      }
                      TxfOverwriteAttribute(v3, (__int64)v224, v255, 1);
                      BYTE2(v217) |= 0x80u;
                    }
                  }
                }
              }
            }
            if ( v4 )
              TxfDereferenceTxfVscb(v4);
          }
        }
        if ( (v217 & 0x100000) != 0 || !NtfsIsFileStillValid(*(__int64 *)v223) )
        {
LABEL_282:
          v271 = v239;
          if ( v240 != 2 )
          {
            if ( v240 != 3 )
            {
              if ( v240 == 4 )
              {
                v78 = FileObject;
                *((_DWORD *)FileObject + 20) |= 0x4000u;
                if ( *((_BYTE *)FsContext + 88) == 4 && (*((_DWORD *)FsContext + 1) & 0x400) != 0 )
                {
                  v238 = 0;
                  v237 = 0;
                  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v227 + 6864LL), 1u);
                  v238 = 1;
                  ExAcquireResourceExclusiveLite(&stru_1C00A3EE0, 1u);
                  v237 = 1;
                  ClearFlagInterlocked((_DWORD *)FsContext + 1, 1024);
                  *(_DWORD *)(*(_QWORD *)v227 + 6968LL) &= ~2u;
                  *(_QWORD *)(*(_QWORD *)v227 + 6992LL) = 0LL;
                  if ( !--dword_1C00A3F70 )
                    NtfsSendGlobalCorruptionActionEvent(v3);
                  ExReleaseResourceLite(&stru_1C00A3EE0);
                  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v227 + 6864LL));
                }
                v79 = *(_QWORD *)v227;
                if ( *(PFILE_OBJECT *)(*(_QWORD *)v227 + 1480LL) == v78 )
                {
                  v80 = *(_QWORD *)(*(_QWORD *)v227 + 72LL);
                  if ( v80 )
                  {
                    NtfsAcquireExclusiveFcb(v3, *(_QWORD *)(v80 + 176), *(_QWORD *)(*(_QWORD *)v227 + 72LL), 0);
                    *(_QWORD *)(*(_QWORD *)v227 + 5432LL) = 0x7FFFFFFFFFFFFFFFLL;
                    *(_QWORD *)(*(_QWORD *)v227 + 5440LL) = 0LL;
                    *(_QWORD *)(*(_QWORD *)v227 + 1480LL) = 0LL;
                    NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v227 + 72LL) + 176LL), 0);
                    v79 = *(_QWORD *)v227;
                  }
                }
                if ( (*(_DWORD *)(v79 + 4) & 2) != 0
                  && (PFILE_OBJECT)(*(_QWORD *)(v79 + 1472) & 0xFFFFFFFFFFFFFFFEuLL) == v78 )
                {
                  v81 = *(_DWORD *)(v3 + 12);
                  if ( (v81 & 0x200) == 0 )
                  {
                    *(_DWORD *)(v3 + 12) = v81 | 0x200;
                    NtfsRaiseStatusInternal(*(__int64 *)&v226[1], -1073741608, 0, 0, 461361LL);
                  }
                  if ( *(PFILE_OBJECT *)(v79 + 1472) == (PFILE_OBJECT)((char *)v78 + 1) )
                  {
                    NtfsSendBeginDismountEvent(v3);
                    if ( (*(_DWORD *)(*(_QWORD *)v227 + 24LL) & 0x40000) != 0 )
                    {
                      v82 = *(_QWORD *)(*(_QWORD *)v227 + 64LL);
                      if ( !v82 || (*(_DWORD *)(v82 + 192) & 0x20000) != 0 )
                        NtfsPurgeLogFile(*(__int64 *)v227, v3);
                    }
                    NtfsPerformDismountOnVcb(v3, 3, 0LL);
                    v79 = *(_QWORD *)v227;
                  }
                  else if ( (*((_DWORD *)v78 + 20) & 0x1000) != 0 )
                  {
                    if ( (v217 & 0x80000) != 0 && (v217 & 0x100000) == 0 )
                    {
                      if ( NtfsIsFileStillValid(*(__int64 *)v223) )
                      {
                        NtfsReleaseFcbEx(v3, v224[22].QuadPart, 0);
                        NtfsFlushVolume(v3, *(_QWORD *)v227, 6LL, v83);
                        NtfsAcquireExclusiveFcb(v3, v224[22].QuadPart, (__int64)v224, 8);
                      }
                      v79 = *(_QWORD *)v227;
                    }
                    if ( *(_DWORD *)(v79 + 256) == 1 && *(_DWORD *)(v79 + 260) - *(_DWORD *)(v79 + 268) == 1 )
                    {
                      NtfsSendBeginDismountEvent(v3);
                      NtfsPerformDismountOnVcb(v3, 3, 0LL);
                      v79 = *(_QWORD *)v227;
                    }
                  }
                  ClearFlagInterlocked((_DWORD *)(v79 + 4), 32770);
                  *(_QWORD *)(*(_QWORD *)v227 + 1472LL) = 0LL;
                  v84 = BYTE2(v217) | 2;
                  BYTE2(v217) = v84;
                  if ( (v84 & 8) != 0 && (v84 & 0x10) == 0 && NtfsIsFileStillValid(*(__int64 *)v223) && !v225 )
                  {
                    if ( *(_DWORD *)(*(_QWORD *)v227 + 2156LL) == -1073741202 )
                    {
                      *(_DWORD *)(*(_QWORD *)v227 + 2156LL) = 0;
                      NtfsPostSpecial(v3, v227[0], (unsigned int)NtfsDeleteUsnSpecial, v227[0] + 2144, 13);
                    }
                    if ( !v225 )
                    {
                      v79 = *(_QWORD *)v227;
                      v85 = *(_DWORD *)(*(_QWORD *)v227 + 4488LL);
                      if ( (v85 & 0x40) != 0 && (v85 & 0xE00) != 0 )
                        NtfsPostRepairQuotaIndex(v3);
                    }
                  }
                }
                v86 = 512;
LABEL_328:
                v87 = FileObject;
                goto LABEL_681;
              }
              if ( v240 != 6 )
              {
                if ( (!v3 || (*(_DWORD *)(v3 + 16) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x800) != 0 )
                {
                  McTemplateU0q_EtwWriteTransfer((__int64)&NtfsLog_Context, &cleanup_c4553, v240);
                }
                KeBugCheckEx(0x24u, 0xAD000711CEuLL, v240, 0LL, 0LL);
              }
            }
            NtfsSnapshotScb(v3, (__int64)v224);
            v88 = v224;
            LowPart = v224[31].LowPart;
            if ( LowPart == 128 && LOWORD(v224->LowPart) == 1797
              || LowPart == 160
              && LOWORD(v224[32].LowPart) == 8
              && *(_QWORD *)v224[33].QuadPart == 0x30003300490024LL
              && (unsigned __int16)(LOWORD(v224->LowPart) - 1795) <= 1u )
            {
              FsRtlCheckOplock((POPLOCK)&v224[11], Irp, 0LL, 0LL, 0LL);
              v88 = v224;
            }
            v90 = FileObject;
            NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v88, 1);
            *((_DWORD *)v90 + 20) |= 0x4000u;
            if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
            {
              if ( v240 == 6 )
              {
                FsRtlNotifyCleanup(
                  *(PNOTIFY_SYNC *)(*(_QWORD *)v227 + 1464LL),
                  (PLIST_ENTRY)(*(_QWORD *)v227 + 1448LL),
                  FsContext);
                ClearFlagInterlocked((_DWORD *)FsContext + 1, 0x800000);
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v227 + 2424LL));
              }
              else
              {
                FsRtlNotifyCleanup((PNOTIFY_SYNC)v224[94].QuadPart, (PLIST_ENTRY)&v224[92], FsContext);
                ClearFlagInterlocked((_DWORD *)FsContext + 1, 0x800000);
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v227 + 2420LL));
              }
              v3 = *(_QWORD *)&v226[1];
              v23 = v229;
            }
            if ( (v217 & 0x80000) != 0 && (v217 & 0x100000) == 0 )
            {
              v91 = v224;
              if ( LOWORD(v224->LowPart) != 1795 )
                goto LABEL_384;
              if ( NtfsIsFileStillValid(*(__int64 *)v223) )
              {
                if ( (v217 & 0x100) != 0 )
                {
                  if ( v23 )
                  {
                    v241 = (_QWORD *)v23;
                    if ( (*(_DWORD *)(v23 + 4) & 2) != 0 )
                    {
                      v241 = 0LL;
                      v23 = 0LL;
                      v229 = 0LL;
                      v93 = 0LL;
                      v232 = 0LL;
                      goto LABEL_353;
                    }
                  }
                  else
                  {
                    NextParentLcb = NtfsGetNextParentLcb(v3, *(__int64 *)v223, 0LL);
                    v241 = (_QWORD *)NextParentLcb;
                    if ( NextParentLcb )
                    {
                      v93 = *(_QWORD *)(NextParentLcb + 24);
                      v232 = v93;
                      if ( v93 )
                        Fcb = *(_QWORD *)(v93 + 176);
LABEL_353:
                      if ( v93 )
                      {
                        v86 = 512;
                      }
                      else
                      {
                        v275 = 0LL;
                        *(_OWORD *)v255 = 0LL;
                        v256 = 0LL;
                        v257 = 0LL;
                        v258 = 0LL;
                        v259 = 0LL;
                        v260 = 0LL;
                        v220 = v217 | 0x10;
                        LODWORD(v216) = 0;
                        if ( !NtfsLookupInFileRecord(
                                v3,
                                *(__int64 *)v223,
                                (_DWORD *)(*(_QWORD *)v223 + 8LL),
                                48,
                                0LL,
                                0LL,
                                0,
                                0LL,
                                v216,
                                (__int64)v255) )
                        {
                          NtfsAttachCorruption_BadOrOrphanFRS(
                            v3,
                            2,
                            461664,
                            0,
                            *(_QWORD *)v223 + 8LL,
                            *(__int64 *)v223,
                            0);
                          NtfsAttachRepairInfoPriv(v3, 256, 0LL, (_LIST_ENTRY *)0xFC00070B60LL);
                          v208 = *(_QWORD *)&v226[1];
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(*(__int64 *)&v226[1], 0xC0000102, 0x70B60u);
                          NtfsRaiseStatusInternal(v208, -1073741566, v223[0] + 8, v223[0], 461664LL);
                        }
                        v94 = v255[0] + *(unsigned __int16 *)(v255[0] + 20);
                        v95 = *(_DWORD *)(*(_QWORD *)v223 + 8LL);
                        if ( v95 == 5 || (v96 = *(_QWORD *)(*(_QWORD *)v223 + 312LL), *(_DWORD *)(v96 + 88) == v95) )
                          v96 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v223 + 96LL) + 6312LL);
                        Fcb = NtfsCreateFcb(
                                v3,
                                *(__int64 *)v227,
                                (volatile signed __int32 *)v96,
                                *(_QWORD *)v94,
                                66,
                                0LL);
                        v97 = (__int64)NtfsCreateScb(v3, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
                        v232 = v97;
                        v86 = 512;
                        if ( (*(_DWORD *)(v97 + 192) & 0x200) != 0 )
                        {
                          NtfsSnapshotScb(v3, v97);
                          v97 = v232;
                        }
                        *((_QWORD *)&v275 + 1) = v94 + 66;
                        LOWORD(v275) = 2 * *(unsigned __int8 *)(v94 + 64);
                        WORD1(v275) = v275;
                        NtfsCreateLcb(v3, v97, *(__int64 *)v223, (const void **)&v275, *(_BYTE *)(v94 + 65), 0LL);
                        LOBYTE(v226[0]) = 1;
                        NtfsCleanupAttributeContext(v3, v255);
                        LOBYTE(v217) = v220 & 0xEF;
                      }
                      NtfsDeleteFile(v3, v223[0], 0LL, 0LL);
                      --*(_WORD *)(*(_QWORD *)v223 + 190LL);
                      LOBYTE(v217) = v217 | 0x20;
                      v98 = *(_QWORD *)v227;
                      if ( *(int *)(*(_QWORD *)v227 + 4LL) >= 0 )
                      {
                        FsRtlDeleteKeyFromTunnelCache(
                          (TUNNEL *)(*(_QWORD *)v227 + 4704LL),
                          *(_QWORD *)(*(_QWORD *)v223 + 8LL));
                        v98 = *(_QWORD *)v227;
                      }
                      v241 = 0LL;
                      if ( !v225 )
                      {
                        v99 = BYTE1(v217);
                        if ( (v217 & 0x2000) == 0 )
                        {
                          NtfsReportDirNotify(
                            v3,
                            *((_QWORD *)FsContext + 9),
                            v98,
                            (unsigned __int16 *)FsContext + 8,
                            *((unsigned __int16 *)FsContext + 16),
                            0LL,
                            2,
                            2,
                            Fcb,
                            0LL);
                          v99 = BYTE1(v217);
                        }
                        BYTE1(v217) = v99 | 2;
                        ClearFlagInterlocked((_DWORD *)FsContext + 1, 112);
                        v87 = FileObject;
                        goto LABEL_681;
                      }
                      goto LABEL_328;
                    }
                  }
                  v93 = v232;
                  goto LABEL_353;
                }
                if ( v23 )
                {
                  v100 = *(_DWORD *)(v23 + 4);
                  if ( ((v100 & 1) != 0
                     || (*(_BYTE *)(*(_QWORD *)(v23 + 192) + 65LL) & 3) != 0
                     && (*(_DWORD *)(*(_QWORD *)(v23 + 48) + 4LL) & 0x20) != 0)
                    && (*((_DWORD *)FsContext + 2) & 0x10000) != 0
                    && (v100 & 0x40) == 0
                    && !*(_QWORD *)(v3 + 384) )
                  {
                    v101 = *(_QWORD *)(*(_QWORD *)v227 + 200LL);
                    if ( *(_QWORD *)(v23 + 24) != v101 )
                    {
                      if ( v101 )
                      {
                        NtfsRenameToPrivateDir(
                          v3,
                          (__int64)Irp,
                          *(__int64 *)v223,
                          (__int64)v224,
                          v23,
                          v232,
                          *((_DWORD *)FsContext + 1),
                          v226);
                        HIBYTE(v217) |= 0x80u;
                        goto LABEL_378;
                      }
                    }
                  }
                }
                v79 = *(_QWORD *)v223;
                if ( *(_DWORD *)(*(_QWORD *)v223 + 24LL) != 1
                  || (v217 & 4) == 0
                  || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v223 + 96LL) + 8492LL) > (unsigned int)NtfsMaxDelayCloseCount )
                {
                  goto LABEL_378;
                }
                v91 = v224;
                if ( (v224[24].LowPart & 0x1000000) == 0 )
                {
                  SetFlagInterlocked((unsigned int *)&v224[24], 0x200000u);
                  v86 = 512;
                  v87 = v90;
                  goto LABEL_681;
                }
LABEL_384:
                v86 = 512;
                v87 = v90;
                goto LABEL_682;
              }
            }
LABEL_378:
            v86 = 512;
            v87 = v90;
            goto LABEL_681;
          }
          if ( (v224[24].LowPart & 0x20) != 0
            || (v217 & 0x80000) == 0
            || (v217 & 0x100000) != 0
            || !NtfsIsFileStillValid(v224[22].QuadPart) )
          {
            v86 = 512;
          }
          else
          {
            NtfsUpdateScbFromAttribute(v3, (__int64)v224, 0LL);
            v86 = 512;
          }
          NtfsClearSfioReservation(v3, Irp, (__int64)FileObject, *(__int64 *)v227, v224, (__int64)FsContext);
          NtfsSnapshotScb(v3, (__int64)v224);
          v79 = (__int64)v224;
          v102 = v224[31].LowPart;
          if ( v102 == 128 && LOWORD(v224->LowPart) == 1797
            || v102 == 160
            && LOWORD(v224[32].LowPart) == 8
            && *(_QWORD *)v224[33].QuadPart == 0x30003300490024LL
            && (unsigned __int16)(LOWORD(v224->LowPart) - 1795) <= 1u )
          {
            FsRtlCheckOplock((POPLOCK)&v224[11], Irp, 0LL, 0LL, 0LL);
            v79 = (__int64)v224;
          }
          if ( *(_WORD *)v79 == 1797 && *(_QWORD *)(v79 + 568) )
          {
            RequestorProcess = IoGetRequestorProcess(Irp);
            v87 = FileObject;
            FsRtlFastUnlockAll((PFILE_LOCK)v224[71].QuadPart, FileObject, RequestorProcess, 0LL);
            v79 = (__int64)v224;
          }
          else
          {
            v87 = FileObject;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v79 + 184) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v79 == 1797
            && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)(v79 + 88)),
                v79 = (__int64)v224,
                IsFastIoPossible) )
          {
            if ( v224[54].HighPart
              || (v105 = v224[71], v105.QuadPart) && *(_BYTE *)(v105.QuadPart + 16)
              || (v106 = v224[23], (*(_DWORD *)(v106.QuadPart + 4) & 0x2000000) != 0)
              || (v224[62].LowPart & 0x4000000) != 0
              || v224[64].QuadPart
              || *(_QWORD *)(v106.QuadPart + 40) )
            {
              v107 = 2;
            }
            else
            {
              v107 = 1;
            }
          }
          else
          {
            v107 = 0;
          }
          *(_BYTE *)(v79 + 5) = v107;
          if ( (v217 & 0x80000) == 0 || (v217 & 0x100000) != 0 || !NtfsIsFileStillValid(*(__int64 *)v223) )
          {
            *((_DWORD *)v87 + 20) |= 0x4000u;
            if ( (v217 & 0x80000) == 0 || !NtfsIsFileStillValid(*(__int64 *)v223) )
              TruncateSize = &NtfsLarge0;
            goto LABEL_681;
          }
          NtfsUpdateScbFromFileObject((__int64)v87, (__int64)v224, 1);
          *((_DWORD *)v87 + 20) |= 0x4000u;
          if ( v225 )
          {
LABEL_681:
            v91 = v224;
            goto LABEL_682;
          }
          if ( v23 )
          {
            if ( (v108 = *(_DWORD *)(v23 + 4), (v108 & 1) == 0)
              && ((*(_BYTE *)(*(_QWORD *)(v23 + 192) + 65LL) & 3) == 0
               || (*(_DWORD *)(*(_QWORD *)(v23 + 48) + 4LL) & 0x20) == 0)
              || *(_DWORD *)(v23 + 188) != 1 )
            {
              if ( (*(_DWORD *)(v23 + 4) & 1) == 0
                && ((*(_BYTE *)(*(_QWORD *)(v23 + 192) + 65LL) & 3) == 0
                 || (*(_DWORD *)(*(_QWORD *)(v23 + 48) + 4LL) & 0x20) == 0) )
              {
                goto LABEL_510;
              }
              v109 = FsContext;
              if ( (*((_DWORD *)FsContext + 2) & 0x10000) == 0 )
                goto LABEL_510;
              v110 = (v108 & 0x40) == 0;
              goto LABEL_505;
            }
          }
          if ( (v217 & 0x100) != 0 && (*(_DWORD *)(*(_QWORD *)v223 + 4LL) & 0x8000) != 0 )
          {
            NtfsPostSpecial(v3, v227[0], (unsigned int)NtfsDeleteUsnSpecial, v227[0] + 2144, 13);
            BYTE1(v217) &= ~1u;
            ++*(_WORD *)(*(_QWORD *)v223 + 188LL);
            *(_DWORD *)(*(_QWORD *)v223 + 4LL) &= ~0x20u;
            if ( v23 )
            {
              ClearFlagInterlocked((_DWORD *)(v23 + 4), 1);
            }
            else
            {
              while ( 1 )
              {
                v111 = NtfsGetNextParentLcb(v3, *(__int64 *)v223, v23);
                v23 = v111;
                v229 = v111;
                if ( !v111 )
                  break;
                ClearFlagInterlocked((_DWORD *)(v111 + 4), 1);
              }
            }
            goto LABEL_510;
          }
          if ( (v217 & 0x100) != 0 )
          {
            if ( v23 )
            {
              v241 = (_QWORD *)v23;
            }
            else
            {
              for ( k = *(_QWORD **)(*(_QWORD *)v223 + 48LL); ; k = (_QWORD *)*k )
              {
                v279 = k;
                if ( k == (_QWORD *)(*(_QWORD *)v223 + 48LL) )
                  break;
                v241 = k - 7;
                if ( (*((_DWORD *)k - 13) & 2) == 0 )
                {
                  v113 = *(k - 4);
                  v232 = v113;
                  if ( v113 )
                    Fcb = *(_QWORD *)(v113 + 176);
                  goto LABEL_445;
                }
              }
            }
            v113 = v232;
LABEL_445:
            if ( v113 )
            {
              v118 = v217;
            }
            else
            {
              v276 = 0LL;
              *(_OWORD *)v255 = 0LL;
              v256 = 0LL;
              v257 = 0LL;
              v258 = 0LL;
              v259 = 0LL;
              v260 = 0LL;
              v221 = v217 | 0x10;
              v241 = 0LL;
              LODWORD(v216) = 0;
              if ( !NtfsLookupInFileRecord(
                      v3,
                      *(__int64 *)v223,
                      (_DWORD *)(*(_QWORD *)v223 + 8LL),
                      48,
                      0LL,
                      0LL,
                      0,
                      0LL,
                      v216,
                      (__int64)v255) )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 462136, 0, *(_QWORD *)v223 + 8LL, *(__int64 *)v223, 0);
                NtfsAttachRepairInfoPriv(v3, 256, 0LL, (_LIST_ENTRY *)0xFD00070D38LL);
                v209 = *(_QWORD *)&v226[1];
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(*(__int64 *)&v226[1], 0xC0000102, 0x70D38u);
                NtfsRaiseStatusInternal(v209, -1073741566, v223[0] + 8, v223[0], 462136LL);
              }
              v114 = v255[0] + *(unsigned __int16 *)(v255[0] + 20);
              v115 = *(_DWORD *)(*(_QWORD *)v223 + 8LL);
              if ( v115 == 5 || (v116 = *(_QWORD *)(*(_QWORD *)v223 + 312LL), *(_DWORD *)(v116 + 88) == v115) )
                v116 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v223 + 96LL) + 6312LL);
              Fcb = NtfsCreateFcb(v3, *(__int64 *)v227, (volatile signed __int32 *)v116, *(_QWORD *)v114, 66, 0LL);
              v117 = (__int64)NtfsCreateScb(v3, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
              v232 = v117;
              if ( (*(_DWORD *)(v117 + 192) & 0x200) != 0 )
              {
                NtfsSnapshotScb(v3, v117);
                v117 = v232;
              }
              *((_QWORD *)&v276 + 1) = v114 + 66;
              LOWORD(v276) = 2 * *(unsigned __int8 *)(v114 + 64);
              WORD1(v276) = v276;
              NtfsCreateLcb(v3, v117, *(__int64 *)v223, (const void **)&v276, *(_BYTE *)(v114 + 65), 0LL);
              LOBYTE(v226[0]) = 1;
              NtfsCleanupAttributeContext(v3, v255);
              v118 = v221 & 0xEF;
              v113 = v232;
            }
            LOBYTE(v217) = v118 & 0xFB;
            LOBYTE(v282[23]) = 0;
            if ( (v217 & 0x2000) != 0
              || !v113
              || !*((_QWORD *)FsContext + 9)
              || *(int *)(*(_QWORD *)v227 + 4LL) < 0
              || (*((_DWORD *)v87 + 20) & 0x20000) != 0 )
            {
              NtfsDeleteFile(v3, v223[0], (__int64)v282, 0LL);
            }
            else
            {
              NtfsDeleteFile(v3, v223[0], (__int64)v282, (__int64)&v282[14]);
              NtfsGetTunneledData(
                v3,
                *(__int64 *)v223,
                *(_BYTE *)(*(_QWORD *)(*((_QWORD *)FsContext + 9) + 192LL) + 65LL),
                (__int64)&v282[14]);
              if ( (*((_DWORD *)FsContext + 1) & 0x4000000) != 0
                || (v119 = 1, (*(_DWORD *)(*(_QWORD *)(v232 + 176) + 16LL) & 0x400) == 0) )
              {
                v119 = 0;
              }
              FsRtlAddToTunnelCacheEx(
                *(_QWORD *)v227 + 4704LL,
                *(_QWORD *)(*(_QWORD *)(v232 + 176) + 8LL),
                v282,
                &v282[2],
                (BYTE1(v282[23]) != 0 ? 2 : 0) | v119,
                80,
                &v282[14]);
            }
            --*(_WORD *)(*(_QWORD *)v223 + 190LL);
            LOBYTE(v217) = v217 | 0x20;
            v241 = 0LL;
            if ( !v225 )
            {
              v120 = BYTE1(v217);
              if ( (v217 & 0x2000) == 0 )
              {
                NtfsReportDirNotify(
                  v3,
                  *((_QWORD *)FsContext + 9),
                  *(__int64 *)v227,
                  (unsigned __int16 *)FsContext + 8,
                  *((unsigned __int16 *)FsContext + 16),
                  0LL,
                  1,
                  2,
                  Fcb,
                  0LL);
                v120 = BYTE1(v217);
              }
              BYTE1(v217) = v120 | 2;
              ClearFlagInterlocked((_DWORD *)FsContext + 1, 112);
              TruncateSize = &NtfsLarge0;
            }
          }
          else
          {
            if ( !v23 )
              goto LABEL_510;
            BYTE1(v217) |= 0x40u;
            if ( (v217 & 0x10000000) == 0 )
            {
              v121 = NtfsFindMatchingLcbPair((_QWORD *)v23);
              v241 = v121;
              if ( v121 )
              {
                if ( *((_DWORD *)v121 + 47) )
                  BYTE1(v217) &= ~0x40u;
              }
            }
            if ( (v217 & 0x4000) == 0 || *(_WORD *)(*(_QWORD *)v223 + 190LL) <= 1u )
            {
              if ( (v217 & 0x4000) == 0 )
                goto LABEL_510;
              BYTE1(v217) &= ~0x40u;
              v109 = FsContext;
              if ( (*((_DWORD *)FsContext + 2) & 0x10000) == 0 )
                goto LABEL_510;
              v110 = (*(_DWORD *)(v23 + 4) & 0x40) == 0;
LABEL_505:
              if ( v110 && !*(_QWORD *)(v3 + 384) )
              {
                v127 = *(_QWORD *)(*(_QWORD *)v227 + 200LL);
                if ( *(_QWORD *)(v23 + 24) != v127 )
                {
                  if ( v127 )
                  {
                    NtfsRenameToPrivateDir(v3, (__int64)Irp, *(__int64 *)v223, (__int64)v224, v23, v232, v109[1], v226);
                    HIBYTE(v217) |= 0x80u;
                  }
                }
              }
              goto LABEL_510;
            }
            NtfsAcquireExclusiveScbEx((_QWORD *)v3, v232, 0);
            LOBYTE(v226[0]) = 1;
            v122 = v223[0];
            if ( *(_QWORD *)(*(_QWORD *)v223 + 120LL) )
            {
              NtfsAcquireSharedFcb(
                v3,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v227 + 160LL) + 176LL),
                *(_QWORD *)(*(_QWORD *)v227 + 160LL),
                0);
              LOBYTE(v217) = v217 | 2;
              NtfsAcquireQuotaControl(v3, *(_QWORD *)(*(_QWORD *)v223 + 120LL));
              v122 = v223[0];
            }
            LOBYTE(v217) = v217 & 0xFB;
            if ( (v217 & 0x10000000) != 0 )
            {
              NtfsCheckpointCurrentTransaction(v3);
              LOBYTE(v217) = v217 | 0x20;
            }
            else
            {
              v123 = 0LL;
              if ( (*(_BYTE *)(*(_QWORD *)(v23 + 192) + 65LL) & 3) != 2 )
                v123 = *(_QWORD *)(v23 + 192);
              NtfsPostUsnChangeWithOverrideOption(v3, v122, 0LL, 0LL, v123);
              LOBYTE(v282[23]) = 0;
              if ( (v217 & 0x2000) != 0 || *(int *)(*(_QWORD *)v227 + 4LL) < 0 || (*((_DWORD *)v87 + 20) & 0x20000) != 0 )
              {
                NtfsRemoveLink(v3, *(__int64 *)v223, v232, (const void **)(v23 + 72), (__int64)v282, 0LL);
              }
              else
              {
                NtfsRemoveLink(v3, *(__int64 *)v223, v232, (const void **)(v23 + 72), (__int64)v282, (__int64)&v282[14]);
                NtfsGetTunneledData(v3, *(__int64 *)v223, *(_BYTE *)(*(_QWORD *)(v23 + 192) + 65LL), (__int64)&v282[14]);
                if ( (*((_DWORD *)FsContext + 1) & 0x4000000) != 0
                  || (v124 = 1, (*(_DWORD *)(*(_QWORD *)(v232 + 176) + 16LL) & 0x400) == 0) )
                {
                  v124 = 0;
                }
                FsRtlAddToTunnelCacheEx(
                  *(_QWORD *)v227 + 4704LL,
                  *(_QWORD *)(*(_QWORD *)(v232 + 176) + 8LL),
                  v282,
                  &v282[2],
                  v124 | *(_BYTE *)(*(_QWORD *)(v23 + 192) + 65LL) & 2,
                  80,
                  &v282[14]);
              }
              NtfsCheckpointCurrentTransaction(v3);
              LOBYTE(v217) = v217 | 0x20;
              --*(_WORD *)(*(_QWORD *)v223 + 190LL);
              NtfsRemovePrefix(v3, v23);
              if ( (*(_DWORD *)(v23 + 4) & 0x20) != 0 )
              {
                NtfsRemoveHashEntry(
                  v3,
                  (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v23 + 48) + 96LL) + 4992LL),
                  *(_DWORD *)(v23 + 184),
                  v23);
                *(_DWORD *)(v23 + 184) = 0;
                ClearFlagInterlocked((_DWORD *)(v23 + 4), 32);
              }
              SetFlagInterlocked((unsigned int *)(v23 + 4), 2u);
              *(_DWORD *)(v23 + 180) = 0;
              *(_DWORD *)(v23 + 156) = 0;
              v125 = (__int64)v241;
              if ( v241 )
              {
                NtfsRemovePrefix(v3, (__int64)v241);
                if ( (*(_DWORD *)(v125 + 4) & 0x20) != 0 )
                {
                  NtfsRemoveHashEntry(
                    v3,
                    (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v125 + 48) + 96LL) + 4992LL),
                    *(_DWORD *)(v125 + 184),
                    v125);
                  *(_DWORD *)(v125 + 184) = 0;
                  ClearFlagInterlocked((_DWORD *)(v125 + 4), 32);
                }
                SetFlagInterlocked((unsigned int *)(v125 + 4), 2u);
                v126 = (__int64)v241;
                *((_DWORD *)v241 + 45) = 0;
                *(_DWORD *)(v126 + 156) = 0;
              }
            }
            NtfsUpdateFcbTimestamps(Fcb, -1610612720);
            if ( (v217 & 0x2000) == 0 && (v225 & 0x80000000) == 0 && (v217 & 0x10000000) == 0 )
              NtfsReportDirNotify(
                v3,
                *((_QWORD *)FsContext + 9),
                *(__int64 *)v227,
                (unsigned __int16 *)FsContext + 8,
                *((unsigned __int16 *)FsContext + 16),
                0LL,
                1,
                2,
                Fcb,
                0LL);
            v247 = 0LL;
            if ( (v225 & 0x80000000) == 0 )
              NtfsUpdateFileTimestampsForChange(*(__int64 *)v223, (__int64)FsContext, 0);
            *((_DWORD *)v87 + 20) &= ~0x4000u;
            NtfsUpdateScbFromFileObject((__int64)v87, (__int64)v224, 1);
            *((_DWORD *)v87 + 20) |= 0x4000u;
          }
LABEL_510:
          v91 = v224;
          if ( v224[25].LowPart != 1 && (v217 & 0x800000) == 0 || !*(_WORD *)(*(_QWORD *)v223 + 188LL) || v225 )
            goto LABEL_620;
          if ( (v217 & 0x400) == 0 && (v217 & 0x800000) == 0 )
          {
            if ( v224[31].LowPart && (v224[24].LowPart & 4) != 0 )
            {
              if ( (v217 & 0x40000000) == 0 && (v217 & 0x4000) == 0 && (*(_DWORD *)(*(_QWORD *)v223 + 4LL) & 0x100) == 0 )
              {
                NtfsPrepareForUpdateDuplicate(v3, v223[0], (unsigned int)&v247, (unsigned int)&v232, 1, 0);
                v91 = v224;
              }
              if ( (v91[24].LowPart & 8) != 0 )
              {
                *(_OWORD *)v255 = 0LL;
                v256 = 0LL;
                v257 = 0LL;
                v258 = 0LL;
                v259 = 0LL;
                v260 = 0LL;
                LOBYTE(v217) = v217 | 0x10;
                LODWORD(v216) = 0;
                if ( !NtfsLookupInFileRecord(
                        v3,
                        v91[22].QuadPart,
                        (_DWORD *)(v91[22].QuadPart + 8),
                        v91[31].LowPart,
                        (PCUNICODE_STRING)&v91[32],
                        0LL,
                        0,
                        0LL,
                        v216,
                        (__int64)v255)
                  && (v224[62].LowPart & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 462947, 0, v224[22].QuadPart + 8, v224[22].QuadPart, 0);
                  NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA900071063LL);
                  v210 = *(_QWORD *)&v226[1];
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(*(__int64 *)&v226[1], 0xC0000102, 0x71063u);
                  NtfsRaiseStatusInternal(v210, -1073741566, v224[22].QuadPart + 8, v224[22].QuadPart, 462947LL);
                }
                NtfsChangeAttributeValue(v3, *(__int64 *)v223, v224[4].LowPart, 0LL, 0, 1, 1u, 0, 0, v255);
                v128 = v224;
                if ( ((v224[4].LowPart + 7) & 0xFFFFFFF8) != v224[3].LowPart )
                {
                  v129.QuadPart = (v224[4].LowPart + 7) & 0xFFFFFFF8;
                  v130 = v224[24].LowPart;
                  if ( (v130 & 0x20000) != 0 && v224[3].QuadPart > v129.QuadPart && v224[56].QuadPart > v129.QuadPart )
                  {
                    if ( (v130 & 0x200) != 0 )
                    {
                      v23 = v229;
                      v3 = *(_QWORD *)&v226[1];
                    }
                    v224[56] = v129;
                    v128 = v224;
                  }
                  v128[3] = v129;
                  v128 = v224;
                }
              }
              else
              {
                NtfsWriteFileSizes(v3, (_DWORD)v91, 0, 0, 1, 1);
                v128 = v224;
              }
              NtfsUpdateScbFromFileObject((__int64)v87, (__int64)v128, 1);
              v91 = v224;
            }
LABEL_620:
            if ( v225 )
              goto LABEL_657;
            if ( v91[25].LowPart != 1 )
              goto LABEL_657;
            if ( !*(_WORD *)(*(_QWORD *)v223 + 188LL) )
              goto LABEL_657;
            if ( (v217 & 0x400) != 0 )
              goto LABEL_657;
            if ( *((_QWORD *)v87 + 5) != v91[35].QuadPart + 16 )
              goto LABEL_657;
            v147 = v91[31].LowPart;
            if ( !v147 || v147 == 32 && v91[22].QuadPart == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v227 + 48LL) + 176LL) )
              goto LABEL_657;
            if ( (v91[24].LowPart & 1) == 0 )
              goto LABEL_657;
            BYTE2(v217) |= 1u;
            if ( (v217 & 0x40000000) == 0 && (v217 & 0x4000) == 0 && (*(_DWORD *)(*(_QWORD *)v223 + 4LL) & 0x100) == 0 )
            {
              NtfsPrepareForUpdateDuplicate(v3, v223[0], (unsigned int)&v247, (unsigned int)&v232, 1, 0);
              v91 = v224;
            }
            v148 = v91[24].LowPart;
            if ( (v148 & 8) != 0 )
            {
              if ( ((v91[4].LowPart + 7) & 0xFFFFFFF8) < v91[3].LowPart )
              {
                if ( (v217 & 0x10) != 0 )
                {
                  NtfsCleanupAttributeContext(v3, v255);
                  v91 = v224;
                }
                *(_OWORD *)v255 = 0LL;
                v256 = 0LL;
                v257 = 0LL;
                v258 = 0LL;
                v259 = 0LL;
                v260 = 0LL;
                LOBYTE(v217) = v217 | 0x10;
                LODWORD(v216) = 0;
                if ( !NtfsLookupInFileRecord(
                        v3,
                        v91[22].QuadPart,
                        (_DWORD *)(v91[22].QuadPart + 8),
                        v91[31].LowPart,
                        (PCUNICODE_STRING)&v91[32],
                        0LL,
                        0,
                        0LL,
                        v216,
                        (__int64)v255)
                  && (v224[62].LowPart & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 463150, 0, v224[22].QuadPart + 8, v224[22].QuadPart, 0);
                  NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA90007112ELL);
                  v212 = *(_QWORD *)&v226[1];
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(*(__int64 *)&v226[1], 0xC0000102, 0x7112Eu);
                  NtfsRaiseStatusInternal(v212, -1073741566, v224[22].QuadPart + 8, v224[22].QuadPart, 463150LL);
                }
                NtfsChangeAttributeValue(v3, *(__int64 *)v223, v224[4].LowPart, 0LL, 0, 1, 1u, 0, 0, v255);
                v152 = v224;
                v153.QuadPart = (v224[4].LowPart + 7) & 0xFFFFFFF8;
                v154 = v224[24].LowPart;
                if ( (v154 & 0x20000) != 0 && v224[3].QuadPart > v153.QuadPart && v224[56].QuadPart > v153.QuadPart )
                {
                  if ( (v154 & 0x200) != 0 )
                  {
                    v23 = v229;
                    v3 = *(_QWORD *)&v226[1];
                  }
                  v224[56] = v153;
                  v152 = v224;
                }
                v152[3] = v153;
                v224[57] = v153;
                v91 = v224;
              }
              goto LABEL_656;
            }
            v149 = v91[3];
            if ( !v149.QuadPart )
            {
LABEL_656:
              NtfsUpdateScbFromFileObject((__int64)v87, (__int64)v91, 1);
              v91 = v224;
LABEL_657:
              HighPart = v91[24].HighPart;
              if ( HighPart )
              {
                if ( v91[25].LowPart == HighPart + 1 && !v91[54].HighPart && (*((_BYTE *)FsContext + 104) & 7) != 0 )
                {
                  v156 = v91[35];
                  if ( *(_QWORD *)(v156.QuadPart + 16) )
                  {
                    if ( !*(_QWORD *)(v156.QuadPart + 32) && (*((_DWORD *)v87 + 20) & 8) == 0 && !v225 )
                    {
                      CanFileBeTruncated = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v156.QuadPart + 16), 0LL);
                      v91 = v224;
                      if ( CanFileBeTruncated )
                      {
                        if ( (*(_DWORD *)(v224[22].QuadPart + 4) & 0x100) == 0 && (v217 & 0x4000) == 0 )
                        {
                          NtfsCheckpointCurrentTransaction(v3);
                          if ( LOBYTE(v226[0]) )
                          {
                            NtfsReleaseFcbEx(v3, *(_QWORD *)(v232 + 176), 0);
                            LOBYTE(v226[0]) = 0;
                          }
                          NtfsReleaseSharedResources(v3);
                          NtfsFlushAndPurgeScb((_QWORD *)v3, (__int64)v224);
                          *(_DWORD *)(v3 + 20) = 0;
                          v91 = v224;
                        }
                      }
                    }
                  }
                }
              }
              v79 = *(_QWORD *)v223;
              if ( *(_DWORD *)(*(_QWORD *)v223 + 24LL) != 1
                || (v217 & 4) == 0
                || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v223 + 96LL) + 8492LL) > (unsigned int)NtfsMaxDelayCloseCount
                || v225
                || (*(_DWORD *)(*(_QWORD *)v223 + 4LL) & 4) != 0
                || (v91[24].LowPart & 0x1000000) != 0 )
              {
LABEL_682:
                if ( v240 == 4 )
                {
LABEL_809:
                  if ( v225 == -1073741608 || v225 == -1073741432 )
                  {
                    v214 = v225;
                    if ( NtfsStatusDebugFlags && v225 - 298 > 1 && v225 + 2147483643 > 1 && v225 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(*(__int64 *)&v226[1], v225, 0x71420u);
                      v214 = v225;
                    }
                    NtfsRaiseStatusInternal(*(__int64 *)&v226[1], v214, 0, 0, 463904LL);
                  }
                  if ( v225 && (v217 & 8) == 0 )
                  {
                    v91[62].LowPart |= 0x20000000u;
                    if ( (!v3 || (*(_DWORD *)(v3 + 16) & 0x100000) == 0)
                      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 1) != 0 )
                    {
                      McTemplateU0q_EtwWriteTransfer((__int64)&NtfsLog_Context, &cleanup_c5160, v225);
                    }
                    NtfsRaiseStatusInternal(*(__int64 *)&v226[1], 0, 0, 0, 463918LL);
                  }
                  if ( *((_QWORD *)FsContext + 16) && qword_1C00A42A8 )
                  {
                    qword_1C00A42A8((char *)FsContext + 128, 0LL);
                    v91 = v224;
                  }
                  if ( v91[25].LowPart == 1 && v91[65].QuadPart && qword_1C00A42A8 )
                  {
                    LOBYTE(v79) = 1;
                    qword_1C00A42A8(&v91[65], v79);
                    v91 = v224;
                  }
                  v182 = v3 + 384;
                  if ( !*(_QWORD *)(v3 + 384)
                    && v91[25].LowPart == 1
                    && v91[61].QuadPart
                    && (v91->QuadPart & 0x2000000000LL) != 0
                    && (dword_1C00A41D0 & 0x10000000) != 0 )
                  {
                    v281 = 0LL;
                    NtfsCoherencyFlushAndPurgeCache(v3, (__int64)v91, 0LL, 0, &v281, 0);
                  }
                  if ( (*(_DWORD *)(v3 + 8) & 1) != 0 )
                    NtfsPersistStorageReserveChanges(v3);
                  *(_DWORD *)(v3 + 12) |= 0x8000000u;
                  SetFlagInterlocked((unsigned int *)FsContext + 1, 0x8000u);
                  if ( (v217 & 0x4000) != 0 || (v217 & 0x10000000) != 0 )
                    *(_DWORD *)(*(_QWORD *)v223 + 4LL) &= ~0x4000u;
                  if ( ((v217 & 0x4000) == 0 || (v217 & 0x10000000) == 0) && (v217 & 0x4000) != 0 )
                    FsRtlCheckOplockEx((POPLOCK)(v232 + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
                  if ( (v217 & 0x100) == 0 )
                    goto LABEL_842;
                  v183 = Irp;
                  FsRtlCheckOplockEx((POPLOCK)(v232 + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
                  v184 = *(unsigned int *)(*(_QWORD *)v227 + 8268LL);
                  if ( (v184 & 4) == 0 || (unsigned int)(v240 - 2) > 1 )
                    goto LABEL_842;
                  v283 = 0uLL;
                  memset(&v282[24], 0, 24);
                  v185 = v224[22];
                  *(_QWORD *)&v283 = *(_QWORD *)(v185.QuadPart + 8);
                  if ( v183 )
                  {
                    if ( (int)IoGetActivityIdIrp(v183, &v282[25]) < 0 )
                    {
LABEL_840:
                      v186 = 0LL;
                      v282[24] = 0LL;
LABEL_841:
                      FsRtlHeatLogIo(*(_QWORD *)v227 + 8264LL, Irp, &v283, 0LL, v186);
LABEL_842:
                      if ( (v217 & 0x100) != 0 || (v217 & 0x4000) != 0 || (v217 & 0x10000000) != 0 )
                      {
                        if ( (v217 & 0x10000000) != 0 )
                          v23 = (__int64)Lcb;
                        if ( (v217 & 0x100) != 0 || (*(_BYTE *)(*(_QWORD *)(v23 + 192) + 65LL) & 3) != 0 )
                          *(_DWORD *)(*(_QWORD *)v223 + 4LL) &= ~0x20u;
                      }
                      if ( (v217 & 0x100) != 0
                        || (v217 & 0x4000) != 0
                        || (v217 & 0x400) != 0
                        || v217 < 0
                        || (v217 & 0x10000000) != 0 )
                      {
                        v187 = Irp;
                        *((_QWORD *)Irp + 7) = 0LL;
                        if ( (v217 & 0x10000000) != 0 )
                        {
                          ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v223 + 320LL) + 136LL), 1u);
                          v188 = 8LL;
                          if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v223 + 320LL) + 4LL) & 0x200000) != 0 )
                            v188 = 4LL;
                          *((_QWORD *)v277 + 7) = v188;
                          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v223 + 320LL) + 136LL));
                        }
                        else if ( (v217 & 0x100) != 0 )
                        {
                          *((_QWORD *)v187 + 7) = 4LL;
                        }
                        else if ( (v217 & 0x4000) != 0 )
                        {
                          *((_QWORD *)v187 + 7) = 8LL;
                        }
                        else if ( v217 < 0 )
                        {
                          *((_QWORD *)v187 + 7) = 36LL;
                        }
                        if ( (v217 & 0x400) != 0 )
                          *((_QWORD *)v187 + 7) |= 0x10uLL;
                      }
                      v190 = FsContext;
                      if ( *((_QWORD *)FsContext + 10) && ((v217 & 0x1000000) != 0 || (v217 & 0x4000000) != 0) )
                      {
                        --v266[8];
                        v190 = FsContext;
                      }
                      if ( (v217 & 0x40000) != 0 && (v217 & 0x4000) == 0 && (*(_DWORD *)(v3 + 420) & 0x80008) == 0 )
                      {
                        NtfsUpdateLcbDuplicateInfo(*(__int64 *)v223, v247);
                        *(_DWORD *)(*(_QWORD *)v223 + 184LL) = 0;
                        v190 = FsContext;
                        v3 = *(_QWORD *)&v226[1];
                      }
                      if ( (*((_DWORD *)v190 + 1) & 8) != 0 )
                      {
                        v191 = 1;
                      }
                      else
                      {
                        v191 = 0;
                        if ( v190[88] == 4 )
                          v191 = 2;
                      }
                      v76 = FileObject;
                      NtfsRemoveShareAccess((__int64)FileObject, v191, (__int64)v224, (__int64)v266);
                      if ( *((int *)FsContext + 1) >= 0 || (v192 = 1, (*((_DWORD *)FsContext + 2) & 2) != 0) )
                        v192 = 0;
                      NtfsDecrementCleanupCounts(v3, (__int64)v224, v266, *((_DWORD *)v76 + 20) & 8, v192);
                      if ( (*((_DWORD *)FsContext + 2) & 0x80000) != 0 )
                      {
                        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v227 + 272LL));
                        ClearFlagInterlocked((_DWORD *)FsContext + 2, 0x80000);
                        v3 = *(_QWORD *)&v226[1];
                      }
                      v241 = 0LL;
                      v229 = 0LL;
                      v193 = *((_QWORD *)FsContext + 10);
                      if ( v193 )
                      {
                        if ( *(_DWORD *)(v193 + 36) )
                        {
                          ExAcquireResourceExclusiveLite(
                            *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v223 + 320LL) + 136LL),
                            1u);
                          v239 = *(_QWORD *)(*(_QWORD *)v223 + 320LL);
                          --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL) + 12LL);
                          v194 = *(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL);
                          if ( *(_DWORD *)(v194 + 12) || (*(_DWORD *)(v194 + 8) & 1) == 0 )
                          {
                            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v223 + 320LL) + 136LL));
                            v239 = 0LL;
                          }
                          else
                          {
                            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v223 + 320LL) + 136LL));
                            v239 = 0LL;
                            if ( !CcPurgeCacheSection(
                                    (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL)
                                                                         + 24LL)
                                                             + 16LL),
                                    0LL,
                                    0,
                                    0) )
                              MmForceSectionClosed(
                                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL)
                                                                     + 24LL)
                                                         + 16LL),
                                1u);
                          }
                        }
                        if ( (v217 & 0x2000000) != 0 || (v217 & 0x8000000) != 0 )
                        {
                          ExAcquireResourceExclusiveLite(
                            *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v223 + 320LL) + 136LL),
                            1u);
                          --*(_WORD *)(*(_QWORD *)(*(_QWORD *)v223 + 320LL) + 144LL);
                          --*(_DWORD *)(v224[64].QuadPart + 36);
                          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v223 + 320LL) + 136LL));
                        }
                        v195 = *((_QWORD *)FsContext + 10);
                        v196 = *(_DWORD *)(v195 + 4);
                        if ( (v196 & 2) == 0 )
                        {
                          *(_DWORD *)(v195 + 4) = v196 | 8;
                          if ( *(_QWORD *)v182 )
                          {
                            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v182 + 448LL));
                            v3 = *(_QWORD *)&v226[1];
                          }
                        }
                      }
                      if ( (v217 & 0x200) != 0 )
                      {
                        v197 = (SECTION_OBJECT_POINTERS *)(v224[35].QuadPart + 16);
                        if ( v197->DataSectionObject )
                        {
                          if ( !MmForceSectionClosed(v197, 1u) )
                            BYTE1(v217) &= ~2u;
                        }
                      }
                      if ( (*((_DWORD *)FsContext + 1) & 0x8000000) != 0 )
                      {
                        ClearFlagInterlocked((_DWORD *)FsContext + 1, 0x8000000);
                        v224[62].LowPart &= ~2u;
                      }
                      if ( (*((_DWORD *)FsContext + 2) & 0x1000) != 0 )
                      {
                        ClearFlagInterlocked((_DWORD *)FsContext + 2, 4096);
                        *(_DWORD *)(*(_QWORD *)v223 + 16LL) &= ~2u;
                      }
                      if ( (*((_DWORD *)FsContext + 2) & 0x400) != 0 )
                      {
                        ClearFlagInterlocked((_DWORD *)FsContext + 2, 1024);
                        --v224[26].HighPart;
                      }
                      if ( v240 != 4
                        && *(_QWORD *)(*(_QWORD *)v223 + 120LL)
                        && (*(_DWORD *)(*(_QWORD *)v223 + 4LL) & 1) != 0 )
                      {
                        NtfsDereferenceQuotaControlBlock(*(_QWORD *)v227, *(_QWORD *)v223 + 120LL, 0LL);
                      }
                      v75 = v225;
                      if ( v225 )
                      {
                        if ( (*(_DWORD *)(v3 + 16) & 0x100000) == 0
                          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 1) != 0 )
                        {
                          McTemplateU0q_EtwWriteTransfer((__int64)&NtfsLog_Context, &cleanup_c5769, v225);
                        }
                        *(_DWORD *)(v3 + 20) = 0;
                        NtfsRaiseStatusInternal(*(__int64 *)&v226[1], 0, 0, 0, 464534LL);
                      }
LABEL_915:
                      if ( v75 != 871 )
                      {
                        if ( (v217 & 0x200) != 0 && (*(_DWORD *)(*(_QWORD *)v223 + 4LL) & 0x40) != 0 )
                        {
                          v198 = 0;
                          ExAcquirePushLockExclusiveEx(*(_QWORD *)v227 + 656LL, 0LL);
                          if ( (*(_DWORD *)(*(_QWORD *)v223 + 4LL) & 0x40) != 0 )
                          {
                            Buffer[1] = 0LL;
                            Buffer[0] = *(_QWORD *)(*(_QWORD *)v223 + 8LL);
                            RtlDeleteElementGenericTableAvl(
                              (PRTL_AVL_TABLE)(*(_QWORD *)(*(_QWORD *)v223 + 96LL) + 1344LL),
                              Buffer);
                            *(_DWORD *)(*(_QWORD *)v223 + 4LL) &= ~0x40u;
                            v198 = 1;
                          }
                          ExReleasePushLockEx(*(_QWORD *)v227 + 656LL, 0LL);
                          if ( v198 )
                          {
                            LOBYTE(v199) = 1;
                            NtfsDereferenceMftView(*(_QWORD *)(*(_QWORD *)v223 + 96LL), *(_QWORD *)v223 + 8LL, v199);
                          }
                        }
                        v200 = *((_QWORD *)FsContext + 10);
                        if ( v200 )
                          *(_DWORD *)(v200 + 4) &= ~0x40u;
                        if ( v239 )
                          ExReleaseResourceLite(*(PERESOURCE *)(v239 + 136));
                        if ( (v217 & 0x1000) != 0 )
                        {
                          ExReleasePushLockEx(*(_QWORD *)v227 + 656LL, 0LL);
                          BYTE1(v217) &= ~0x10u;
                        }
                        if ( (v217 & 2) != 0 )
                          NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v227 + 160LL) + 176LL), 0);
                        NtfsReleaseVcb(v3, *(__int64 *)v227);
                        if ( (v217 & 1) != 0 )
                        {
                          NtfsReleaseCheckpointSynchronization(v3, *(__int64 *)v227, 18);
                          LOBYTE(v217) = v217 & 0xFE;
                        }
                        if ( (v217 & 0x10) != 0 )
                          NtfsCleanupAttributeContext(v3, v255);
                        if ( (v217 & 0x20000) != 0 )
                        {
                          NtfsReleaseFcbEx(v3, v224[22].QuadPart, 0);
                          FsRtlNotifyVolumeEvent(v76, 5u);
                        }
                        v75 = v225;
                      }
                      if ( (__int64 *)v282[3] != &v282[7] )
                      {
                        ExFreePoolWithTag((PVOID)v282[3], 0);
                        v75 = v225;
                      }
                      if ( (v217 & 0x80u) != 0 )
                      {
                        NtfsDecrementScbCloseCount(v249);
                        v75 = v225;
                      }
                      if ( (v217 & 0x800) != 0 && v75 >= 0 )
                      {
                        if ( v75 == 871 )
                          return (unsigned int)v75;
                        if ( v240 != 4
                          && (v217 & 0x80000) != 0
                          && (v217 & 0x100000) == 0
                          && ((v217 & 0x100) != 0
                           || (v217 & 0x400) != 0
                           || (v217 & 0x4000) != 0
                           || (*((_WORD *)FsContext + 52) & 0x912) != 0) )
                        {
                          v201 = v225;
                          if ( !NtfsStatusDebugFlags
                            || !v225
                            || v225 == 294
                            || v225 - 298 <= 1
                            || v225 >= 0xFFFFFFED
                            || v225 == -1073741802
                            || v225 + 2147483643 <= 1
                            || v225 == -1073741807
                            || v225 == 259
                            || v225 == -1073741608 )
                          {
                            v3 = *(_QWORD *)&v226[1];
                          }
                          else
                          {
                            v3 = *(_QWORD *)&v226[1];
                            NtfsStatusTraceAndDebugInternal(*(__int64 *)&v226[1], v225, 0x717FAu);
                            v201 = v225;
                          }
                          LOBYTE(v74) = 1;
                          NtfsExtendedCompleteRequestInternal(v3, 0LL, v201, v74, 1);
                          LOBYTE(v202) = 9;
                          v203 = NtfsIoCallSelf(
                                   0LL,
                                   (__int64)v76,
                                   v202,
                                   (*(_DWORD *)(*(_QWORD *)v227 + 24LL) & 0x100) != 0 ? 3 : 0);
                          v204 = v203;
                          if ( v203 != -1073741533 && v203 < 0 )
                          {
                            if ( (unsigned int)(v203 + 1073741662) > 1
                              && v203 != -1073741643
                              && (unsigned int)(v203 + 1073741806) > 2
                              && v203 != -2147483626 )
                            {
                              v204 = -1073700734;
                              if ( NtfsStatusDebugFlags )
                                NtfsStatusTraceAndDebugInternal(0LL, 0xC000A082, 0x7181Fu);
                              v3 = *(_QWORD *)&v226[1];
                            }
                            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)v223 + 104LL) + 8LL));
                            IoRaiseInformationalHardError(v204, (PUNICODE_STRING)FsContext + 1, *((PKTHREAD *)Irp + 19));
                            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)v223 + 104LL) + 8LL));
                          }
                          v75 = v225;
                        }
                      }
                      if ( v75 != 871 )
                      {
                        NtfsCompleteCleanupRequest(v3, (__int64)Irp, v75, v74);
                        return v225;
                      }
                      return (unsigned int)v75;
                    }
                  }
                  else
                  {
                    v189 = (_OWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD))IoGetActivityIdThread)(
                                       v184,
                                       (LARGE_INTEGER)v185.QuadPart);
                    if ( !v189 )
                      goto LABEL_840;
                    *(_OWORD *)&v282[25] = *v189;
                  }
                  v282[24] = (__int64)&v282[25];
                  v186 = &v282[25];
                  goto LABEL_841;
                }
                v158 = *(_QWORD *)(*(_QWORD *)v223 + 192LL);
                v280 = v158;
                if ( *(_QWORD *)(*(_QWORD *)v223 + 152LL) != v158 )
                {
                  v159 = *(_DWORD *)(*(_QWORD *)v223 + 4LL);
                  if ( (v159 & 0x10) != 0 )
                  {
                    *(_QWORD *)(*(_QWORD *)v223 + 152LL) = v158;
                    *(_DWORD *)(*(_QWORD *)v223 + 184LL) |= 0x20u;
                  }
                  else if ( (v159 & 1) == 0 && NtfsCheckLastAccess(v3, *(__int64 *)v223) )
                  {
                    *(_DWORD *)(*(_QWORD *)v223 + 4LL) |= 0x10u;
                    *(_DWORD *)(*(_QWORD *)v223 + 184LL) |= 0x20u;
                    v3 = *(_QWORD *)&v226[1];
                  }
                }
                if ( (v217 & 0x80000) == 0 || (v217 & 0x100000) != 0 || !NtfsIsFileStillValid(*(__int64 *)v223) )
                {
LABEL_751:
                  *(_DWORD *)(*(_QWORD *)v223 + 4LL) &= ~0x10u;
                  if ( !LOBYTE(v226[0]) || (v217 & 0x4000) != 0 )
                  {
                    v3 = *(_QWORD *)&v226[1];
                  }
                  else
                  {
                    v3 = *(_QWORD *)&v226[1];
                    NtfsReleaseFcbEx(*(__int64 *)&v226[1], *(_QWORD *)(v232 + 176), 0);
                    LOBYTE(v226[0]) = 0;
                  }
                  if ( *((_QWORD *)v87 + 6) || TruncateSize )
                    CcUninitializeCacheMap(v87, TruncateSize, 0LL);
                  if ( (v217 & 0x10) != 0 )
                  {
                    NtfsCleanupAttributeContext(v3, v255);
                    LOBYTE(v217) = v217 & 0xEF;
                  }
                  v173 = *(_QWORD *)v223;
                  v174 = *(_QWORD *)(*(_QWORD *)v223 + 320LL);
                  if ( v174 )
                    v79 = *(_QWORD *)(v174 + 24);
                  else
                    v79 = 0LL;
                  if ( v79 == *(_QWORD *)(v3 + 384)
                    && (*(_DWORD *)(*(_QWORD *)v223 + 20LL) == 1 && (!v174 || !*(_QWORD *)(v174 + 24))
                     || (v217 & 0x2000000) != 0 && *(_WORD *)(v174 + 144) == 1) )
                  {
                    v175 = *(_QWORD *)(*(_QWORD *)v223 + 288LL);
                    if ( v175 )
                    {
                      if ( *(_DWORD *)(v175 + 248) || *(_QWORD *)(v3 + 248) == *(_QWORD *)v223 && *(_DWORD *)(v3 + 264) )
                      {
                        v79 = 0LL;
                        while ( 1 )
                        {
                          v176 = NtfsGetNextChildScb(v173, v79, 1);
                          v79 = (__int64)v176;
                          if ( !v176 )
                            break;
                          if ( (*((_BYTE *)v176 + 4) & 0x20) != 0 && (v176[24] & 0x40000) != 0 )
                          {
                            v173 = *(_QWORD *)v223;
                            goto LABEL_780;
                          }
                          v173 = *(_QWORD *)v223;
                        }
                        NtfsPostUsnChangeWithOverrideOption(v3, v223[0], 0LL, 0LL, 0LL);
                        v173 = *(_QWORD *)v223;
                      }
                    }
                  }
LABEL_780:
                  if ( *(_QWORD *)(v3 + 248) && !v225 )
                  {
                    NtfsWriteUsnJournalChanges(v3);
                    NtfsCheckpointCurrentTransaction(v3);
                    v173 = *(_QWORD *)v223;
                  }
                  if ( v225 == -1073741608 || v225 == -1073741432 )
                  {
                    v213 = v225;
                    if ( NtfsStatusDebugFlags && v225 - 298 > 1 && v225 + 2147483643 > 1 && v225 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(*(__int64 *)&v226[1], v225, 0x71378u);
                      v213 = v225;
                    }
                    NtfsRaiseStatusInternal(*(__int64 *)&v226[1], v213, 0, 0, 463736LL);
                  }
                  if ( v225 && (v217 & 8) == 0 )
                  {
                    v224[62].LowPart |= 0x20000000u;
                    if ( (*(_DWORD *)(v3 + 16) & 0x100000) == 0
                      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 1) != 0 )
                    {
                      McTemplateU0q_EtwWriteTransfer((__int64)&NtfsLog_Context, &cleanup_c4993, v225);
                    }
                    NtfsRaiseStatusInternal(*(__int64 *)&v226[1], 0, 0, 0, 463751LL);
                  }
                  v91 = v224;
                  if ( (v224[24].LowPart & 4) != 0 && v224[25].LowPart == 1 )
                  {
                    ClearFlagInterlocked(&v224[24], 4);
                    v173 = *(_QWORD *)v223;
                    v91 = v224;
                  }
                  if ( (v217 & 0x10000) != 0 )
                  {
                    ClearFlagInterlocked(&v91[24], 1);
                    v173 = *(_QWORD *)v223;
                    v91 = v224;
                  }
                  if ( (v217 & 0x2000000) != 0 )
                  {
                    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v173 + 320) + 136LL), 1u);
                    v177 = *(_QWORD *)v223;
                    v178 = *(_QWORD *)(*(_QWORD *)v223 + 320LL);
                    v239 = v178;
                    if ( *(_WORD *)(v178 + 144) == 1 && (*(_DWORD *)(v178 + 4) & 0x10000) == 0 )
                    {
                      if ( *(_WORD *)(*(_QWORD *)v223 + 188LL) > 1u )
                      {
                        ExReleaseResourceLite(*(PERESOURCE *)(v178 + 136));
                        v239 = 0LL;
                        TxfLogFcbInfoRecord(v3, *(_QWORD *)(v3 + 384), *(__int64 *)v223, 0, 1, 0LL);
                        ExAcquireResourceExclusiveLite(
                          *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v223 + 320LL) + 136LL),
                          1u);
                        v178 = *(_QWORD *)(*(_QWORD *)v223 + 320LL);
                        v239 = v178;
                      }
                      *(_DWORD *)(v178 + 4) |= 0x10000u;
                      v177 = *(_QWORD *)v223;
                    }
                    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v177 + 320) + 136LL));
                    v239 = 0LL;
                    v173 = *(_QWORD *)v223;
                    v91 = v224;
                  }
                  v239 = v271;
                  if ( *(_DWORD *)(v173 + 20) == 1 )
                  {
                    v179 = *(_DWORD *)(v173 + 8);
                    v79 = v179 == 5 || (unsigned __int64)(*(_DWORD *)(*(_QWORD *)(v173 + 312) + 88LL) == v179);
                    v180 = v271;
                    v239 = v271;
                    if ( (_DWORD)v79 )
                    {
                      v181 = *(_QWORD *)(v173 + 312);
                      v239 = v271;
                      if ( v181 != *(_QWORD *)(*(_QWORD *)(v181 + 16) + 6312LL) )
                      {
                        v239 = v271;
                        if ( TxfMarkRmForShutdown(v181) )
                        {
                          _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)v223 + 312LL) + 136LL), 4u);
                          TxfQueueDelayedRmWorkItem(*(_QWORD *)(*(_QWORD *)v223 + 312LL));
                          v239 = v180;
                          v91 = v224;
                          v23 = v229;
                          v3 = *(_QWORD *)&v226[1];
                          goto LABEL_809;
                        }
                        v91 = v224;
                      }
                    }
                  }
                  v23 = v229;
                  goto LABEL_809;
                }
                if ( (*(_DWORD *)(*(_QWORD *)v223 + 4LL) & 0x10) != 0 && !v225 && (v217 & 0x20000000) == 0 )
                  NtfsUpdateStandardInformation(v3, *(__int64 *)v223, 0LL);
                v160 = v247;
                if ( ((*(_DWORD *)(*(_QWORD *)v223 + 184LL) & 0xD00000FC) != 0
                   || v247
                   && (*(_DWORD *)(v247 + 180) & 0xD00000FC) != 0
                   && ((*(_DWORD *)(v247 + 4) & 0x40) == 0 || v217 >= 0))
                  && !v225 )
                {
                  v161 = *(_DWORD *)(*(_QWORD *)v223 + 4LL);
                  if ( (v161 & 0x100) == 0 )
                  {
                    v162 = 0;
                    v231 = 0;
                    if ( (v161 & 0x20000) == 0 )
                    {
                      v163 = v232;
                      if ( !v232
                        || (v164 = *(_QWORD *)(v232 + 176), (*(_DWORD *)(v164 + 4) & 0x20000) == 0)
                        && *(int *)(v164 + 176) >= 0 )
                      {
                        if ( (v217 & 0x4000) != 0 )
                          goto LABEL_718;
                        updated = 0;
                        v233 = 0;
                        if ( (v217 & 0x40000000) == 0 )
                        {
                          updated = NtfsPrepareForUpdateDuplicate(
                                      v3,
                                      v223[0],
                                      (unsigned int)&v247,
                                      (unsigned int)&v232,
                                      1,
                                      1);
                          v233 = updated;
                          v160 = v247;
                          if ( v247 && (*(_DWORD *)(v247 + 4) & 0x40) != 0 )
                          {
                            if ( v217 < 0 )
                              updated = 0;
                            v233 = updated;
                          }
                          v163 = v232;
                        }
                        if ( updated && (v217 & 0x40000000) == 0 )
                        {
                          v162 = NtfsUpdateDuplicateInfo(v3, *(__int64 *)v223, v160, v163);
                          v231 = v162;
                          v160 = v247;
LABEL_718:
                          if ( !v162 )
                            BYTE2(v217) |= 4u;
                          goto LABEL_721;
                        }
                      }
                    }
                    v231 = 1;
                  }
                }
LABEL_721:
                if ( (v217 & 0x2000) == 0 && !v225 )
                {
                  v250 = 0;
                  if ( (v217 & 0x40000) != 0 && (v217 & 0x4000) == 0
                    || (*(_DWORD *)(*(_QWORD *)v223 + 184LL) & 0x100) != 0 )
                  {
                    v166 = v160 ? *(_DWORD *)(v160 + 180) : 0;
                    v167 = *(_DWORD *)(*(_QWORD *)v223 + 184LL);
                    if ( ((v167 | v166) & 0x40000000) != 0 )
                    {
                      v168 = v160
                           ? ((unsigned __int16)v167 | (unsigned __int16)*(_DWORD *)(v160 + 180)) & 0x1F4 | 8
                           : *(_DWORD *)(*(_QWORD *)v223 + 184LL) & 0x1F4 | 8;
                    }
                    else
                    {
                      if ( v160 )
                        v169 = *(_DWORD *)(v160 + 180);
                      else
                        LOWORD(v169) = 0;
                      v168 = ((unsigned __int16)v167 | (unsigned __int16)v169) & 0x1FC;
                    }
                    v250 = v168;
                    if ( v168 )
                      NtfsReportDirNotify(
                        v3,
                        *((_QWORD *)FsContext + 9),
                        *(__int64 *)v227,
                        (unsigned __int16 *)FsContext + 8,
                        *((unsigned __int16 *)FsContext + 16),
                        0LL,
                        v168,
                        3,
                        Fcb,
                        0LL);
                  }
                  *(_DWORD *)(*(_QWORD *)v223 + 184LL) &= ~0x100u;
                  v170 = v224;
                  if ( LOWORD(v224[32].LowPart) && v224[31].LowPart == 128 )
                  {
                    v171 = v224[62].LowPart;
                    if ( (v171 & 0x1C00) != 0 )
                    {
                      v250 = 0;
                      if ( (v171 & 0x400) != 0 )
                      {
                        v250 = 512;
                        v172 = 7;
                      }
                      else
                      {
                        v86 = 0;
                        if ( (v171 & 0x800) != 0 )
                          v86 = 1024;
                        v250 = v86;
                        if ( (v171 & 0x1000) != 0 )
                        {
                          v86 |= 0x800u;
                          v250 = v86;
                        }
                        v172 = 8;
                      }
                      NtfsReportDirNotify(
                        v3,
                        *((_QWORD *)FsContext + 9),
                        *(__int64 *)v227,
                        (unsigned __int16 *)FsContext + 8,
                        *((unsigned __int16 *)FsContext + 16),
                        (__int64)&v224[32],
                        v86,
                        v172,
                        Fcb,
                        0LL);
                      v170 = v224;
                    }
                    v170[62].LowPart &= 0xFFFFE1FF;
                  }
                }
                goto LABEL_751;
              }
              SetFlagInterlocked((unsigned int *)&v91[24], 0x200000u);
              goto LABEL_681;
            }
            v150 = *(unsigned int *)(*(_QWORD *)v227 + 480LL);
            v151 = (v150 + v91[4].QuadPart) >> *(_BYTE *)(*(_QWORD *)v227 + 488LL);
            if ( (v150 + v149.QuadPart) >> *(_BYTE *)(*(_QWORD *)v227 + 488LL) == v151 )
            {
LABEL_643:
              v270 = v91[4];
              TruncateSize = &v270;
              goto LABEL_656;
            }
            if ( (v148 & 0x20000) != 0 )
            {
              if ( !MmCanFileBeTruncated(*((PSECTION_OBJECT_POINTERS *)v87 + 5), v91 + 4) )
              {
                if ( (v217 & 8) != 0 )
                {
                  v224[24].LowPart &= ~1u;
                  BYTE2(v217) &= ~1u;
                }
                goto LABEL_642;
              }
              v91 = v224;
            }
            NtfsDeleteAllocation(v3, v87, (struct _CC_FILE_SIZES *)v91, v151, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
LABEL_642:
            v91 = v224;
            goto LABEL_643;
          }
          if ( (v217 & 0x40000000) == 0
            && *(_QWORD *)(*(_QWORD *)v223 + 120LL)
            && (v217 & 0x4000) == 0
            && (*(_DWORD *)(*(_QWORD *)v223 + 4LL) & 0x100) == 0 )
          {
            NtfsPrepareForUpdateDuplicate(v3, v223[0], (unsigned int)&v247, (unsigned int)&v232, 1, 0);
            v91 = v224;
          }
          if ( v91[31].LowPart )
          {
            if ( (v217 & 0x10) != 0 )
            {
              NtfsCleanupAttributeContext(v3, v255);
              v91 = v224;
            }
            if ( v91[31].LowPart == 128
              && ((v91[24].LowPart & 0x6000000) != 0 || v91[77].QuadPart == -1)
              && qword_1C00A42C8 )
            {
              qword_1C00A42C8(v3, *(_QWORD *)v223);
              v91 = v224;
            }
            *(_OWORD *)v255 = 0LL;
            v256 = 0LL;
            v257 = 0LL;
            v258 = 0LL;
            v259 = 0LL;
            v260 = 0LL;
            v222 = v217 | 0x10;
            LODWORD(v216) = 0;
            if ( !NtfsLookupInFileRecord(
                    v3,
                    v91[22].QuadPart,
                    (_DWORD *)(v91[22].QuadPart + 8),
                    v91[31].LowPart,
                    (PCUNICODE_STRING)&v91[32],
                    0LL,
                    0,
                    0LL,
                    v216,
                    (__int64)v255)
              && (v224[62].LowPart & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 462682, 0, v224[22].QuadPart + 8, v224[22].QuadPart, 0);
              NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA900070F5ALL);
              v211 = *(_QWORD *)&v226[1];
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(*(__int64 *)&v226[1], 0xC0000102, 0x70F5Au);
              NtfsRaiseStatusInternal(v211, -1073741566, v224[22].QuadPart + 8, v224[22].QuadPart, 462682LL);
            }
            v131 = *(_WORD *)(v255[0] + 12);
            do
            {
              NtfsDeleteAttributeRecord(v3, *(_QWORD *)v223, 15LL, v255);
              if ( *((_QWORD *)&v257 + 1) )
              {
                LODWORD(Size) = 0;
                v132 = NtfsLookupExternalAttribute(
                         v3,
                         v224[22].QuadPart,
                         v224[31].LowPart,
                         (const UNICODE_STRING *)&v224[32],
                         0LL,
                         0,
                         0LL,
                         Size,
                         (__int64)v255);
              }
              else
              {
                LODWORD(v216) = 0;
                v132 = NtfsLookupInFileRecord(
                         v3,
                         v224[22].QuadPart,
                         0LL,
                         v224[31].LowPart,
                         (PCUNICODE_STRING)&v224[32],
                         0LL,
                         0,
                         0LL,
                         v216,
                         (__int64)v255);
              }
            }
            while ( v132 );
            NtfsCleanupAttributeContext(v3, v255);
            LOBYTE(v217) = v222 & 0xEF;
            if ( v131 >= 0 && (v224[55].QuadPart & 0x800000000000LL) == 0
              || (unsigned __int8)NtfsIsSparseStreamRemaining(v3, v223[0]) )
            {
              NtfsPostUsnChangeWithOverrideOption(v3, v223[0], 0LL, 0LL, 0LL);
            }
            else
            {
              v133 = NtfsAddStructToRollbackList(v3, 1827, *(_SLIST_ENTRY **)v223, 1);
              v134 = ~*((_DWORD *)&v133[2].Next + 3) & 0x200;
              *((_DWORD *)&v133[2].Next + 3) |= v134;
              *((_DWORD *)&v133[2].Next + 2) |= v134 & *(_DWORD *)(*(_QWORD *)v223 + 176LL);
              HIDWORD(v133->Next) |= 0x10u;
              *(_DWORD *)(*(_QWORD *)v223 + 176LL) &= ~0x200u;
              *(_DWORD *)(*(_QWORD *)v223 + 184LL) |= 4u;
              *(_DWORD *)(*(_QWORD *)v223 + 4LL) |= 0x10u;
              v3 = *(_QWORD *)&v226[1];
              *(_DWORD *)(*(_QWORD *)&v226[1] + 16LL) |= 4u;
              NtfsPostUsnChangeWithOverrideOption(v3, v223[0], 0LL, 0LL, 0LL);
              v23 = v229;
            }
            v91 = v224;
          }
          if ( !v225 )
          {
            if ( (v217 & 0x800000) != 0 )
            {
              v273 = 0LL;
              v273 = TxfWriteAttributeLogRecord(v3, v223[0], v91[31].LowPart, (int)v91 + 256, 0LL, 0, 0, 0, 16);
              TxfUpdateTxfDataAttributeMembers(
                v3,
                v223[0],
                0,
                0,
                0,
                0,
                (*(_DWORD *)(*(_QWORD *)v223 + 4LL) & 0x100000) == 0,
                (__int64)&v273,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            NtfsCheckpointCurrentTransaction(v3);
            LOBYTE(v217) = v217 | 0x40;
            v91 = v224;
          }
          if ( BYTE4(v91[55].QuadPart) || (v91[62].LowPart & 1) != 0 )
          {
            v91[56].QuadPart = 0LL;
            v91 = v224;
          }
          v135 = v91[24].LowPart;
          if ( (v135 & 0x20000) != 0 && v91[3].QuadPart > 0 && v91[56].QuadPart > 0 )
          {
            if ( (v135 & 0x200) != 0 )
            {
              v23 = v229;
              v3 = *(_QWORD *)&v226[1];
            }
            v91[56].QuadPart = 0LL;
            v91 = v224;
          }
          v91[3].QuadPart = 0LL;
          v136 = v224;
          v137 = v224[24].LowPart;
          if ( (v137 & 0x20000) != 0 && v224[4].QuadPart < 0 )
          {
            v138 = v224 + 56;
            v139.QuadPart = 0LL;
            if ( v224[56].QuadPart <= 0 )
              v139 = v224[56];
            if ( v139.QuadPart > v224[5].QuadPart )
            {
              if ( (v137 & 0x200) != 0 )
              {
                v137 = v224[24].LowPart;
                v136 = v224;
                v23 = v229;
                v3 = *(_QWORD *)&v226[1];
              }
              if ( (v137 & 0x20000) == 0 )
                goto LABEL_600;
              v140 = v138->QuadPart;
              if ( v138->QuadPart < v139.QuadPart )
              {
                v141 = (v137 & 0x200) == 0;
                goto LABEL_597;
              }
              if ( v224[5].QuadPart <= v139.QuadPart )
                goto LABEL_600;
              if ( !*(_QWORD *)(v136[35].QuadPart + 16) )
              {
                if ( (v137 & 0x200) == 0 )
                {
LABEL_599:
                  *v138 = v139;
                  v136 = v224;
                  goto LABEL_600;
                }
                v141 = v140 == v139.QuadPart;
LABEL_597:
                if ( !v141 )
                {
                  v23 = v229;
                  v3 = *(_QWORD *)&v226[1];
                }
                goto LABEL_599;
              }
              if ( v139.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
              {
                v142 = (v139.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v142 < v140 )
                {
                  if ( (v137 & 0x200) != 0 )
                  {
                    v23 = v229;
                    v3 = *(_QWORD *)&v226[1];
                  }
                  v138->QuadPart = v142;
                  v224[5] = v139;
                  v136 = v224;
                  goto LABEL_601;
                }
LABEL_600:
                v136[5] = v139;
                v136 = v224;
                goto LABEL_601;
              }
              if ( (v137 & 0x200) != 0 && v140 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v23 = v229;
                v3 = *(_QWORD *)&v226[1];
              }
              v138->QuadPart = 0x7FFFFFFFFFFFFFFFLL;
              v224[5].QuadPart = 0x7FFFFFFFFFFFFFFFLL;
              v136 = v224;
            }
          }
LABEL_601:
          v136[4].QuadPart = 0LL;
          v143 = v224;
          v144 = v224[24].LowPart;
          if ( (v144 & 0x200) != 0 )
          {
            v144 = v224[24].LowPart;
            v143 = v224;
            v23 = v229;
            v3 = *(_QWORD *)&v226[1];
          }
          if ( (v144 & 0x20000) == 0 )
            goto LABEL_615;
          v145 = v143[56].QuadPart;
          if ( v145 >= 0 )
          {
            if ( v143[5].QuadPart <= 0 )
              goto LABEL_615;
            if ( *(_QWORD *)(v143[35].QuadPart + 16) )
            {
              if ( v145 <= 0 )
                goto LABEL_615;
              v146 = (v144 & 0x200) == 0;
            }
            else
            {
              if ( (v144 & 0x200) == 0 )
              {
LABEL_614:
                v143[56].QuadPart = 0LL;
                v143 = v224;
LABEL_615:
                v143[5].QuadPart = 0LL;
                v224[31].LowPart = 0;
                if ( (v217 & 0x800000) == 0 || (*(_DWORD *)(v224[64].QuadPart + 24) & 1) != 0 )
                {
                  v224[62].LowPart |= 0x440u;
                  TruncateSize = &NtfsLarge0;
                }
                else
                {
                  v224[62].LowPart |= 0x200000u;
                  *(_DWORD *)(v224[64].QuadPart + 24) |= 2u;
                }
                v224[62].LowPart &= 0xFFFFE5FF;
                NtfsUpdateFileTimestampsForChange(*(__int64 *)v223, (__int64)FsContext, 0x400000);
                *((_DWORD *)v87 + 20) &= ~0x4000u;
                NtfsUpdateScbFromFileObject((__int64)v87, (__int64)v224, 1);
                *((_DWORD *)v87 + 20) |= 0x4000u;
                v91 = v224;
                goto LABEL_620;
              }
              v146 = v145 == 0;
            }
          }
          else
          {
            v146 = (v144 & 0x200) == 0;
          }
          if ( !v146 )
          {
            v23 = v229;
            v3 = *(_QWORD *)&v226[1];
          }
          goto LABEL_614;
        }
        v62 = *((_DWORD *)FsContext + 1);
        if ( (v62 & 0x40000) == 0 )
        {
LABEL_246:
          if ( (v217 & 0x200000) != 0 )
          {
            if ( (v72 = v224[31].LowPart, v72 == 128) && LOWORD(v224->LowPart) == 1797
              || v72 == 160
              && LOWORD(v224[32].LowPart) == 8
              && *(_QWORD *)v224[33].QuadPart == 0x30003300490024LL
              && (unsigned __int16)(LOWORD(v224->LowPart) - 1795) <= 1u )
            {
              v73 = FsRtlCheckOplockEx(
                      (POPLOCK)&v224[11],
                      Irp,
                      0x20u,
                      (PVOID)v3,
                      NtfsOplockComplete,
                      (POPLOCK_FS_PREPOST_IRP)NtfsCleanupOplockPrePostIrp);
              v225 = v73;
              if ( v73 )
              {
                if ( v73 == 259 )
                {
                  Irp = 0LL;
                  *(_QWORD *)&v226[1] = 0LL;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0x70944u);
                  v75 = 871;
                  v225 = 871;
                  v3 = *(_QWORD *)&v226[1];
                  v76 = FileObject;
                  goto LABEL_915;
                }
                if ( NtfsStatusDebugFlags )
                {
                  if ( ((v225 - 294) & 0xFFFFFFFA) == 0 && v225 != 295 )
                  {
                    v23 = v229;
                    v3 = *(_QWORD *)&v226[1];
                    goto LABEL_269;
                  }
                  if ( v225 < 0xFFFFFFED
                    && v225 != -1073741802
                    && v225 + 2147483643 > 1
                    && v225 != -1073741807
                    && v225 != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, v225, 0x7094Du);
                  }
                }
                v23 = v229;
                v3 = *(_QWORD *)&v226[1];
              }
            }
          }
LABEL_269:
          if ( *(_WORD *)(*(_QWORD *)v223 + 188LL) || *(_DWORD *)(*(_QWORD *)v223 + 20LL) != 1 )
          {
            if ( (v224[24].LowPart & 2) != 0 )
            {
              v77 = *(_QWORD *)(*(_QWORD *)v223 + 320LL);
              if ( v77 && (*(_DWORD *)(v77 + 4) & 1) != 0 )
              {
                if ( (v217 & 0x10000000) == 0 && (v217 & 0x2000000) != 0 && *(_DWORD *)(v224[64].QuadPart + 36) == 1 )
                  BYTE1(v217) |= 4u;
              }
              else if ( v224[25].LowPart == 1 && (v224[62].LowPart & 0x200000) == 0 )
              {
                BYTE1(v217) |= 4u;
              }
            }
          }
          else
          {
            BYTE1(v217) |= 1u;
          }
          goto LABEL_282;
        }
        if ( (v62 & 2) != 0 )
        {
          v245 = 0;
          v246[0] = 0;
          v63 = (unsigned int *)(v23 + 4);
          if ( (*(_DWORD *)(v23 + 4) & 1) != 0
            || (*(_BYTE *)(*(_QWORD *)(v23 + 192) + 65LL) & 3) != 0
            && (*(_DWORD *)(*(_QWORD *)(v23 + 48) + 4LL) & 0x20) != 0 )
          {
            v69 = (unsigned int *)((char *)FsContext + 8);
            if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
              SetFlagInterlocked(v69, 0x10000u);
            else
              ClearFlagInterlocked(v69, 0x10000);
          }
          else
          {
            v64 = *(_QWORD *)v223;
            if ( (*(_DWORD *)(*(_QWORD *)v223 + 176LL) & 0x10000000) == 0 )
              goto LABEL_220;
            if ( NtfsIsLinkDeleteable(v3, *(__int64 *)v223, (__int64)v246, &v245) )
            {
              v64 = *(_QWORD *)v223;
LABEL_220:
              v249 = 0LL;
              while ( 1 )
              {
                v65 = NtfsGetNextChildScb(v64, (__int64)v249, 0);
                v249 = v65;
                if ( !v65 )
                  break;
                _InterlockedIncrement((volatile signed __int32 *)v65 + 51);
                v218 = v217 | 0x80;
                v66 = v249;
                if ( *((_DWORD *)v249 + 62) == 128 && (*((_DWORD *)v249 + 124) & 0x1000040) == 0 )
                {
                  if ( TxfCantFlushDefaultReaderImageSection((__int64)v249, MmFlushForDelete)
                    || (v67 = *((_QWORD *)v66 + 35), *(_QWORD *)(v67 + 32))
                    && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v67 + 16), MmFlushForDelete) )
                  {
                    NtfsDecrementScbCloseCount(v249);
                    LOBYTE(v217) = v218 & 0x7F;
                    v23 = v229;
                    v3 = *(_QWORD *)&v226[1];
                    break;
                  }
                }
                NtfsDecrementScbCloseCount(v249);
                LOBYTE(v217) = v218 & 0x7F;
                v64 = *(_QWORD *)v223;
                v23 = v229;
                v3 = *(_QWORD *)&v226[1];
              }
              if ( !v249 )
              {
                if ( (*(_BYTE *)(*(_QWORD *)(v23 + 192) + 65LL) & 3) != 0 )
                  *(_DWORD *)(*(_QWORD *)v223 + 4LL) |= 0x20u;
                --*(_WORD *)(*(_QWORD *)v223 + 188LL);
                SetFlagInterlocked(v63, 1u);
                v68 = (unsigned int *)((char *)FsContext + 8);
                if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                  SetFlagInterlocked(v68, 0x10000u);
                else
                  ClearFlagInterlocked(v68, 0x10000);
                BYTE2(v217) |= 0x20u;
                if ( (*(_DWORD *)(*(_QWORD *)v223 + 176LL) & 0x10000000) != 0 )
                  FsRtlNotifyFilterChangeDirectoryLite(&v224[94], &v224[92], 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0LL);
              }
            }
          }
        }
        else
        {
          v249 = v224;
          _InterlockedIncrement(&v224[25].HighPart);
          v219 = v217 | 0x80;
          v70 = v249;
          if ( !TxfCantFlushDefaultReaderImageSection((__int64)v249, MmFlushForDelete) )
          {
            v71 = *((_QWORD *)v70 + 35);
            if ( !*(_QWORD *)(v71 + 32) || MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v71 + 16), MmFlushForDelete) )
            {
              SetFlagInterlocked((unsigned int *)&v224[24], 2u);
              BYTE2(v217) |= 0x20u;
            }
          }
          NtfsDecrementScbCloseCount(v249);
          LOBYTE(v217) = v219 & 0x7F;
          v23 = v229;
          v3 = *(_QWORD *)&v226[1];
        }
        ClearFlagInterlocked((_DWORD *)FsContext + 1, 0x40000);
        goto LABEL_246;
      }
    }
    else if ( (*(_DWORD *)(v3 + 12) & 0x100) != 0 )
    {
      LOBYTE(v6) = 1;
      NtfsAcquireExclusiveVcb(v3, *(_QWORD *)v227, v6);
      goto LABEL_22;
    }
    NtfsAcquireSharedVcb(v3, *(__int64 *)v227, 1);
    goto LABEL_22;
  }
  *((_DWORD *)v5 + 20) |= 0x4000u;
  NtfsCompleteCleanupRequest(v3, (__int64)Irp, v225, v7);
  return v225;
}
