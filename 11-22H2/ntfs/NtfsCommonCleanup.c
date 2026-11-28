/*
 * XREFs of NtfsCommonCleanup @ 0x1C0136860
 * Callers:
 *     NtfsFspDispatch @ 0x1C00269F0 (NtfsFspDispatch.c)
 *     NtfsFsdCleanup @ 0x1C00D8AF0 (NtfsFsdCleanup.c)
 *     NtfsCommonCleanupCallout @ 0x1C018A1A0 (NtfsCommonCleanupCallout.c)
 * Callees:
 *     NtfsIsDaxTranslationBlocked @ 0x1C0005C10 (NtfsIsDaxTranslationBlocked.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C000CCC8 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsIsLinkDeleteable @ 0x1C0016990 (NtfsIsLinkDeleteable.c)
 *     NtfsReleaseSharedResources @ 0x1C0016EF8 (NtfsReleaseSharedResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001C7C8 (NtfsSnapshotScb.c)
 *     NtfsDecrementCleanupCounts @ 0x1C001CAB0 (NtfsDecrementCleanupCounts.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001CE40 (NtfsUpdateScbFromFileObject.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C001D444 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0025FBC (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsCheckLastAccess @ 0x1C0026924 (NtfsCheckLastAccess.c)
 *     NtfsGetNextParentLcb @ 0x1C0026954 (NtfsGetNextParentLcb.c)
 *     NtfsFindMatchingLcbPair @ 0x1C00291DC (NtfsFindMatchingLcbPair.c)
 *     NtfsIoCallSelf @ 0x1C002DBEC (NtfsIoCallSelf.c)
 *     TxfMarkRmForShutdown @ 0x1C002FE9C (TxfMarkRmForShutdown.c)
 *     TxfCurrentWritableVersion @ 0x1C00301EC (TxfCurrentWritableVersion.c)
 *     TxfLogFcbInfoRecord @ 0x1C0030288 (TxfLogFcbInfoRecord.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0033D3C (TxfQueueDelayedRmWorkItem.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037AA0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0q_EtwWriteTransfer @ 0x1C004B2C4 (McTemplateU0q_EtwWriteTransfer.c)
 *     NtfsPurgeLogFile @ 0x1C0056C30 (NtfsPurgeLogFile.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C0063164 (TxfOverwriteAttribute.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C00636F0 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsClearSfioReservation @ 0x1C00C9008 (NtfsClearSfioReservation.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsReportDirNotify @ 0x1C00D3DE0 (NtfsReportDirNotify.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00D4BFC (NtfsFlushAndPurgeScb.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C00D4EA0 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsPerformDismountOnVcb @ 0x1C00E6884 (NtfsPerformDismountOnVcb.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E87BC (NtfsWriteUsnJournalChanges.c)
 *     NtfsGetTunneledData @ 0x1C00E93DC (NtfsGetTunneledData.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C00EC50C (NtfsUpdateFcbTimestamps.c)
 *     NtfsRemoveLink @ 0x1C00ECD88 (NtfsRemoveLink.c)
 *     NtfsRenameToPrivateDir @ 0x1C00ED848 (NtfsRenameToPrivateDir.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F8100 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteFile @ 0x1C0100BA0 (NtfsDeleteFile.c)
 *     NtfsCreateLcb @ 0x1C0103890 (NtfsCreateLcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C0116160 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0117890 (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C012BD30 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C012BF40 (NtfsUpdateDuplicateInfo.c)
 *     NtfsRemoveHashEntry @ 0x1C012FA80 (NtfsRemoveHashEntry.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsDecrementScbCloseCount @ 0x1C0132F24 (NtfsDecrementScbCloseCount.c)
 *     NtfsRemovePrefix @ 0x1C01335B0 (NtfsRemovePrefix.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134400 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateFcb @ 0x1C01346B0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C01357A0 (NtfsCreateScb.c)
 *     NtfsRemoveShareAccess @ 0x1C01364E0 (NtfsRemoveShareAccess.c)
 *     NtfsCompleteCleanupRequest @ 0x1C01366A0 (NtfsCompleteCleanupRequest.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtfsIsFileStillValid @ 0x1C0136800 (NtfsIsFileStillValid.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C0148EFC (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C015CC10 (NtfsPersistStorageReserveChanges.c)
 *     NtfsDereferenceMftView @ 0x1C0161884 (NtfsDereferenceMftView.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E38C (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C0177150 (NtfsFlushVolume.c)
 *     NtfsSendBeginDismountEvent @ 0x1C017BE10 (NtfsSendBeginDismountEvent.c)
 *     TxfDereferenceTxfVscb @ 0x1C017D214 (TxfDereferenceTxfVscb.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C0188348 (TxfUnmarkObjectAsClfsLog.c)
 *     TxfDeleteFile @ 0x1C018EE20 (TxfDeleteFile.c)
 *     NtfsPostSpecial @ 0x1C0194B3C (NtfsPostSpecial.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6DB0 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C01BA974 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01DF300 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsBypassIoDisableCore @ 0x1C0208BFC (NtfsBypassIoDisableCore.c)
 *     NtfsBackoutFailedLinkRemove @ 0x1C020CC70 (NtfsBackoutFailedLinkRemove.c)
 *     NtfsCleanupExceptionFilter @ 0x1C020CD50 (NtfsCleanupExceptionFilter.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C0251A3C (NtfsAcquireQuotaControl.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C0253D10 (NtfsPostRepairQuotaIndex.c)
 *     TxfWriteAttributeLogRecord @ 0x1C027DB44 (TxfWriteAttributeLogRecord.c)
 */

__int64 __fastcall NtfsCommonCleanup(__int64 a1, __int64 *a2)
{
  __int64 v3; // rdi
  void *v4; // r13
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  LARGE_INTEGER v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r15
  __int64 v13; // r14
  BOOLEAN v14; // bl
  unsigned int i; // ecx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // r14
  BOOLEAN v19; // bl
  unsigned int j; // ecx
  __int64 v21; // rax
  __int64 v22; // r14
  __int64 v23; // rax
  __int64 v24; // r15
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
  int v37; // r8d
  volatile signed __int32 *v39; // r8
  __int64 v40; // rdx
  unsigned int *v41; // rcx
  unsigned int *v42; // rcx
  _QWORD *v43; // rax
  unsigned int v44; // ecx
  char v45; // dl
  int v46; // ebx
  __int64 v47; // r10
  __int64 *v48; // rcx
  _QWORD *v49; // rax
  int v50; // ebx
  _QWORD *v51; // rbx
  int v52; // eax
  int v53; // eax
  __int64 v54; // rcx
  __int64 v55; // rax
  char v56; // al
  __int64 v57; // rbx
  __int64 v58; // rdx
  int v59; // eax
  __int64 v60; // r15
  _QWORD *v61; // rax
  int v62; // ecx
  unsigned int *v63; // r12
  __int64 v64; // r15
  __int64 v65; // rcx
  _QWORD *v66; // rax
  _WORD *v67; // rbx
  __int64 v68; // rcx
  unsigned int *v69; // rcx
  unsigned int *v70; // rcx
  _WORD *v71; // rbx
  __int64 v72; // rcx
  DWORD v73; // eax
  NTSTATUS v74; // eax
  __int64 v75; // r9
  int v76; // edx
  __int64 v77; // rax
  __int64 v78; // rdx
  __int64 v79; // rax
  int v80; // eax
  __int64 v81; // rcx
  __int64 v82; // rax
  char v83; // al
  PLARGE_INTEGER v84; // rdx
  DWORD LowPart; // eax
  PLARGE_INTEGER v86; // r10
  __int64 NextParentLcb; // rax
  __int64 v88; // r8
  __int64 v89; // rbx
  int v90; // r8d
  volatile signed __int32 *v92; // r8
  __int64 Scb; // rdx
  int v94; // r12d
  __int64 v95; // r8
  char v96; // al
  int v97; // edx
  __int64 v98; // rcx
  DWORD v99; // eax
  struct _KPROCESS *RequestorProcess; // rax
  BOOLEAN IsFastIoPossible; // al
  LARGE_INTEGER v102; // rax
  LARGE_INTEGER v103; // rcx
  char v104; // al
  unsigned int *v105; // r15
  __int64 v106; // rdx
  __int64 v107; // r9
  PVOID v108; // r8
  bool v109; // zf
  __int64 v110; // rax
  _QWORD *k; // rcx
  __int64 v112; // r8
  __int64 v113; // rbx
  int v114; // r8d
  volatile signed __int32 *v116; // r8
  __int64 v117; // rdx
  char v118; // al
  int v119; // eax
  char v120; // al
  _QWORD *MatchingLcbPair; // rax
  __int64 v122; // rdx
  __int64 *v123; // rcx
  int v124; // eax
  __int64 v125; // rbx
  __int64 v126; // rbx
  _DWORD *v127; // rbx
  __int64 v128; // rcx
  PLARGE_INTEGER v129; // rdx
  LARGE_INTEGER v130; // rcx
  DWORD v131; // eax
  __int16 v132; // r15
  char v133; // al
  _DWORD *v134; // rax
  int v135; // r8d
  DWORD v136; // eax
  PLARGE_INTEGER v137; // rcx
  DWORD v138; // r8d
  LARGE_INTEGER v139; // rdx
  DWORD v140; // r8d
  signed __int64 QuadPart; // r10
  bool v142; // zf
  signed __int64 v143; // r9
  PLARGE_INTEGER v144; // rcx
  DWORD v145; // edx
  __int64 v146; // r8
  bool v147; // zf
  _DWORD *v148; // rbx
  DWORD v149; // eax
  DWORD v150; // r9d
  LARGE_INTEGER v151; // r8
  __int64 v152; // rdx
  __int64 v153; // rbx
  PLARGE_INTEGER v154; // rax
  LARGE_INTEGER v155; // rcx
  DWORD v156; // edx
  LONG HighPart; // eax
  LARGE_INTEGER v158; // rax
  BOOLEAN CanFileBeTruncated; // al
  PSECTION_OBJECT_POINTERS *v160; // rax
  int v161; // ecx
  __int64 v162; // rdx
  int v163; // r8d
  char v164; // cl
  __int64 v165; // r9
  __int64 v166; // r8
  char updated; // al
  int v168; // ecx
  int v169; // r8d
  int v170; // r8d
  int v171; // eax
  PLARGE_INTEGER v172; // rcx
  DWORD v173; // eax
  int v174; // r8d
  __int64 v175; // rcx
  __int64 v176; // r9
  __int64 v177; // r8
  __int64 v178; // rax
  _QWORD *v179; // rax
  __int64 v180; // rcx
  __int64 v181; // rdx
  int v182; // r8d
  __int64 v183; // rbx
  __int64 v184; // rcx
  __int64 *v185; // r12
  PIRP v186; // rbx
  __int64 v187; // rcx
  _QWORD *v188; // rax
  __int64 *v189; // rbx
  __int64 v190; // rdx
  __int64 v191; // rax
  _OWORD *ActivityIdThread; // rax
  _BYTE *v193; // rcx
  char v194; // dl
  int v195; // ecx
  __int64 v196; // rcx
  __int64 v197; // rax
  __int64 v198; // rcx
  int v199; // eax
  __int64 v200; // rax
  SECTION_OBJECT_POINTERS *v201; // rcx
  char v202; // bl
  __int64 v203; // r8
  __int64 v204; // rcx
  int v205; // ecx
  __int64 v206; // r8
  int v207; // eax
  NTSTATUS v208; // ebx
  __int64 v210; // rbx
  __int64 v211; // rbx
  __int64 v212; // rbx
  __int64 v213; // rbx
  __int64 v214; // rbx
  __int64 v215; // rbx
  __int64 v216; // rbx
  int v217; // edx
  int v218; // edx
  size_t v219; // [rsp+38h] [rbp-430h]
  int v220; // [rsp+70h] [rbp-3F8h]
  char v221; // [rsp+70h] [rbp-3F8h]
  char v222; // [rsp+70h] [rbp-3F8h]
  char v223; // [rsp+70h] [rbp-3F8h]
  char v224; // [rsp+70h] [rbp-3F8h]
  char v225; // [rsp+70h] [rbp-3F8h]
  PLARGE_INTEGER v226; // [rsp+78h] [rbp-3F0h] BYREF
  __int64 v227; // [rsp+80h] [rbp-3E8h] BYREF
  unsigned int v228; // [rsp+88h] [rbp-3E0h]
  _DWORD v229[3]; // [rsp+8Ch] [rbp-3DCh] BYREF
  int v230[2]; // [rsp+98h] [rbp-3D0h] BYREF
  PVOID FsContext; // [rsp+A0h] [rbp-3C8h] BYREF
  __int64 v232; // [rsp+A8h] [rbp-3C0h]
  char v233; // [rsp+B0h] [rbp-3B8h]
  __int64 v234; // [rsp+B8h] [rbp-3B0h] BYREF
  char v235; // [rsp+C0h] [rbp-3A8h]
  __int64 v236; // [rsp+C8h] [rbp-3A0h]
  BOOLEAN v237; // [rsp+D0h] [rbp-398h]
  BOOLEAN v238; // [rsp+D1h] [rbp-397h]
  char v239; // [rsp+D2h] [rbp-396h]
  char v240; // [rsp+D3h] [rbp-395h]
  PFILE_OBJECT FileObject; // [rsp+D8h] [rbp-390h]
  int v242; // [rsp+E0h] [rbp-388h]
  _QWORD *v243; // [rsp+E8h] [rbp-380h]
  char v244; // [rsp+F0h] [rbp-378h] BYREF
  bool v245; // [rsp+F1h] [rbp-377h] BYREF
  char v246[6]; // [rsp+F2h] [rbp-376h] BYREF
  PIRP Irp; // [rsp+F8h] [rbp-370h]
  __int64 v248; // [rsp+100h] [rbp-368h] BYREF
  bool v249; // [rsp+108h] [rbp-360h] BYREF
  __int64 Fcb; // [rsp+110h] [rbp-358h]
  _DWORD *v251; // [rsp+118h] [rbp-350h]
  _WORD *v252; // [rsp+120h] [rbp-348h]
  int v253; // [rsp+128h] [rbp-340h]
  int v254; // [rsp+12Ch] [rbp-33Ch]
  _QWORD *Lcb; // [rsp+130h] [rbp-338h]
  void *v256; // [rsp+138h] [rbp-330h]
  PLARGE_INTEGER TruncateSize; // [rsp+140h] [rbp-328h]
  __int128 v258; // [rsp+150h] [rbp-318h] BYREF
  __int128 v259; // [rsp+160h] [rbp-308h]
  __int128 v260; // [rsp+170h] [rbp-2F8h]
  __int128 v261; // [rsp+180h] [rbp-2E8h]
  __int128 v262; // [rsp+190h] [rbp-2D8h]
  __int64 v263; // [rsp+1A0h] [rbp-2C8h]
  unsigned int v264; // [rsp+1B0h] [rbp-2B8h]
  unsigned int v265; // [rsp+1B4h] [rbp-2B4h]
  int v266; // [rsp+1B8h] [rbp-2B0h]
  int v267; // [rsp+1BCh] [rbp-2ACh]
  int v268; // [rsp+1C0h] [rbp-2A8h]
  __int64 *v269; // [rsp+1C8h] [rbp-2A0h]
  __int64 v270; // [rsp+1D0h] [rbp-298h]
  unsigned int v271; // [rsp+1D8h] [rbp-290h]
  unsigned int v272; // [rsp+1DCh] [rbp-28Ch]
  PSECTION_OBJECT_POINTERS *v273; // [rsp+1E0h] [rbp-288h]
  _QWORD *v274; // [rsp+1E8h] [rbp-280h]
  unsigned int v275; // [rsp+1F0h] [rbp-278h]
  __int64 v276; // [rsp+1F8h] [rbp-270h] BYREF
  LARGE_INTEGER v277; // [rsp+200h] [rbp-268h] BYREF
  __int64 v278; // [rsp+208h] [rbp-260h]
  _QWORD Buffer[2]; // [rsp+210h] [rbp-258h] BYREF
  __int128 v280; // [rsp+220h] [rbp-248h] BYREF
  __int128 v281; // [rsp+230h] [rbp-238h] BYREF
  __int128 v282; // [rsp+240h] [rbp-228h] BYREF
  __int64 v283; // [rsp+250h] [rbp-218h]
  __int64 v284; // [rsp+258h] [rbp-210h]
  _QWORD *v285; // [rsp+260h] [rbp-208h]
  _IO_STATUS_BLOCK v286; // [rsp+338h] [rbp-130h] BYREF
  _QWORD v287[27]; // [rsp+350h] [rbp-118h] BYREF
  __int128 v288; // [rsp+428h] [rbp-40h] BYREF

  v3 = a1;
  *(_QWORD *)&v229[1] = a1;
  Irp = (PIRP)a2;
  v228 = 0;
  v254 = 0;
  *(_QWORD *)v230 = 0LL;
  v227 = 0LL;
  v226 = 0LL;
  FsContext = 0LL;
  v248 = 0LL;
  v234 = 0LL;
  Fcb = 0LL;
  v236 = 0LL;
  v4 = 0LL;
  v256 = 0LL;
  Lcb = 0LL;
  v252 = 0LL;
  v243 = 0LL;
  v258 = 0LL;
  v259 = 0LL;
  v260 = 0LL;
  v261 = 0LL;
  v262 = 0LL;
  v263 = 0LL;
  TruncateSize = 0LL;
  v277.QuadPart = 0LL;
  LOBYTE(v229[0]) = 0;
  memset(v287, 0, 0xC0uLL);
  v220 = 12;
  v269 = a2 + 7;
  a2[7] = 2LL;
  v287[1] = &v287[4];
  v287[3] = &v287[7];
  LODWORD(v287[0]) = 1572864;
  LODWORD(v287[2]) = 3407872;
  v5 = *(_QWORD *)(a2[23] + 48);
  FileObject = (PFILE_OBJECT)v5;
  v242 = NtfsDecodeFileObject(v3, v5, (__int64)v230, &v227, (__int64)&v226, (__int64)&FsContext, 0);
  if ( ((v242 - 1) & 0xFFFFFFFB) != 0 )
  {
    v273 = (PSECTION_OBJECT_POINTERS *)(v5 + 40);
    v8 = *(_QWORD *)(v5 + 40);
    if ( v8 != v226[35].QuadPart + 16 && v226[31].LowPart == 128 )
    {
      if ( *(_QWORD *)(v8 + 40)
        || (v9 = v226[64], v9.QuadPart) && (v10 = *(_QWORD **)(v9.QuadPart + 112)) != 0LL && v8 == *v10 + 16LL )
      {
        BYTE2(v220) = 64;
      }
    }
    BYTE1(v220) = (4 * *((_BYTE *)FsContext + 4)) & 0x20;
    *(_DWORD *)(v3 + 264) = *((_DWORD *)FsContext + 25);
    if ( *((_QWORD *)FsContext + 10) || (dword_1C00A81B8 & 0x10000000) != 0 )
    {
      LOBYTE(v220) = 8;
      if ( *((_QWORD *)FsContext + 10) )
        LOBYTE(v220) = 0;
    }
    v11 = *(_QWORD *)v230;
    if ( v242 == 4 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v230 + 4LL) & 2) != 0
        && (*(_QWORD *)(*(_QWORD *)v230 + 1472LL) & 0xFFFFFFFFFFFFFFFEuLL) == v5 )
      {
        if ( (*(_DWORD *)(v3 + 12) & 0x200) != 0 )
        {
          NtfsAcquireCheckpointSynchronization(v3, *(__int64 *)v230, 82);
          LOBYTE(v220) = v220 | 1;
          v11 = *(_QWORD *)v230;
        }
        LOBYTE(v6) = 1;
        NtfsAcquireExclusiveVcb(v3, v11, v6);
LABEL_22:
        v12 = v227;
        if ( (*(_DWORD *)(*(_QWORD *)v230 + 4LL) & 0x8000823) == 1 && (*(_DWORD *)(v227 + 4) & 0x80u) == 0 )
          BYTE2(v220) |= 8u;
        if ( (*(_DWORD *)(*(_QWORD *)v230 + 4LL) & 0x2000020) != 0 || (*(_DWORD *)(v227 + 4) & 0x8000000) != 0 )
          BYTE2(v220) |= 0x10u;
        if ( (*(_DWORD *)(*(_QWORD *)v230 + 4LL) & 0x4000000) != 0 )
          BYTE1(v220) |= 8u;
        if ( *(_QWORD *)(v227 + 112) )
        {
          v13 = 0LL;
          v14 = 0;
          v237 = 0;
          if ( *(_WORD *)v227 == 1794 )
          {
            v13 = v227;
          }
          else if ( *(_QWORD *)(v227 + 16) )
          {
            v13 = *(_QWORD *)(v227 + 176);
          }
          while ( 1 )
          {
            if ( NtfsIsDaxTranslationBlocked(v3, v13) )
            {
              if ( v14 )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(v13 + 112));
                v237 = 0;
              }
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v13 + 96) + 10752LL), Executive, 0, 0, 0LL);
            }
            else if ( v14 )
            {
              v264 = 0;
              for ( i = 0; ; ++i )
              {
                v264 = i;
                if ( i >= 2 )
                  break;
                v16 = v3 + 8LL * i;
                v17 = *(_QWORD *)(v16 + 40);
                if ( !v17 || v17 == v12 )
                  goto LABEL_64;
              }
              goto LABEL_65;
            }
            v14 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 112), 1u);
            v237 = v14;
            if ( !v14 )
              goto LABEL_65;
          }
        }
        NtfsAcquireExclusiveFcb(v3, v226[22].QuadPart, (__int64)v226, 8);
        if ( *(_QWORD *)(v227 + 112) )
        {
          NtfsReleaseFcbEx(v3, v226[22].QuadPart, 0);
          v12 = v227;
          v18 = 0LL;
          v19 = 0;
          v238 = 0;
          if ( *(_WORD *)v227 == 1794 )
          {
            v18 = v227;
          }
          else if ( *(_QWORD *)(v227 + 16) )
          {
            v18 = *(_QWORD *)(v227 + 176);
          }
          while ( 1 )
          {
            if ( NtfsIsDaxTranslationBlocked(v3, v18) )
            {
              if ( v19 )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(v18 + 112));
                v238 = 0;
              }
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v18 + 96) + 10752LL), Executive, 0, 0, 0LL);
            }
            else if ( v19 )
            {
              v265 = 0;
              for ( j = 0; ; ++j )
              {
                v265 = j;
                if ( j >= 2 )
                  goto LABEL_65;
                v16 = v3 + 8LL * j;
                v21 = *(_QWORD *)(v16 + 40);
                if ( !v21 || v21 == v12 )
                  break;
              }
LABEL_64:
              *(_QWORD *)(v16 + 40) = v12;
LABEL_65:
              NtfsAcquireExclusiveFcb(v3, v226[22].QuadPart, (__int64)v226, 8);
              break;
            }
            v19 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v18 + 112), 1u);
            v238 = v19;
            if ( !v19 )
              goto LABEL_65;
          }
        }
        if ( (*((_DWORD *)FsContext + 2) & 0x100) != 0 )
        {
          ClearFlagInterlocked((_DWORD *)FsContext + 2, 256);
          --v226[54].LowPart;
        }
        if ( (*((_DWORD *)FsContext + 2) & 0x8000) != 0 )
        {
          --v226[66].LowPart;
          ClearFlagInterlocked((_DWORD *)FsContext + 2, 0x8000);
        }
        v251 = (_DWORD *)((char *)FileObject + 80);
        if ( (*((_DWORD *)FileObject + 20) & 0x800000) != 0 )
          NtfsBypassIoDisableCore(v3);
        v22 = *((_QWORD *)FsContext + 9);
        v232 = v22;
        v270 = v22;
        v248 = v22;
        if ( v22 )
        {
          if ( (*(_DWORD *)(v22 + 4) & 2) != 0 )
          {
            v22 = 0LL;
            v232 = 0LL;
            v248 = 0LL;
            ClearFlagInterlocked((_DWORD *)FsContext + 1, 0x40000);
          }
          else
          {
            v23 = *(_QWORD *)(v22 + 24);
            v234 = v23;
            if ( v23 )
              Fcb = *(_QWORD *)(v23 + 176);
          }
        }
        v24 = v22;
        if ( (*((_DWORD *)FsContext + 1) & 0x100) != 0 && v242 == 2 )
          TxfUnmarkObjectAsClfsLog(v226);
        if ( (*((_DWORD *)FsContext + 2) & 0x200) != 0 )
        {
          v25 = 0;
          v271 = 0;
          v266 = 0;
          v26 = 0;
          v272 = 0;
          v267 = 0;
          v27 = 0LL;
          *(_DWORD *)(v227 + 4) &= ~0x40000000u;
          ClearFlagInterlocked((_DWORD *)FsContext + 2, 512);
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v230 + 276LL));
          while ( 1 )
          {
            NextChildScb = NtfsGetNextChildScb(v227, v27, 1);
            v27 = (__int64)NextChildScb;
            if ( !NextChildScb )
              break;
            v29 = 0;
            v266 = 0;
            v30 = 0;
            v267 = 0;
            v31 = (_QWORD *)NextChildScb[58];
            if ( v31 == NextChildScb + 58 )
              v32 = 0LL;
            else
              v32 = v31 - 5;
            while ( v32 )
            {
              if ( (v32[1] & 4) == 0 )
                v266 = --v29;
              if ( (*((_DWORD *)v32 + 1) & 0x80000) == 0 && !*(_WORD *)(v32[14] + 75LL) )
                v267 = ++v30;
              v33 = (_QWORD *)v32[5];
              v32 = 0LL;
              if ( NextChildScb + 58 != v33 )
                v32 = v33 - 5;
            }
            v25 += v29;
            v271 = v25;
            v26 += v30;
            v272 = v26;
          }
          _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)v230 + 268LL), v25);
          _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)v230 + 264LL), v26);
          v22 = v232;
          v4 = v256;
          v3 = *(_QWORD *)&v229[1];
        }
        if ( (v220 & 0x80000) == 0 )
        {
LABEL_286:
          v284 = v22;
          v278 = v236;
          if ( v242 != 2 )
          {
            if ( v242 != 3 )
            {
              if ( v242 == 4 )
              {
                *v251 |= 0x4000u;
                if ( *((_BYTE *)FsContext + 88) == 4 && (*((_DWORD *)FsContext + 1) & 0x400) != 0 )
                {
                  v240 = 0;
                  v239 = 0;
                  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v230 + 6880LL), 1u);
                  v240 = 1;
                  ExAcquireResourceExclusiveLite(&stru_1C00A7EC0, 1u);
                  v239 = 1;
                  ClearFlagInterlocked((_DWORD *)FsContext + 1, 1024);
                  *(_DWORD *)(*(_QWORD *)v230 + 6984LL) &= ~2u;
                  *(_QWORD *)(*(_QWORD *)v230 + 7008LL) = 0LL;
                  if ( !--dword_1C00A7F50 )
                    NtfsSendGlobalCorruptionActionEvent(v3);
                  ExReleaseResourceLite(&stru_1C00A7EC0);
                  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v230 + 6880LL));
                }
                v78 = *(_QWORD *)v230;
                if ( *(PFILE_OBJECT *)(*(_QWORD *)v230 + 1480LL) == FileObject )
                {
                  v79 = *(_QWORD *)(*(_QWORD *)v230 + 72LL);
                  if ( v79 )
                  {
                    NtfsAcquireExclusiveFcb(v3, *(_QWORD *)(v79 + 176), *(_QWORD *)(*(_QWORD *)v230 + 72LL), 0);
                    *(_QWORD *)(*(_QWORD *)v230 + 5448LL) = 0x7FFFFFFFFFFFFFFFLL;
                    *(_QWORD *)(*(_QWORD *)v230 + 5456LL) = 0LL;
                    *(_QWORD *)(*(_QWORD *)v230 + 1480LL) = 0LL;
                    NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v230 + 72LL) + 176LL), 0);
                    v78 = *(_QWORD *)v230;
                  }
                }
                if ( (*(_DWORD *)(v78 + 4) & 2) != 0
                  && (PFILE_OBJECT)(*(_QWORD *)(v78 + 1472) & 0xFFFFFFFFFFFFFFFEuLL) == FileObject )
                {
                  v80 = *(_DWORD *)(v3 + 12);
                  if ( (v80 & 0x200) == 0 )
                  {
                    *(_DWORD *)(v3 + 12) = v80 | 0x200;
                    NtfsRaiseStatusInternal(*(__int64 *)&v229[1], -1073741608, 0, 0, 461365LL);
                  }
                  if ( *(PFILE_OBJECT *)(v78 + 1472) == (PFILE_OBJECT)((char *)FileObject + 1) )
                  {
                    NtfsSendBeginDismountEvent(v3);
                    v81 = *(_QWORD *)v230;
                    if ( (*(_DWORD *)(*(_QWORD *)v230 + 24LL) & 0x40000) != 0 )
                    {
                      v82 = *(_QWORD *)(*(_QWORD *)v230 + 64LL);
                      if ( !v82 || (*(_DWORD *)(v82 + 192) & 0x20000) != 0 )
                      {
                        NtfsPurgeLogFile(*(__int64 *)v230, (void *)v3);
                        v81 = *(_QWORD *)v230;
                      }
                    }
                    NtfsPerformDismountOnVcb(v3, v81, 1, 0, 3, 0LL);
                    v78 = *(_QWORD *)v230;
                  }
                  else if ( (*v251 & 0x1000) != 0 )
                  {
                    if ( (v220 & 0x80000) != 0 && (v220 & 0x100000) == 0 )
                    {
                      if ( NtfsIsFileStillValid(v227) )
                      {
                        NtfsReleaseFcbEx(v3, v226[22].QuadPart, 0);
                        NtfsFlushVolume(v3, *(_QWORD *)v230, 6LL);
                        NtfsAcquireExclusiveFcb(v3, v226[22].QuadPart, (__int64)v226, 8);
                      }
                      v78 = *(_QWORD *)v230;
                    }
                    if ( *(_DWORD *)(v78 + 256) == 1 && *(_DWORD *)(v78 + 260) - *(_DWORD *)(v78 + 268) == 1 )
                    {
                      NtfsSendBeginDismountEvent(v3);
                      NtfsPerformDismountOnVcb(v3, *(__int64 *)v230, 1, 0, 3, 0LL);
                      v78 = *(_QWORD *)v230;
                    }
                  }
                  ClearFlagInterlocked((_DWORD *)(v78 + 4), 32770);
                  *(_QWORD *)(*(_QWORD *)v230 + 1472LL) = 0LL;
                  v83 = BYTE2(v220) | 2;
                  BYTE2(v220) = v83;
                  if ( (v83 & 8) != 0 && (v83 & 0x10) == 0 && NtfsIsFileStillValid(v227) && !v228 )
                  {
                    if ( *(_DWORD *)(*(_QWORD *)v230 + 2156LL) == -1073741202 )
                    {
                      *(_DWORD *)(*(_QWORD *)v230 + 2156LL) = 0;
                      NtfsPostSpecial(v3, v230[0], (unsigned int)NtfsDeleteUsnSpecial, v230[0] + 2144, 13);
                    }
                    if ( !v228 )
                    {
                      v78 = *(_QWORD *)v230;
                      if ( (*(_DWORD *)(*(_QWORD *)v230 + 4504LL) & 0xE00) != 0
                        && (*(_DWORD *)(*(_QWORD *)v230 + 4504LL) & 0x40) != 0 )
                      {
                        NtfsPostRepairQuotaIndex(v3);
                      }
                    }
                  }
                }
                goto LABEL_688;
              }
              if ( v242 != 6 )
              {
                if ( (!v3 || (*(_DWORD *)(v3 + 16) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x800) != 0 )
                {
                  McTemplateU0q_EtwWriteTransfer((__int64)&NtfsLog_Context, &cleanup_c4558, v242);
                }
                KeBugCheckEx(0x24u, 0xAD000711D3uLL, v242, 0LL, 0LL);
              }
            }
            NtfsSnapshotScb(v3, (__int64)v226);
            v84 = v226;
            LowPart = v226[31].LowPart;
            if ( LowPart == 128 && LOWORD(v226->LowPart) == 1797
              || LowPart == 160
              && LOWORD(v226[32].LowPart) == 8
              && *(_QWORD *)v226[33].QuadPart == 0x30003300490024LL
              && (unsigned __int16)(LOWORD(v226->LowPart) - 1795) <= 1u )
            {
              FsRtlCheckOplock((POPLOCK)&v226[11], Irp, 0LL, 0LL, 0LL);
              v84 = v226;
            }
            NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v84, 1);
            *v251 |= 0x4000u;
            if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
            {
              if ( v242 == 6 )
              {
                FsRtlNotifyCleanup(
                  *(PNOTIFY_SYNC *)(*(_QWORD *)v230 + 1464LL),
                  (PLIST_ENTRY)(*(_QWORD *)v230 + 1448LL),
                  FsContext);
                ClearFlagInterlocked((_DWORD *)FsContext + 1, 0x800000);
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v230 + 2440LL));
              }
              else
              {
                FsRtlNotifyCleanup((PNOTIFY_SYNC)v226[94].QuadPart, (PLIST_ENTRY)&v226[92], FsContext);
                ClearFlagInterlocked((_DWORD *)FsContext + 1, 0x800000);
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v230 + 2436LL));
              }
              v3 = *(_QWORD *)&v229[1];
              v22 = v232;
            }
            if ( (v220 & 0x80000) != 0 && (v220 & 0x100000) == 0 )
            {
              v86 = v226;
              if ( LOWORD(v226->LowPart) != 1795 )
                goto LABEL_387;
              if ( NtfsIsFileStillValid(v227) )
              {
                if ( (v220 & 0x100) != 0 )
                {
                  if ( v22 )
                  {
                    v243 = (_QWORD *)v22;
                    if ( (*(_DWORD *)(v22 + 4) & 2) != 0 )
                    {
                      v243 = 0LL;
                      v22 = 0LL;
                      v232 = 0LL;
                      v88 = 0LL;
                      v234 = 0LL;
LABEL_354:
                      if ( v88 )
                      {
                        v94 = 512;
                      }
                      else
                      {
                        v282 = 0LL;
                        v258 = 0LL;
                        v259 = 0LL;
                        v260 = 0LL;
                        v261 = 0LL;
                        v262 = 0LL;
                        v263 = 0LL;
                        v223 = v220 | 0x10;
                        if ( !NtfsLookupInFileRecord(
                                v3,
                                v227,
                                (_DWORD *)(v227 + 8),
                                0x30u,
                                0LL,
                                0LL,
                                0,
                                0LL,
                                0,
                                (unsigned __int64)&v258) )
                        {
                          NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 461668, 0, v227 + 8, v227, 0);
                          NtfsAttachRepairInfoPriv(v3, 256, 0LL, (_LIST_ENTRY *)0xFC00070B64LL);
                          v212 = *(_QWORD *)&v229[1];
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(*(__int64 *)&v229[1], 0xC0000102, 0x70B64u);
                          NtfsRaiseStatusInternal(v212, -1073741566, v227 + 8, v227, 461668LL);
                        }
                        v89 = v258 + *(unsigned __int16 *)(v258 + 20);
                        v90 = *(_DWORD *)(v227 + 8);
                        if ( v90 == 5 || *(_DWORD *)(*(_QWORD *)(v227 + 312) + 88LL) == v90 )
                          v92 = *(volatile signed __int32 **)(*(_QWORD *)(v227 + 96) + 6328LL);
                        else
                          v92 = *(volatile signed __int32 **)(v227 + 312);
                        Fcb = NtfsCreateFcb(v3, *(__int64 *)v230, v92, *(_QWORD *)v89, 66, 0LL);
                        Scb = (__int64)NtfsCreateScb(v3, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
                        v234 = Scb;
                        v94 = 512;
                        if ( (*(_DWORD *)(Scb + 192) & 0x200) != 0 )
                        {
                          NtfsSnapshotScb(v3, Scb);
                          Scb = v234;
                        }
                        *((_QWORD *)&v282 + 1) = v89 + 66;
                        LOWORD(v282) = 2 * *(unsigned __int8 *)(v89 + 64);
                        WORD1(v282) = v282;
                        NtfsCreateLcb(v3, Scb, v227, (const void **)&v282, *(_BYTE *)(v89 + 65), 0LL);
                        LOBYTE(v229[0]) = 1;
                        NtfsCleanupAttributeContext(v3, &v258);
                        LOBYTE(v220) = v223 & 0xEF;
                        v88 = v234;
                      }
                      NtfsDeleteFile(v3, v227, v88, v229, 0LL, 0LL);
                      --*(_WORD *)(v227 + 190);
                      LOBYTE(v220) = v220 | 0x20;
                      v95 = *(_QWORD *)v230;
                      if ( *(int *)(*(_QWORD *)v230 + 4LL) >= 0 )
                      {
                        FsRtlDeleteKeyFromTunnelCache((TUNNEL *)(*(_QWORD *)v230 + 4720LL), *(_QWORD *)(v227 + 8));
                        v95 = *(_QWORD *)v230;
                      }
                      v243 = 0LL;
                      if ( !v228 )
                      {
                        v96 = BYTE1(v220);
                        if ( (v220 & 0x2000) == 0 )
                        {
                          NtfsReportDirNotify(
                            v3,
                            *((_QWORD *)FsContext + 9),
                            v95,
                            (unsigned __int16 *)FsContext + 8,
                            *((unsigned __int16 *)FsContext + 16),
                            0LL,
                            2,
                            2,
                            Fcb,
                            0LL);
                          v96 = BYTE1(v220);
                        }
                        BYTE1(v220) = v96 | 2;
                        ClearFlagInterlocked((_DWORD *)FsContext + 1, 112);
                      }
                      goto LABEL_689;
                    }
                  }
                  else
                  {
                    NextParentLcb = NtfsGetNextParentLcb(v3, v227, 0LL);
                    v243 = (_QWORD *)NextParentLcb;
                    if ( NextParentLcb )
                    {
                      v88 = *(_QWORD *)(NextParentLcb + 24);
                      v234 = v88;
                      if ( v88 )
                        Fcb = *(_QWORD *)(v88 + 176);
                      goto LABEL_354;
                    }
                  }
                  v88 = v234;
                  goto LABEL_354;
                }
                if ( v22 )
                {
                  v97 = *(_DWORD *)(v22 + 4);
                  if ( ((v97 & 1) != 0
                     || (*(_BYTE *)(*(_QWORD *)(v22 + 192) + 65LL) & 3) != 0
                     && (*(_DWORD *)(*(_QWORD *)(v22 + 48) + 4LL) & 0x20) != 0)
                    && (*((_DWORD *)FsContext + 2) & 0x10000) != 0
                    && (v97 & 0x40) == 0
                    && !*(_QWORD *)(v3 + 392) )
                  {
                    v98 = *(_QWORD *)(*(_QWORD *)v230 + 200LL);
                    if ( *(_QWORD *)(v22 + 24) != v98 )
                    {
                      if ( v98 )
                      {
                        NtfsRenameToPrivateDir(
                          v3,
                          (__int64)Irp,
                          v227,
                          (__int64)v226,
                          (__int64)FsContext,
                          v22,
                          v234,
                          v229);
                        HIBYTE(v220) |= 0x80u;
                        goto LABEL_688;
                      }
                    }
                  }
                }
                v78 = v227;
                if ( *(_DWORD *)(v227 + 24) != 1
                  || (v220 & 4) == 0
                  || *(_DWORD *)(*(_QWORD *)(v227 + 96) + 8508LL) > (unsigned int)NtfsMaxDelayCloseCount )
                {
                  goto LABEL_688;
                }
                v86 = v226;
                if ( (v226[24].LowPart & 0x1000000) == 0 )
                {
                  SetFlagInterlocked((unsigned int *)&v226[24], 0x200000u);
                  goto LABEL_688;
                }
LABEL_387:
                v94 = 512;
                goto LABEL_690;
              }
            }
LABEL_688:
            v94 = 512;
            goto LABEL_689;
          }
          if ( (v226[24].LowPart & 0x20) == 0
            && (v220 & 0x80000) != 0
            && (v220 & 0x100000) == 0
            && NtfsIsFileStillValid(v226[22].QuadPart) )
          {
            NtfsUpdateScbFromAttribute(v3, (__int64)v226, 0LL);
          }
          NtfsClearSfioReservation(v3, Irp, (__int64)FileObject, *(__int64 *)v230, v226, (__int64)FsContext);
          NtfsSnapshotScb(v3, (__int64)v226);
          v78 = (__int64)v226;
          v99 = v226[31].LowPart;
          if ( v99 == 128 && LOWORD(v226->LowPart) == 1797
            || v99 == 160
            && LOWORD(v226[32].LowPart) == 8
            && *(_QWORD *)v226[33].QuadPart == 0x30003300490024LL
            && (unsigned __int16)(LOWORD(v226->LowPart) - 1795) <= 1u )
          {
            FsRtlCheckOplock((POPLOCK)&v226[11], Irp, 0LL, 0LL, 0LL);
            v78 = (__int64)v226;
          }
          if ( *(_WORD *)v78 == 1797 && *(_QWORD *)(v78 + 568) )
          {
            RequestorProcess = IoGetRequestorProcess(Irp);
            FsRtlFastUnlockAll((PFILE_LOCK)v226[71].QuadPart, FileObject, RequestorProcess, 0LL);
            v78 = (__int64)v226;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v78 + 184) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v78 == 1797
            && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)(v78 + 88)),
                v78 = (__int64)v226,
                IsFastIoPossible) )
          {
            if ( v226[54].HighPart
              || (v102 = v226[71], v102.QuadPart) && *(_BYTE *)(v102.QuadPart + 16)
              || (v103 = v226[23], (*(_DWORD *)(v103.QuadPart + 4) & 0x2000000) != 0)
              || (v226[62].LowPart & 0x4000000) != 0
              || v226[64].QuadPart
              || *(_QWORD *)(v103.QuadPart + 40) )
            {
              v104 = 2;
            }
            else
            {
              v104 = 1;
            }
          }
          else
          {
            v104 = 0;
          }
          *(_BYTE *)(v78 + 5) = v104;
          if ( (v220 & 0x80000) == 0 || (v220 & 0x100000) != 0 || !NtfsIsFileStillValid(v227) )
          {
            *v251 |= 0x4000u;
            if ( (v220 & 0x80000) == 0 || !NtfsIsFileStillValid(v227) )
              TruncateSize = &NtfsLarge0;
            goto LABEL_688;
          }
          NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v226, 1);
          *v251 |= 0x4000u;
          if ( v228 )
            goto LABEL_688;
          v105 = (unsigned int *)(v22 + 4);
          if ( v22 )
          {
            if ( (*v105 & 1) != 0 )
            {
              v107 = v22 + 192;
            }
            else
            {
              v106 = v22 + 192;
              if ( (*(_BYTE *)(*(_QWORD *)(v22 + 192) + 65LL) & 3) == 0 )
                goto LABEL_427;
              v107 = v22 + 192;
              if ( (*(_DWORD *)(*(_QWORD *)(v22 + 48) + 4LL) & 0x20) == 0 )
                goto LABEL_427;
            }
            v106 = v107;
            if ( *(_DWORD *)(v22 + 188) != 1 )
            {
LABEL_427:
              if ( (*v105 & 1) != 0
                || (*(_BYTE *)(*(_QWORD *)v106 + 65LL) & 3) != 0
                && (*(_DWORD *)(*(_QWORD *)(v22 + 48) + 4LL) & 0x20) != 0 )
              {
                v108 = FsContext;
                if ( (*((_DWORD *)FsContext + 2) & 0x10000) != 0 )
                {
                  v109 = (*v105 & 0x40) == 0;
LABEL_511:
                  if ( v109 && !*(_QWORD *)(v3 + 392) )
                  {
                    v128 = *(_QWORD *)(*(_QWORD *)v230 + 200LL);
                    if ( *(_QWORD *)(v22 + 24) != v128 )
                    {
                      if ( v128 )
                      {
                        NtfsRenameToPrivateDir(v3, (__int64)Irp, v227, (__int64)v226, (__int64)v108, v22, v234, v229);
                        HIBYTE(v220) |= 0x80u;
                      }
                    }
                  }
                  goto LABEL_516;
                }
              }
              goto LABEL_516;
            }
          }
          if ( (v220 & 0x100) != 0 && (*(_DWORD *)(v227 + 4) & 0x8000) != 0 )
          {
            NtfsPostSpecial(v3, v230[0], (unsigned int)NtfsDeleteUsnSpecial, v230[0] + 2144, 13);
            BYTE1(v220) &= ~1u;
            ++*(_WORD *)(v227 + 188);
            *(_DWORD *)(v227 + 4) &= ~0x20u;
            if ( v22 )
            {
              ClearFlagInterlocked((_DWORD *)(v22 + 4), 1);
            }
            else
            {
              while ( 1 )
              {
                v110 = NtfsGetNextParentLcb(v3, v227, v22);
                v22 = v110;
                v232 = v110;
                if ( !v110 )
                  break;
                ClearFlagInterlocked((_DWORD *)(v110 + 4), 1);
              }
            }
            goto LABEL_516;
          }
          if ( (v220 & 0x100) != 0 )
          {
            if ( v22 )
            {
              v243 = (_QWORD *)v22;
            }
            else
            {
              for ( k = *(_QWORD **)(v227 + 48); ; k = (_QWORD *)*k )
              {
                v285 = k;
                if ( k == (_QWORD *)(v227 + 48) )
                  break;
                v243 = k - 7;
                if ( (*((_DWORD *)k - 13) & 2) == 0 )
                {
                  v112 = *(k - 4);
                  v234 = v112;
                  if ( v112 )
                    Fcb = *(_QWORD *)(v112 + 176);
                  goto LABEL_448;
                }
              }
            }
            v112 = v234;
LABEL_448:
            if ( v112 )
            {
              v118 = v220;
              v94 = 512;
            }
            else
            {
              v280 = 0LL;
              v258 = 0LL;
              v259 = 0LL;
              v260 = 0LL;
              v261 = 0LL;
              v262 = 0LL;
              v263 = 0LL;
              v224 = v220 | 0x10;
              v243 = 0LL;
              if ( !NtfsLookupInFileRecord(
                      v3,
                      v227,
                      (_DWORD *)(v227 + 8),
                      0x30u,
                      0LL,
                      0LL,
                      0,
                      0LL,
                      0,
                      (unsigned __int64)&v258) )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 462141, 0, v227 + 8, v227, 0);
                NtfsAttachRepairInfoPriv(v3, 256, 0LL, (_LIST_ENTRY *)0xFD00070D3DLL);
                v213 = *(_QWORD *)&v229[1];
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(*(__int64 *)&v229[1], 0xC0000102, 0x70D3Du);
                NtfsRaiseStatusInternal(v213, -1073741566, v227 + 8, v227, 462141LL);
              }
              v113 = v258 + *(unsigned __int16 *)(v258 + 20);
              v114 = *(_DWORD *)(v227 + 8);
              if ( v114 == 5 || *(_DWORD *)(*(_QWORD *)(v227 + 312) + 88LL) == v114 )
                v116 = *(volatile signed __int32 **)(*(_QWORD *)(v227 + 96) + 6328LL);
              else
                v116 = *(volatile signed __int32 **)(v227 + 312);
              Fcb = NtfsCreateFcb(v3, *(__int64 *)v230, v116, *(_QWORD *)v113, 66, 0LL);
              v117 = (__int64)NtfsCreateScb(v3, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
              v234 = v117;
              v94 = 512;
              if ( (*(_DWORD *)(v117 + 192) & 0x200) != 0 )
              {
                NtfsSnapshotScb(v3, v117);
                v117 = v234;
              }
              *((_QWORD *)&v280 + 1) = v113 + 66;
              LOWORD(v280) = 2 * *(unsigned __int8 *)(v113 + 64);
              WORD1(v280) = v280;
              NtfsCreateLcb(v3, v117, v227, (const void **)&v280, *(_BYTE *)(v113 + 65), 0LL);
              LOBYTE(v229[0]) = 1;
              NtfsCleanupAttributeContext(v3, &v258);
              v118 = v224 & 0xEF;
              v112 = v234;
            }
            LOBYTE(v220) = v118 & 0xFB;
            LOBYTE(v287[23]) = 0;
            if ( (v220 & 0x2000) != 0
              || !v112
              || !*((_QWORD *)FsContext + 9)
              || *(int *)(*(_QWORD *)v230 + 4LL) < 0
              || (*v251 & 0x20000) != 0 )
            {
              NtfsDeleteFile(v3, v227, v112, v229, (__int64)v287, 0LL);
            }
            else
            {
              NtfsDeleteFile(v3, v227, v112, v229, (__int64)v287, (__int64)&v287[14]);
              NtfsGetTunneledData(
                v3,
                v227,
                *(_BYTE *)(*(_QWORD *)(*((_QWORD *)FsContext + 9) + 192LL) + 65LL),
                (__int64)&v287[14]);
              if ( (*((_DWORD *)FsContext + 1) & 0x4000000) != 0
                || (v119 = 1, (*(_DWORD *)(*(_QWORD *)(v234 + 176) + 16LL) & 0x400) == 0) )
              {
                v119 = 0;
              }
              FsRtlAddToTunnelCacheEx(
                *(_QWORD *)v230 + 4720LL,
                *(_QWORD *)(*(_QWORD *)(v234 + 176) + 8LL),
                v287,
                &v287[2],
                (BYTE1(v287[23]) != 0 ? 2 : 0) | v119,
                80,
                &v287[14]);
            }
            --*(_WORD *)(v227 + 190);
            LOBYTE(v220) = v220 | 0x20;
            v243 = 0LL;
            if ( !v228 )
            {
              v120 = BYTE1(v220);
              if ( (v220 & 0x2000) == 0 )
              {
                NtfsReportDirNotify(
                  v3,
                  *((_QWORD *)FsContext + 9),
                  *(__int64 *)v230,
                  (unsigned __int16 *)FsContext + 8,
                  *((unsigned __int16 *)FsContext + 16),
                  0LL,
                  1,
                  2,
                  Fcb,
                  0LL);
                v120 = BYTE1(v220);
              }
              BYTE1(v220) = v120 | 2;
              ClearFlagInterlocked((_DWORD *)FsContext + 1, 112);
              TruncateSize = &NtfsLarge0;
            }
          }
          else
          {
            if ( !v22 )
              goto LABEL_516;
            BYTE1(v220) |= 0x40u;
            if ( (v220 & 0x10000000) == 0 )
            {
              MatchingLcbPair = NtfsFindMatchingLcbPair((_QWORD *)v22);
              v243 = MatchingLcbPair;
              if ( MatchingLcbPair )
              {
                if ( *((_DWORD *)MatchingLcbPair + 47) )
                  BYTE1(v220) &= ~0x40u;
              }
            }
            if ( (v220 & 0x4000) == 0 || *(_WORD *)(v227 + 190) <= 1u )
            {
              if ( (v220 & 0x4000) != 0 )
              {
                BYTE1(v220) &= ~0x40u;
                v108 = FsContext;
                if ( (*((_DWORD *)FsContext + 2) & 0x10000) != 0 )
                {
                  v109 = (*(_DWORD *)(v22 + 4) & 0x40) == 0;
                  goto LABEL_511;
                }
              }
LABEL_516:
              v94 = 512;
              goto LABEL_517;
            }
            NtfsAcquireExclusiveScbEx(v3, v234, 0);
            LOBYTE(v229[0]) = 1;
            v122 = v227;
            if ( *(_QWORD *)(v227 + 120) )
            {
              NtfsAcquireSharedFcb(
                v3,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v230 + 160LL) + 176LL),
                *(_QWORD *)(*(_QWORD *)v230 + 160LL),
                0);
              LOBYTE(v220) = v220 | 2;
              NtfsAcquireQuotaControl(v3);
              v122 = v227;
            }
            LOBYTE(v220) = v220 & 0xFB;
            if ( (v220 & 0x10000000) != 0 )
            {
              NtfsCheckpointCurrentTransaction(v3);
              LOBYTE(v220) = v220 | 0x20;
            }
            else
            {
              v123 = 0LL;
              if ( (*(_BYTE *)(*(_QWORD *)(v22 + 192) + 65LL) & 3) != 2 )
                v123 = *(__int64 **)(v22 + 192);
              NtfsPostUsnChangeWithOverrideOption(v3, v122, 2147549184LL, 0, 0LL, 0LL, v123);
              LOBYTE(v287[23]) = 0;
              if ( (v220 & 0x2000) != 0 || *(int *)(*(_QWORD *)v230 + 4LL) < 0 || (*v251 & 0x20000) != 0 )
              {
                NtfsRemoveLink(v3, v227, v234, (const void **)(v22 + 72), (__int64)v287, 0LL);
              }
              else
              {
                NtfsRemoveLink(v3, v227, v234, (const void **)(v22 + 72), (__int64)v287, (__int64)&v287[14]);
                NtfsGetTunneledData(v3, v227, *(_BYTE *)(*(_QWORD *)(v22 + 192) + 65LL), (__int64)&v287[14]);
                if ( (*((_DWORD *)FsContext + 1) & 0x4000000) != 0
                  || (v124 = 1, (*(_DWORD *)(*(_QWORD *)(v234 + 176) + 16LL) & 0x400) == 0) )
                {
                  v124 = 0;
                }
                FsRtlAddToTunnelCacheEx(
                  *(_QWORD *)v230 + 4720LL,
                  *(_QWORD *)(*(_QWORD *)(v234 + 176) + 8LL),
                  v287,
                  &v287[2],
                  *(_BYTE *)(*(_QWORD *)(v22 + 192) + 65LL) & 2 | v124,
                  80,
                  &v287[14]);
              }
              NtfsCheckpointCurrentTransaction(v3);
              LOBYTE(v220) = v220 | 0x20;
              --*(_WORD *)(v227 + 190);
              NtfsRemovePrefix(v3, v22);
              if ( (*(_DWORD *)(v22 + 4) & 0x20) != 0 )
              {
                NtfsRemoveHashEntry(
                  v3,
                  (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v22 + 48) + 96LL) + 5008LL),
                  *(_DWORD *)(v22 + 184),
                  v22);
                *(_DWORD *)(v22 + 184) = 0;
                ClearFlagInterlocked((_DWORD *)(v22 + 4), 32);
              }
              SetFlagInterlocked(v105, 2u);
              *(_DWORD *)(v22 + 180) = 0;
              *(_DWORD *)(v22 + 156) = 0;
              v125 = (__int64)v243;
              if ( v243 )
              {
                NtfsRemovePrefix(v3, (__int64)v243);
                if ( (*(_DWORD *)(v125 + 4) & 0x20) != 0 )
                {
                  NtfsRemoveHashEntry(
                    v3,
                    (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v125 + 48) + 96LL) + 5008LL),
                    *(_DWORD *)(v125 + 184),
                    v125);
                  *(_DWORD *)(v125 + 184) = 0;
                  ClearFlagInterlocked((_DWORD *)(v125 + 4), 32);
                }
                SetFlagInterlocked((unsigned int *)(v125 + 4), 2u);
                v126 = (__int64)v243;
                *((_DWORD *)v243 + 45) = 0;
                *(_DWORD *)(v126 + 156) = 0;
              }
            }
            NtfsUpdateFcbTimestamps(Fcb, -1610612720);
            v94 = 512;
            if ( (v220 & 0x2000) == 0 && (v228 & 0x80000000) == 0 && (v220 & 0x10000000) == 0 )
              NtfsReportDirNotify(
                v3,
                *((_QWORD *)FsContext + 9),
                *(__int64 *)v230,
                (unsigned __int16 *)FsContext + 8,
                *((unsigned __int16 *)FsContext + 16),
                0LL,
                1,
                2,
                Fcb,
                0LL);
            v248 = 0LL;
            if ( (v228 & 0x80000000) == 0 )
              NtfsUpdateFileTimestampsForChange(v227, FsContext, 0LL);
            v127 = v251;
            *v251 &= ~0x4000u;
            NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v226, 1);
            *v127 |= 0x4000u;
          }
LABEL_517:
          v86 = v226;
          if ( v226[25].LowPart != 1 && (v220 & 0x800000) == 0 || !*(_WORD *)(v227 + 188) || v228 )
            goto LABEL_627;
          if ( (v220 & 0x400) == 0 && (v220 & 0x800000) == 0 )
          {
            if ( v226[31].LowPart && (v226[24].LowPart & 4) != 0 )
            {
              if ( (v220 & 0x40000000) == 0 && (v220 & 0x4000) == 0 && (*(_DWORD *)(v227 + 4) & 0x100) == 0 )
              {
                NtfsPrepareForUpdateDuplicate(v3, v227, &v248, &v234, 1, 0);
                v86 = v226;
              }
              if ( (v86[24].LowPart & 8) != 0 )
              {
                v258 = 0LL;
                v259 = 0LL;
                v260 = 0LL;
                v261 = 0LL;
                v262 = 0LL;
                v263 = 0LL;
                LOBYTE(v220) = v220 | 0x10;
                if ( !NtfsLookupInFileRecord(
                        v3,
                        v86[22].QuadPart,
                        (_DWORD *)(v86[22].QuadPart + 8),
                        v86[31].LowPart,
                        (PCUNICODE_STRING)&v86[32],
                        0LL,
                        0,
                        0LL,
                        0,
                        (unsigned __int64)&v258)
                  && (v226[62].LowPart & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 462952, 0, v226[22].QuadPart + 8, v226[22].QuadPart, 0);
                  NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA900071068LL);
                  v214 = *(_QWORD *)&v229[1];
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(*(__int64 *)&v229[1], 0xC0000102, 0x71068u);
                  NtfsRaiseStatusInternal(v214, -1073741566, v226[22].QuadPart + 8, v226[22].QuadPart, 462952LL);
                }
                NtfsChangeAttributeValue(v3, v227, v226[4].LowPart, 0LL, 0, 1, 1, 0, 0, (__int64 *)&v258);
                v129 = v226;
                if ( ((v226[4].LowPart + 7) & 0xFFFFFFF8) != v226[3].LowPart )
                {
                  v130.QuadPart = (v226[4].LowPart + 7) & 0xFFFFFFF8;
                  v131 = v226[24].LowPart;
                  if ( (v131 & 0x20000) != 0 && v226[3].QuadPart > v130.QuadPart && v226[56].QuadPart > v130.QuadPart )
                  {
                    if ( (v131 & 0x200) != 0 )
                    {
                      v129 = v226;
                      v22 = v232;
                      v3 = *(_QWORD *)&v229[1];
                    }
                    v129[56] = v130;
                    v129 = v226;
                  }
                  v129[3] = v130;
                  v129 = v226;
                }
              }
              else
              {
                NtfsWriteFileSizes(v3, (__int64)v86, 0LL, 0, 1, 1);
                v129 = v226;
              }
              NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v129, 1);
              v86 = v226;
            }
LABEL_627:
            if ( v228 )
              goto LABEL_664;
            if ( v86[25].LowPart != 1 )
              goto LABEL_664;
            if ( !*(_WORD *)(v227 + 188) )
              goto LABEL_664;
            if ( (v220 & 0x400) != 0 )
              goto LABEL_664;
            if ( *v273 != (PSECTION_OBJECT_POINTERS)(v86[35].QuadPart + 16) )
              goto LABEL_664;
            v149 = v86[31].LowPart;
            if ( !v149 || v149 == 32 && v86[22].QuadPart == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v230 + 48LL) + 176LL) )
              goto LABEL_664;
            if ( (v86[24].LowPart & 1) == 0 )
              goto LABEL_664;
            BYTE2(v220) |= 1u;
            if ( (v220 & 0x40000000) == 0 && (v220 & 0x4000) == 0 && (*(_DWORD *)(v227 + 4) & 0x100) == 0 )
            {
              NtfsPrepareForUpdateDuplicate(v3, v227, &v248, &v234, 1, 0);
              v86 = v226;
            }
            v150 = v86[24].LowPart;
            if ( (v150 & 8) != 0 )
            {
              if ( ((v86[4].LowPart + 7) & 0xFFFFFFF8) < v86[3].LowPart )
              {
                if ( (v220 & 0x10) != 0 )
                {
                  NtfsCleanupAttributeContext(v3, &v258);
                  v86 = v226;
                }
                v258 = 0LL;
                v259 = 0LL;
                v260 = 0LL;
                v261 = 0LL;
                v262 = 0LL;
                v263 = 0LL;
                LOBYTE(v220) = v220 | 0x10;
                if ( !NtfsLookupInFileRecord(
                        v3,
                        v86[22].QuadPart,
                        (_DWORD *)(v86[22].QuadPart + 8),
                        v86[31].LowPart,
                        (PCUNICODE_STRING)&v86[32],
                        0LL,
                        0,
                        0LL,
                        0,
                        (unsigned __int64)&v258)
                  && (v226[62].LowPart & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 463155, 0, v226[22].QuadPart + 8, v226[22].QuadPart, 0);
                  NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA900071133LL);
                  v216 = *(_QWORD *)&v229[1];
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(*(__int64 *)&v229[1], 0xC0000102, 0x71133u);
                  NtfsRaiseStatusInternal(v216, -1073741566, v226[22].QuadPart + 8, v226[22].QuadPart, 463155LL);
                }
                NtfsChangeAttributeValue(v3, v227, v226[4].LowPart, 0LL, 0, 1, 1, 0, 0, (__int64 *)&v258);
                v154 = v226;
                v155.QuadPart = (v226[4].LowPart + 7) & 0xFFFFFFF8;
                v156 = v226[24].LowPart;
                if ( (v156 & 0x20000) != 0 && v226[3].QuadPart > v155.QuadPart && v226[56].QuadPart > v155.QuadPart )
                {
                  if ( (v156 & 0x200) != 0 )
                  {
                    v154 = v226;
                    v22 = v232;
                    v3 = *(_QWORD *)&v229[1];
                  }
                  v154[56] = v155;
                  v154 = v226;
                }
                v154[3] = v155;
                v226[57] = v155;
                v86 = v226;
              }
              goto LABEL_663;
            }
            v151 = v86[3];
            if ( !v151.QuadPart )
            {
LABEL_663:
              NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v86, 1);
              v86 = v226;
LABEL_664:
              HighPart = v86[24].HighPart;
              if ( HighPart )
              {
                if ( v86[25].LowPart == HighPart + 1 && !v86[54].HighPart && (*((_BYTE *)FsContext + 104) & 7) != 0 )
                {
                  v158 = v86[35];
                  if ( *(_QWORD *)(v158.QuadPart + 16) )
                  {
                    if ( !*(_QWORD *)(v158.QuadPart + 32) && (*v251 & 8) == 0 && !v228 )
                    {
                      CanFileBeTruncated = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v158.QuadPart + 16), 0LL);
                      v86 = v226;
                      if ( CanFileBeTruncated )
                      {
                        if ( (*(_DWORD *)(v226[22].QuadPart + 4) & 0x100) == 0 && (v220 & 0x4000) == 0 )
                        {
                          NtfsCheckpointCurrentTransaction(v3);
                          if ( LOBYTE(v229[0]) )
                          {
                            NtfsReleaseFcbEx(v3, *(_QWORD *)(v234 + 176), 0);
                            LOBYTE(v229[0]) = 0;
                          }
                          NtfsReleaseSharedResources(v3);
                          NtfsFlushAndPurgeScb(v3, (__int64)v226);
                          *(_DWORD *)(v3 + 20) = 0;
                          v86 = v226;
                        }
                      }
                    }
                  }
                }
              }
              v78 = v227;
              if ( *(_DWORD *)(v227 + 24) != 1
                || (v220 & 4) == 0
                || *(_DWORD *)(*(_QWORD *)(v227 + 96) + 8508LL) > (unsigned int)NtfsMaxDelayCloseCount
                || v228
                || (*(_DWORD *)(v227 + 4) & 4) != 0
                || (v86[24].LowPart & 0x1000000) != 0 )
              {
LABEL_690:
                if ( v242 == 4 )
                {
LABEL_819:
                  if ( v228 == -1073741608 || v228 == -1073741432 )
                  {
                    v218 = v228;
                    if ( NtfsStatusDebugFlags && v228 - 298 > 1 && v228 + 2147483643 > 1 && v228 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(*(__int64 *)&v229[1], v228, 0x71425u);
                      v218 = v228;
                    }
                    NtfsRaiseStatusInternal(*(__int64 *)&v229[1], v218, 0, 0, 463909LL);
                  }
                  if ( v228 && (v220 & 8) == 0 )
                  {
                    v86[62].LowPart |= 0x20000000u;
                    if ( (!v3 || (*(_DWORD *)(v3 + 16) & 0x100000) == 0)
                      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 1) != 0 )
                    {
                      McTemplateU0q_EtwWriteTransfer((__int64)&NtfsLog_Context, &cleanup_c5165, v228);
                    }
                    NtfsRaiseStatusInternal(*(__int64 *)&v229[1], 0, 0, 0, 463923LL);
                  }
                  if ( *((_QWORD *)FsContext + 16) && qword_1C00A8290 )
                  {
                    qword_1C00A8290((char *)FsContext + 128, 0LL);
                    v86 = v226;
                  }
                  if ( v86[25].LowPart == 1 && v86[65].QuadPart && qword_1C00A8290 )
                  {
                    LOBYTE(v78) = 1;
                    qword_1C00A8290(&v86[65], v78);
                    v86 = v226;
                  }
                  v185 = (__int64 *)(v3 + 392);
                  if ( !*(_QWORD *)(v3 + 392)
                    && v86[25].LowPart == 1
                    && v86[61].QuadPart
                    && (v86->QuadPart & 0x2000000000LL) != 0
                    && (dword_1C00A81B8 & 0x10000000) != 0 )
                  {
                    v286 = 0LL;
                    NtfsCoherencyFlushAndPurgeCache(v3, (__int64)v86, 0LL, 0, &v286, 0);
                  }
                  if ( (*(_DWORD *)(v3 + 8) & 1) != 0 )
                    NtfsPersistStorageReserveChanges(v3);
                  *(_DWORD *)(v3 + 12) |= 0x8000000u;
                  SetFlagInterlocked((unsigned int *)FsContext + 1, 0x8000u);
                  if ( (v220 & 0x4000) != 0 || (v220 & 0x10000000) != 0 )
                    *(_DWORD *)(v227 + 4) &= ~0x4000u;
                  if ( ((v220 & 0x4000) == 0 || (v220 & 0x10000000) == 0) && (v220 & 0x4000) != 0 )
                    FsRtlCheckOplockEx((POPLOCK)(v234 + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
                  if ( (v220 & 0x100) == 0 )
                    goto LABEL_852;
                  v186 = Irp;
                  FsRtlCheckOplockEx((POPLOCK)(v234 + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
                  v187 = *(unsigned int *)(*(_QWORD *)v230 + 8284LL);
                  if ( (v187 & 4) == 0 || (unsigned int)(v242 - 2) > 1 )
                    goto LABEL_852;
                  v288 = 0uLL;
                  memset(&v287[24], 0, 24);
                  *(_QWORD *)&v288 = *(_QWORD *)(v226[22].QuadPart + 8);
                  if ( v186 )
                  {
                    if ( (int)IoGetActivityIdIrp(v186, &v287[25]) < 0 )
                    {
LABEL_850:
                      v188 = 0LL;
                      v287[24] = 0LL;
LABEL_851:
                      FsRtlHeatLogIo(*(_QWORD *)v230 + 8280LL, Irp, &v288, 0LL, v188);
LABEL_852:
                      if ( (v220 & 0x100) != 0 || (v220 & 0x4000) != 0 || (v220 & 0x10000000) != 0 )
                      {
                        if ( (v220 & 0x10000000) != 0 )
                          v22 = (__int64)Lcb;
                        if ( (v220 & 0x100) != 0 || (*(_BYTE *)(*(_QWORD *)(v22 + 192) + 65LL) & 3) != 0 )
                          *(_DWORD *)(v227 + 4) &= ~0x20u;
                      }
                      if ( (v220 & 0x100) != 0
                        || (v220 & 0x4000) != 0
                        || (v220 & 0x400) != 0
                        || v220 < 0
                        || (v220 & 0x10000000) != 0 )
                      {
                        v189 = v269;
                        *v269 = 0LL;
                        if ( (v220 & 0x10000000) != 0 )
                        {
                          ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v227 + 320) + 136LL), 1u);
                          v190 = v227;
                          v191 = 8LL;
                          if ( (*(_DWORD *)(*(_QWORD *)(v227 + 320) + 4LL) & 0x200000) != 0 )
                            v191 = 4LL;
                          *v189 = v191;
                          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v190 + 320) + 136LL));
                        }
                        else if ( (v220 & 0x100) != 0 )
                        {
                          *v189 = 4LL;
                        }
                        else if ( (v220 & 0x4000) != 0 )
                        {
                          *v189 = 8LL;
                        }
                        else if ( v220 < 0 )
                        {
                          *v189 = 36LL;
                        }
                        if ( (v220 & 0x400) != 0 )
                          *v189 |= 0x10uLL;
                      }
                      v193 = FsContext;
                      if ( *((_QWORD *)FsContext + 10) && ((v220 & 0x1000000) != 0 || (v220 & 0x4000000) != 0) )
                      {
                        --*(_DWORD *)(v270 + 32);
                        v193 = FsContext;
                      }
                      if ( (v220 & 0x40000) != 0 && (v220 & 0x4000) == 0 && (*(_DWORD *)(v3 + 428) & 0x80008) == 0 )
                      {
                        NtfsUpdateLcbDuplicateInfo(v227, v248);
                        *(_DWORD *)(v227 + 184) = 0;
                        v193 = FsContext;
                        v3 = *(_QWORD *)&v229[1];
                      }
                      if ( (*((_DWORD *)v193 + 1) & 8) != 0 )
                      {
                        v194 = 1;
                      }
                      else
                      {
                        v194 = 0;
                        if ( v193[88] == 4 )
                          v194 = 2;
                      }
                      NtfsRemoveShareAccess((__int64)FileObject, v194, (__int64)v226, v270);
                      if ( *((int *)FsContext + 1) >= 0 || (v195 = 1, (*((_DWORD *)FsContext + 2) & 2) != 0) )
                        v195 = 0;
                      NtfsDecrementCleanupCounts(v3, (__int64)v226, v270, *v251 & 8, v195);
                      if ( (*((_DWORD *)FsContext + 2) & 0x80000) != 0 )
                      {
                        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v230 + 272LL));
                        ClearFlagInterlocked((_DWORD *)FsContext + 2, 0x80000);
                        v3 = *(_QWORD *)&v229[1];
                      }
                      v243 = 0LL;
                      v232 = 0LL;
                      v196 = *((_QWORD *)FsContext + 10);
                      if ( v196 )
                      {
                        if ( *(_DWORD *)(v196 + 36) )
                        {
                          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v227 + 320) + 136LL), 1u);
                          v236 = *(_QWORD *)(v227 + 320);
                          --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL) + 12LL);
                          v197 = *(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL);
                          if ( *(_DWORD *)(v197 + 12) || (*(_DWORD *)(v197 + 8) & 1) == 0 )
                          {
                            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v227 + 320) + 136LL));
                            v236 = 0LL;
                          }
                          else
                          {
                            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v227 + 320) + 136LL));
                            v236 = 0LL;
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
                        if ( (v220 & 0x2000000) != 0 || (v220 & 0x8000000) != 0 )
                        {
                          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v227 + 320) + 136LL), 1u);
                          --*(_WORD *)(*(_QWORD *)(v227 + 320) + 144LL);
                          --*(_DWORD *)(v226[64].QuadPart + 36);
                          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v227 + 320) + 136LL));
                        }
                        v198 = *((_QWORD *)FsContext + 10);
                        v199 = *(_DWORD *)(v198 + 4);
                        v236 = 0LL;
                        if ( (v199 & 2) == 0 )
                        {
                          *(_DWORD *)(v198 + 4) = v199 | 8;
                          v200 = *v185;
                          v236 = 0LL;
                          if ( v200 )
                          {
                            _InterlockedDecrement((volatile signed __int32 *)(v200 + 448));
                            v236 = 0LL;
                            v3 = *(_QWORD *)&v229[1];
                          }
                        }
                      }
                      if ( (v220 & 0x200) != 0 )
                      {
                        v201 = (SECTION_OBJECT_POINTERS *)(v226[35].QuadPart + 16);
                        if ( v201->DataSectionObject )
                        {
                          if ( !MmForceSectionClosed(v201, 1u) )
                            BYTE1(v220) &= ~2u;
                        }
                      }
                      if ( (*((_DWORD *)FsContext + 1) & 0x8000000) != 0 )
                      {
                        ClearFlagInterlocked((_DWORD *)FsContext + 1, 0x8000000);
                        v226[62].LowPart &= ~2u;
                      }
                      if ( (*((_DWORD *)FsContext + 2) & 0x1000) != 0 )
                      {
                        ClearFlagInterlocked((_DWORD *)FsContext + 2, 4096);
                        *(_DWORD *)(v227 + 16) &= ~2u;
                      }
                      if ( (*((_DWORD *)FsContext + 2) & 0x400) != 0 )
                      {
                        ClearFlagInterlocked((_DWORD *)FsContext + 2, 1024);
                        --v226[26].HighPart;
                      }
                      if ( v242 != 4 && *(_QWORD *)(v227 + 120) && (*(_DWORD *)(v227 + 4) & 1) != 0 )
                        NtfsDereferenceQuotaControlBlock(*(_QWORD *)v230, v227 + 120, 0LL);
                      v76 = v228;
                      if ( v228 )
                      {
                        if ( (*(_DWORD *)(v3 + 16) & 0x100000) == 0
                          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 1) != 0 )
                        {
                          McTemplateU0q_EtwWriteTransfer((__int64)&NtfsLog_Context, &cleanup_c5774, v228);
                        }
                        *(_DWORD *)(v3 + 20) = 0;
                        NtfsRaiseStatusInternal(*(__int64 *)&v229[1], 0, 0, 0, 464539LL);
                      }
LABEL_925:
                      if ( v76 != 871 )
                      {
                        if ( (v220 & 0x200) != 0 && (*(_DWORD *)(v227 + 4) & 0x40) != 0 )
                        {
                          v202 = 0;
                          ExAcquirePushLockExclusiveEx(*(_QWORD *)v230 + 656LL, 0LL);
                          if ( (*(_DWORD *)(v227 + 4) & 0x40) != 0 )
                          {
                            Buffer[1] = 0LL;
                            Buffer[0] = *(_QWORD *)(v227 + 8);
                            RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v227 + 96) + 1344LL), Buffer);
                            *(_DWORD *)(v227 + 4) &= ~0x40u;
                            v202 = 1;
                          }
                          ExReleasePushLockEx(*(_QWORD *)v230 + 656LL, 0LL);
                          if ( v202 )
                          {
                            LOBYTE(v203) = 1;
                            NtfsDereferenceMftView(*(_QWORD *)(v227 + 96), v227 + 8, v203);
                          }
                        }
                        v204 = *((_QWORD *)FsContext + 10);
                        if ( v204 )
                          *(_DWORD *)(v204 + 4) &= ~0x40u;
                        if ( v236 )
                          ExReleaseResourceLite(*(PERESOURCE *)(v236 + 136));
                        if ( (v220 & 0x1000) != 0 )
                        {
                          ExReleasePushLockEx(*(_QWORD *)v230 + 656LL, 0LL);
                          BYTE1(v220) &= ~0x10u;
                        }
                        if ( (v220 & 2) != 0 )
                          NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v230 + 160LL) + 176LL), 0);
                        NtfsReleaseVcb(v3, *(__int64 *)v230);
                        if ( (v220 & 1) != 0 )
                        {
                          NtfsReleaseCheckpointSynchronization(v3, *(__int64 *)v230, 18);
                          LOBYTE(v220) = v220 & 0xFE;
                        }
                        if ( (v220 & 0x10) != 0 )
                          NtfsCleanupAttributeContext(v3, &v258);
                        if ( (v220 & 0x20000) != 0 )
                        {
                          NtfsReleaseFcbEx(v3, v226[22].QuadPart, 0);
                          FsRtlNotifyVolumeEvent(FileObject, 5u);
                        }
                        v76 = v228;
                      }
                      if ( (_QWORD *)v287[3] != &v287[7] )
                      {
                        ExFreePoolWithTag((PVOID)v287[3], 0);
                        v76 = v228;
                      }
                      if ( (v220 & 0x80u) != 0 )
                      {
                        NtfsDecrementScbCloseCount(v252);
                        v76 = v228;
                      }
                      if ( (v220 & 0x800) != 0 && v76 >= 0 )
                      {
                        if ( v76 == 871 )
                          return (unsigned int)v76;
                        if ( v242 != 4
                          && (v220 & 0x80000) != 0
                          && (v220 & 0x100000) == 0
                          && ((v220 & 0x100) != 0
                           || (v220 & 0x400) != 0
                           || (v220 & 0x4000) != 0
                           || (*((_WORD *)FsContext + 52) & 0x912) != 0) )
                        {
                          v205 = v228;
                          if ( !NtfsStatusDebugFlags
                            || !v228
                            || v228 == 294
                            || v228 - 298 <= 1
                            || v228 >= 0xFFFFFFED
                            || v228 == -1073741802
                            || v228 + 2147483643 <= 1
                            || v228 == -1073741807
                            || v228 == 259
                            || v228 == -1073741608 )
                          {
                            v3 = *(_QWORD *)&v229[1];
                          }
                          else
                          {
                            v3 = *(_QWORD *)&v229[1];
                            NtfsStatusTraceAndDebugInternal(*(__int64 *)&v229[1], v228, 0x717FFu);
                            v205 = v228;
                          }
                          LOBYTE(v75) = 1;
                          NtfsExtendedCompleteRequestInternal(v3, 0LL, v205, v75, 1);
                          LOBYTE(v206) = 9;
                          v207 = NtfsIoCallSelf(
                                   0LL,
                                   (__int64)FileObject,
                                   v206,
                                   (*(_DWORD *)(*(_QWORD *)v230 + 24LL) & 0x100) != 0 ? 3 : 0);
                          v208 = v207;
                          if ( v207 != -1073741533 && v207 < 0 )
                          {
                            if ( (unsigned int)(v207 + 1073741662) > 1
                              && v207 != -1073741643
                              && (unsigned int)(v207 + 1073741806) > 2
                              && v207 != -2147483626 )
                            {
                              v208 = -1073700734;
                              if ( NtfsStatusDebugFlags )
                                NtfsStatusTraceAndDebugInternal(0LL, 0xC000A082, 0x71824u);
                              v3 = *(_QWORD *)&v229[1];
                            }
                            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v227 + 104) + 8LL));
                            IoRaiseInformationalHardError(v208, (PUNICODE_STRING)FsContext + 1, *((PKTHREAD *)Irp + 19));
                            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v227 + 104) + 8LL));
                          }
                          v76 = v228;
                        }
                      }
                      if ( v76 != 871 )
                      {
                        NtfsCompleteCleanupRequest(v3, Irp, v76, v75);
                        return v228;
                      }
                      return (unsigned int)v76;
                    }
                  }
                  else
                  {
                    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v187);
                    if ( !ActivityIdThread )
                      goto LABEL_850;
                    *(_OWORD *)&v287[25] = *ActivityIdThread;
                  }
                  v287[24] = &v287[25];
                  v188 = &v287[25];
                  goto LABEL_851;
                }
                v160 = *(PSECTION_OBJECT_POINTERS **)(v227 + 192);
                v273 = v160;
                if ( *(PSECTION_OBJECT_POINTERS **)(v227 + 152) != v160 )
                {
                  v161 = *(_DWORD *)(v227 + 4);
                  if ( (v161 & 0x10) != 0 )
                  {
                    *(_QWORD *)(v227 + 152) = v160;
                    *(_DWORD *)(v227 + 184) |= 0x20u;
                  }
                  else if ( (v161 & 1) == 0 && NtfsCheckLastAccess(v3, v227) )
                  {
                    *(_DWORD *)(v227 + 4) |= 0x10u;
                    *(_DWORD *)(v227 + 184) |= 0x20u;
                    v3 = *(_QWORD *)&v229[1];
                  }
                }
                if ( (v220 & 0x80000) == 0 || (v220 & 0x100000) != 0 || !NtfsIsFileStillValid(v227) )
                {
LABEL_759:
                  *(_DWORD *)(v227 + 4) &= ~0x10u;
                  if ( !LOBYTE(v229[0]) || (v220 & 0x4000) != 0 )
                  {
                    v3 = *(_QWORD *)&v229[1];
                  }
                  else
                  {
                    v3 = *(_QWORD *)&v229[1];
                    NtfsReleaseFcbEx(*(__int64 *)&v229[1], *(_QWORD *)(v234 + 176), 0);
                    LOBYTE(v229[0]) = 0;
                  }
                  if ( *((_QWORD *)FileObject + 6) || TruncateSize )
                    CcUninitializeCacheMap(FileObject, TruncateSize, 0LL);
                  if ( (v220 & 0x10) != 0 )
                  {
                    NtfsCleanupAttributeContext(v3, &v258);
                    LOBYTE(v220) = v220 & 0xEF;
                  }
                  v175 = v227;
                  v78 = *(_QWORD *)(v227 + 320);
                  if ( v78 )
                    v176 = *(_QWORD *)(v78 + 24);
                  else
                    v176 = 0LL;
                  v177 = *(_QWORD *)(v227 + 320);
                  if ( !v78 )
                    v177 = 0LL;
                  v274 = (_QWORD *)(v3 + 392);
                  if ( v176 == *(_QWORD *)(v3 + 392)
                    && (*(_DWORD *)(v227 + 20) == 1 && (!v78 || !*(_QWORD *)(v177 + 24))
                     || (v220 & 0x2000000) != 0 && *(_WORD *)(v78 + 144) == 1) )
                  {
                    v178 = *(_QWORD *)(v227 + 288);
                    if ( v178 )
                    {
                      if ( *(_DWORD *)(v178 + 248) || *(_QWORD *)(v3 + 232) == v227 && *(_DWORD *)(v3 + 248) )
                      {
                        v78 = 0LL;
                        while ( 1 )
                        {
                          v179 = NtfsGetNextChildScb(v175, v78, 1);
                          v78 = (__int64)v179;
                          if ( !v179 )
                            break;
                          if ( (*((_BYTE *)v179 + 4) & 0x20) != 0 && (v179[24] & 0x40000) != 0 )
                          {
                            v175 = v227;
                            goto LABEL_790;
                          }
                          v175 = v227;
                        }
                        NtfsPostUsnChangeWithOverrideOption(v3, v227, 0x80000000LL, 0, 0LL, 0LL, 0LL);
                        v175 = v227;
                      }
                    }
                  }
LABEL_790:
                  if ( *(_QWORD *)(v3 + 232) && !v228 )
                  {
                    NtfsWriteUsnJournalChanges(v3);
                    NtfsCheckpointCurrentTransaction(v3);
                    v175 = v227;
                  }
                  if ( v228 == -1073741608 || v228 == -1073741432 )
                  {
                    v217 = v228;
                    if ( NtfsStatusDebugFlags && v228 - 298 > 1 && v228 + 2147483643 > 1 && v228 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(*(__int64 *)&v229[1], v228, 0x7137Du);
                      v217 = v228;
                    }
                    NtfsRaiseStatusInternal(*(__int64 *)&v229[1], v217, 0, 0, 463741LL);
                  }
                  if ( v228 && (v220 & 8) == 0 )
                  {
                    v226[62].LowPart |= 0x20000000u;
                    if ( (*(_DWORD *)(v3 + 16) & 0x100000) == 0
                      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 1) != 0 )
                    {
                      McTemplateU0q_EtwWriteTransfer((__int64)&NtfsLog_Context, &cleanup_c4998, v228);
                    }
                    NtfsRaiseStatusInternal(*(__int64 *)&v229[1], 0, 0, 0, 463756LL);
                  }
                  v86 = v226;
                  if ( (v226[24].LowPart & 4) != 0 && v226[25].LowPart == 1 )
                  {
                    ClearFlagInterlocked(&v226[24], 4);
                    v175 = v227;
                    v86 = v226;
                  }
                  if ( (v220 & 0x10000) != 0 )
                  {
                    ClearFlagInterlocked(&v86[24], 1);
                    v175 = v227;
                    v86 = v226;
                  }
                  if ( (v220 & 0x2000000) != 0 )
                  {
                    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v175 + 320) + 136LL), 1u);
                    v180 = v227;
                    v181 = *(_QWORD *)(v227 + 320);
                    v236 = v181;
                    if ( *(_WORD *)(v181 + 144) == 1 && (*(_DWORD *)(v181 + 4) & 0x10000) == 0 )
                    {
                      if ( *(_WORD *)(v227 + 188) > 1u )
                      {
                        ExReleaseResourceLite(*(PERESOURCE *)(v181 + 136));
                        v236 = 0LL;
                        TxfLogFcbInfoRecord(v3, *v274, v227, 0, 1, 0LL);
                        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v227 + 320) + 136LL), 1u);
                        v180 = v227;
                        v236 = *(_QWORD *)(v227 + 320);
                      }
                      *(_DWORD *)(*(_QWORD *)(v180 + 320) + 4LL) |= 0x10000u;
                      v180 = v227;
                    }
                    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v180 + 320) + 136LL));
                    v236 = 0LL;
                    v175 = v227;
                    v86 = v226;
                  }
                  v236 = v278;
                  if ( *(_DWORD *)(v175 + 20) == 1 )
                  {
                    v182 = *(_DWORD *)(v175 + 8);
                    v78 = v182 == 5 || (unsigned __int64)(*(_DWORD *)(*(_QWORD *)(v175 + 312) + 88LL) == v182);
                    v183 = v278;
                    v236 = v278;
                    if ( (_DWORD)v78 )
                    {
                      v184 = *(_QWORD *)(v175 + 312);
                      v236 = v278;
                      if ( v184 != *(_QWORD *)(*(_QWORD *)(v184 + 16) + 6328LL) )
                      {
                        v236 = v278;
                        if ( TxfMarkRmForShutdown(v184) )
                        {
                          _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v227 + 312) + 136LL), 4u);
                          TxfQueueDelayedRmWorkItem(*(_QWORD *)(v227 + 312));
                          v236 = v183;
                          v86 = v226;
                          v22 = v232;
                          v3 = *(_QWORD *)&v229[1];
                          goto LABEL_819;
                        }
                        v86 = v226;
                      }
                    }
                  }
                  v22 = v232;
                  goto LABEL_819;
                }
                if ( (*(_DWORD *)(v227 + 4) & 0x10) != 0 && !v228 && (v220 & 0x20000000) == 0 )
                  NtfsUpdateStandardInformation(v3, v227, 0LL);
                v162 = v248;
                if ( ((*(_DWORD *)(v227 + 184) & 0xD00000FC) != 0
                   || v248
                   && (*(_DWORD *)(v248 + 180) & 0xD00000FC) != 0
                   && ((*(_DWORD *)(v248 + 4) & 0x40) == 0 || v220 >= 0))
                  && !v228 )
                {
                  v163 = *(_DWORD *)(v227 + 4);
                  if ( (v163 & 0x100) == 0 )
                  {
                    v164 = 0;
                    v233 = 0;
                    if ( (v163 & 0x20000) == 0 )
                    {
                      v165 = v234;
                      if ( !v234
                        || (v166 = *(_QWORD *)(v234 + 176), (*(_DWORD *)(v166 + 4) & 0x20000) == 0)
                        && *(int *)(v166 + 176) >= 0 )
                      {
                        if ( (v220 & 0x4000) != 0 )
                          goto LABEL_726;
                        updated = 0;
                        v235 = 0;
                        if ( (v220 & 0x40000000) == 0 )
                        {
                          updated = NtfsPrepareForUpdateDuplicate(v3, v227, &v248, &v234, 1, 1);
                          v235 = updated;
                          v162 = v248;
                          if ( v248 && (*(_DWORD *)(v248 + 4) & 0x40) != 0 )
                          {
                            if ( v220 < 0 )
                              updated = 0;
                            v235 = updated;
                          }
                          v165 = v234;
                        }
                        if ( updated && (v220 & 0x40000000) == 0 )
                        {
                          v164 = NtfsUpdateDuplicateInfo(v3, v227, v162, v165);
                          v233 = v164;
                          v162 = v248;
LABEL_726:
                          if ( !v164 )
                            BYTE2(v220) |= 4u;
                          goto LABEL_729;
                        }
                      }
                    }
                    v233 = 1;
                  }
                }
LABEL_729:
                if ( (v220 & 0x2000) == 0 && !v228 )
                {
                  v253 = 0;
                  if ( (v220 & 0x40000) != 0 && (v220 & 0x4000) == 0 || (*(_DWORD *)(v227 + 184) & 0x100) != 0 )
                  {
                    v168 = v162 ? *(_DWORD *)(v162 + 180) : 0;
                    v169 = *(_DWORD *)(v227 + 184);
                    if ( ((v168 | v169) & 0x40000000) != 0 )
                    {
                      v170 = v162
                           ? ((unsigned __int16)*(_DWORD *)(v162 + 180) | (unsigned __int16)v169) & 0x1F4 | 8
                           : v169 & 0x1F4 | 8;
                    }
                    else
                    {
                      if ( v162 )
                        v171 = *(_DWORD *)(v162 + 180);
                      else
                        LOWORD(v171) = 0;
                      v170 = ((unsigned __int16)v171 | (unsigned __int16)v169) & 0x1FC;
                    }
                    v253 = v170;
                    if ( v170 )
                      NtfsReportDirNotify(
                        v3,
                        *((_QWORD *)FsContext + 9),
                        *(__int64 *)v230,
                        (unsigned __int16 *)FsContext + 8,
                        *((unsigned __int16 *)FsContext + 16),
                        0LL,
                        v170,
                        3,
                        Fcb,
                        0LL);
                  }
                  *(_DWORD *)(v227 + 184) &= ~0x100u;
                  v172 = v226;
                  if ( LOWORD(v226[32].LowPart) && v226[31].LowPart == 128 )
                  {
                    v173 = v226[62].LowPart;
                    if ( (v173 & 0x1C00) != 0 )
                    {
                      v253 = 0;
                      if ( (v173 & 0x400) != 0 )
                      {
                        v253 = 512;
                        v174 = 7;
                      }
                      else
                      {
                        v94 = 0;
                        if ( (v173 & 0x800) != 0 )
                          v94 = 1024;
                        v253 = v94;
                        if ( (v173 & 0x1000) != 0 )
                        {
                          v94 |= 0x800u;
                          v253 = v94;
                        }
                        v174 = 8;
                      }
                      NtfsReportDirNotify(
                        v3,
                        *((_QWORD *)FsContext + 9),
                        *(__int64 *)v230,
                        (unsigned __int16 *)FsContext + 8,
                        *((unsigned __int16 *)FsContext + 16),
                        (__int64)&v226[32],
                        v94,
                        v174,
                        Fcb,
                        0LL);
                      v172 = v226;
                    }
                    v172[62].LowPart &= 0xFFFFE1FF;
                  }
                }
                goto LABEL_759;
              }
              SetFlagInterlocked((unsigned int *)&v86[24], 0x200000u);
LABEL_689:
              v86 = v226;
              goto LABEL_690;
            }
            v152 = *(unsigned int *)(*(_QWORD *)v230 + 480LL);
            v153 = (v152 + v86[4].QuadPart) >> *(_BYTE *)(*(_QWORD *)v230 + 488LL);
            if ( (v152 + v151.QuadPart) >> *(_BYTE *)(*(_QWORD *)v230 + 488LL) == v153 )
            {
LABEL_650:
              v277 = v86[4];
              TruncateSize = &v277;
              goto LABEL_663;
            }
            if ( (v150 & 0x20000) != 0 )
            {
              if ( !MmCanFileBeTruncated(*v273, v86 + 4) )
              {
                if ( (v220 & 8) != 0 )
                {
                  v226[24].LowPart &= ~1u;
                  BYTE2(v220) &= ~1u;
                }
                goto LABEL_649;
              }
              v86 = v226;
            }
            NtfsDeleteAllocation(v3, FileObject, (struct _CC_FILE_SIZES *)v86, v153, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
LABEL_649:
            v86 = v226;
            goto LABEL_650;
          }
          if ( (v220 & 0x40000000) == 0
            && *(_QWORD *)(v227 + 120)
            && (v220 & 0x4000) == 0
            && (*(_DWORD *)(v227 + 4) & 0x100) == 0 )
          {
            NtfsPrepareForUpdateDuplicate(v3, v227, &v248, &v234, 1, 0);
            v86 = v226;
          }
          if ( v86[31].LowPart )
          {
            if ( (v220 & 0x10) != 0 )
            {
              NtfsCleanupAttributeContext(v3, &v258);
              v86 = v226;
            }
            if ( v86[31].LowPart == 128
              && ((v86[24].LowPart & 0x6000000) != 0 || v86[77].QuadPart == -1)
              && qword_1C00A82B0 )
            {
              qword_1C00A82B0(v3, v227);
              v86 = v226;
            }
            v258 = 0LL;
            v259 = 0LL;
            v260 = 0LL;
            v261 = 0LL;
            v262 = 0LL;
            v263 = 0LL;
            v225 = v220 | 0x10;
            if ( !NtfsLookupInFileRecord(
                    v3,
                    v86[22].QuadPart,
                    (_DWORD *)(v86[22].QuadPart + 8),
                    v86[31].LowPart,
                    (PCUNICODE_STRING)&v86[32],
                    0LL,
                    0,
                    0LL,
                    0,
                    (unsigned __int64)&v258)
              && (v226[62].LowPart & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 462687, 0, v226[22].QuadPart + 8, v226[22].QuadPart, 0);
              NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA900070F5FLL);
              v215 = *(_QWORD *)&v229[1];
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(*(__int64 *)&v229[1], 0xC0000102, 0x70F5Fu);
              NtfsRaiseStatusInternal(v215, -1073741566, v226[22].QuadPart + 8, v226[22].QuadPart, 462687LL);
            }
            v132 = *(_WORD *)(v258 + 12);
            do
            {
              NtfsDeleteAttributeRecord(v3, v227, 15, (__int64)&v258);
              if ( *((_QWORD *)&v260 + 1) )
              {
                LODWORD(v219) = 0;
                v133 = NtfsLookupExternalAttribute(
                         v3,
                         v226[22].QuadPart,
                         v226[31].LowPart,
                         (PCUNICODE_STRING)&v226[32],
                         0LL,
                         0,
                         0LL,
                         v219,
                         (__int64)&v258);
              }
              else
              {
                v133 = NtfsLookupInFileRecord(
                         v3,
                         v226[22].QuadPart,
                         0LL,
                         v226[31].LowPart,
                         (PCUNICODE_STRING)&v226[32],
                         0LL,
                         0,
                         0LL,
                         0,
                         (unsigned __int64)&v258);
              }
            }
            while ( v133 );
            NtfsCleanupAttributeContext(v3, &v258);
            LOBYTE(v220) = v225 & 0xEF;
            if ( v132 >= 0 && (v226[55].QuadPart & 0x800000000000LL) == 0 || NtfsIsSparseStreamRemaining(v3, v227) )
            {
              NtfsPostUsnChangeWithOverrideOption(v3, v227, 0x200000LL, 0, 0LL, 0LL, 0LL);
            }
            else
            {
              v134 = NtfsAddStructToRollbackList(v3, 1827, v227, 1);
              v135 = ~v134[11] & 0x200;
              v134[11] |= v135;
              v134[10] |= v135 & *(_DWORD *)(v227 + 176);
              v134[1] |= 0x10u;
              *(_DWORD *)(v227 + 176) &= ~0x200u;
              *(_DWORD *)(v227 + 184) |= 4u;
              *(_DWORD *)(v227 + 4) |= 0x10u;
              v3 = *(_QWORD *)&v229[1];
              *(_DWORD *)(*(_QWORD *)&v229[1] + 16LL) |= 4u;
              NtfsPostUsnChangeWithOverrideOption(v3, v227, 2129920LL, 0, 0LL, 0LL, 0LL);
              v22 = v232;
            }
            v86 = v226;
          }
          if ( !v228 )
          {
            if ( (v220 & 0x800000) != 0 )
            {
              v276 = 0LL;
              v276 = TxfWriteAttributeLogRecord(v3, v227, v86[31].LowPart, (int)v86 + 256, 0LL, 0, 0, 0, 16);
              TxfUpdateTxfDataAttributeMembers(
                v3,
                v227,
                0,
                0,
                0,
                0,
                (*(_DWORD *)(v227 + 4) & 0x100000) == 0,
                (__int64)&v276,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            NtfsCheckpointCurrentTransaction(v3);
            LOBYTE(v220) = v220 | 0x40;
            v86 = v226;
          }
          if ( BYTE4(v86[55].QuadPart) || (v86[62].LowPart & 1) != 0 )
          {
            v86[56].QuadPart = 0LL;
            v86 = v226;
          }
          v136 = v86[24].LowPart;
          if ( (v136 & 0x20000) != 0 && v86[3].QuadPart > 0 && v86[56].QuadPart > 0 )
          {
            if ( (v136 & 0x200) != 0 )
            {
              v86 = v226;
              v22 = v232;
              v3 = *(_QWORD *)&v229[1];
            }
            v86[56].QuadPart = 0LL;
            v86 = v226;
          }
          v86[3].QuadPart = 0LL;
          v137 = v226;
          v138 = v226[24].LowPart;
          if ( (v138 & 0x20000) != 0 && v226[4].QuadPart < 0 )
          {
            v139.QuadPart = 0LL;
            if ( v226[56].QuadPart <= 0 )
              v139 = v226[56];
            if ( v139.QuadPart > v226[5].QuadPart )
            {
              if ( (v138 & 0x200) != 0 )
              {
                v137 = v226;
                v22 = v232;
                v3 = *(_QWORD *)&v229[1];
              }
              v140 = v137[24].LowPart;
              if ( (v140 & 0x20000) == 0 )
                goto LABEL_607;
              QuadPart = v137[56].QuadPart;
              if ( QuadPart < v139.QuadPart )
              {
                v142 = (v137[24].LowPart & 0x200) == 0;
                goto LABEL_604;
              }
              if ( v137[5].QuadPart <= v139.QuadPart )
                goto LABEL_607;
              if ( !*(_QWORD *)(v137[35].QuadPart + 16) )
              {
                if ( (v140 & 0x200) == 0 )
                {
LABEL_606:
                  v137[56] = v139;
                  v137 = v226;
                  goto LABEL_607;
                }
                v142 = QuadPart == v139.QuadPart;
LABEL_604:
                if ( !v142 )
                {
                  v137 = v226;
                  v3 = *(_QWORD *)&v229[1];
                  v22 = v232;
                }
                goto LABEL_606;
              }
              if ( v139.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
              {
                v143 = (v139.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v143 < QuadPart )
                {
                  if ( (v140 & 0x200) != 0 )
                  {
                    v137 = v226;
                    v22 = v232;
                    v3 = *(_QWORD *)&v229[1];
                  }
                  v137[56].QuadPart = v143;
                  v226[5] = v139;
                  v137 = v226;
                  goto LABEL_608;
                }
LABEL_607:
                v137[5] = v139;
                v137 = v226;
                goto LABEL_608;
              }
              if ( (v140 & 0x200) != 0 && QuadPart != 0x7FFFFFFFFFFFFFFFLL )
              {
                v137 = v226;
                v22 = v232;
                v3 = *(_QWORD *)&v229[1];
              }
              v137[56].QuadPart = 0x7FFFFFFFFFFFFFFFLL;
              v226[5].QuadPart = 0x7FFFFFFFFFFFFFFFLL;
              v137 = v226;
            }
          }
LABEL_608:
          v137[4].QuadPart = 0LL;
          v144 = v226;
          if ( (v226[24].LowPart & 0x200) != 0 )
          {
            v144 = v226;
            v22 = v232;
            v3 = *(_QWORD *)&v229[1];
          }
          v145 = v144[24].LowPart;
          if ( (v145 & 0x20000) == 0 )
            goto LABEL_622;
          v146 = v144[56].QuadPart;
          if ( v146 >= 0 )
          {
            if ( v144[5].QuadPart <= 0 )
              goto LABEL_622;
            if ( *(_QWORD *)(v144[35].QuadPart + 16) )
            {
              if ( v146 <= 0 )
                goto LABEL_622;
              v147 = (v144[24].LowPart & 0x200) == 0;
            }
            else
            {
              if ( (v145 & 0x200) == 0 )
              {
LABEL_621:
                v144[56].QuadPart = 0LL;
                v144 = v226;
LABEL_622:
                v144[5].QuadPart = 0LL;
                v226[31].LowPart = 0;
                if ( (v220 & 0x800000) == 0 || (*(_DWORD *)(v226[64].QuadPart + 24) & 1) != 0 )
                {
                  v226[62].LowPart |= 0x440u;
                  TruncateSize = &NtfsLarge0;
                }
                else
                {
                  v226[62].LowPart |= 0x200000u;
                  *(_DWORD *)(v226[64].QuadPart + 24) |= 2u;
                }
                v226[62].LowPart &= 0xFFFFE5FF;
                NtfsUpdateFileTimestampsForChange(v227, FsContext, 0x400000LL);
                v148 = v251;
                *v251 &= ~0x4000u;
                NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v226, 1);
                *v148 |= 0x4000u;
                v86 = v226;
                goto LABEL_627;
              }
              v147 = v146 == 0;
            }
          }
          else
          {
            v147 = (v144[24].LowPart & 0x200) == 0;
          }
          if ( !v147 )
          {
            v144 = v226;
            v22 = v232;
            v3 = *(_QWORD *)&v229[1];
          }
          goto LABEL_621;
        }
        v34 = *((_QWORD *)FsContext + 10);
        if ( !v34 || (*(_DWORD *)(v34 + 4) & 2) != 0 )
        {
LABEL_214:
          if ( (v220 & 0x100000) != 0 || !NtfsIsFileStillValid(v227) )
            goto LABEL_286;
          v62 = *((_DWORD *)FsContext + 1);
          if ( (v62 & 0x40000) == 0 )
          {
LABEL_250:
            if ( (v220 & 0x200000) != 0 )
            {
              if ( (v73 = v226[31].LowPart, v73 == 128) && LOWORD(v226->LowPart) == 1797
                || v73 == 160
                && LOWORD(v226[32].LowPart) == 8
                && *(_QWORD *)v226[33].QuadPart == 0x30003300490024LL
                && (unsigned __int16)(LOWORD(v226->LowPart) - 1795) <= 1u )
              {
                v74 = FsRtlCheckOplockEx(
                        (POPLOCK)&v226[11],
                        Irp,
                        0x20u,
                        (PVOID)v3,
                        NtfsOplockComplete,
                        (POPLOCK_FS_PREPOST_IRP)NtfsCleanupOplockPrePostIrp);
                v228 = v74;
                if ( v74 )
                {
                  if ( v74 == 259 )
                  {
                    Irp = 0LL;
                    *(_QWORD *)&v229[1] = 0LL;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0x70948u);
                    v76 = 871;
                    v228 = 871;
                    v3 = *(_QWORD *)&v229[1];
                    goto LABEL_925;
                  }
                  if ( NtfsStatusDebugFlags )
                  {
                    if ( ((v228 - 294) & 0xFFFFFFFA) == 0 && v228 != 295 )
                    {
                      v22 = v232;
                      v3 = *(_QWORD *)&v229[1];
                      goto LABEL_273;
                    }
                    if ( v228 < 0xFFFFFFED
                      && v228 != -1073741802
                      && v228 + 2147483643 > 1
                      && v228 != -1073741807
                      && v228 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, v228, 0x70951u);
                    }
                  }
                  v22 = v232;
                  v3 = *(_QWORD *)&v229[1];
                }
              }
            }
LABEL_273:
            if ( *(_WORD *)(v227 + 188) || *(_DWORD *)(v227 + 20) != 1 )
            {
              if ( (v226[24].LowPart & 2) != 0 )
              {
                v77 = *(_QWORD *)(v227 + 320);
                if ( v77 && (*(_DWORD *)(v77 + 4) & 1) != 0 )
                {
                  if ( (v220 & 0x10000000) == 0 && (v220 & 0x2000000) != 0 && *(_DWORD *)(v226[64].QuadPart + 36) == 1 )
                    BYTE1(v220) |= 4u;
                }
                else if ( v226[25].LowPart == 1 && (v226[62].LowPart & 0x200000) == 0 )
                {
                  BYTE1(v220) |= 4u;
                }
              }
            }
            else
            {
              BYTE1(v220) |= 1u;
            }
            goto LABEL_286;
          }
          if ( (v62 & 2) != 0 )
          {
            v245 = 0;
            v246[0] = 0;
            v63 = (unsigned int *)(v22 + 4);
            if ( (*(_DWORD *)(v22 + 4) & 1) != 0
              || (v64 = v22 + 192, (*(_BYTE *)(*(_QWORD *)(v22 + 192) + 65LL) & 3) != 0)
              && (*(_DWORD *)(*(_QWORD *)(v22 + 48) + 4LL) & 0x20) != 0 )
            {
              v70 = (unsigned int *)((char *)FsContext + 8);
              if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                SetFlagInterlocked(v70, 0x10000u);
              else
                ClearFlagInterlocked(v70, 0x10000);
            }
            else
            {
              v65 = v227;
              if ( (*(_DWORD *)(v227 + 176) & 0x10000000) == 0 )
                goto LABEL_224;
              if ( NtfsIsLinkDeleteable(v3, v227, (__int64)v246, &v245) )
              {
                v65 = v227;
LABEL_224:
                v252 = 0LL;
                while ( 1 )
                {
                  v66 = NtfsGetNextChildScb(v65, (__int64)v252, 0);
                  v252 = v66;
                  if ( !v66 )
                    break;
                  _InterlockedIncrement((volatile signed __int32 *)v66 + 51);
                  v221 = v220 | 0x80;
                  v67 = v252;
                  if ( *((_DWORD *)v252 + 62) == 128 && (*((_DWORD *)v252 + 124) & 0x1000040) == 0 )
                  {
                    if ( TxfCantFlushDefaultReaderImageSection((__int64)v252, MmFlushForDelete)
                      || (v68 = *((_QWORD *)v67 + 35), *(_QWORD *)(v68 + 32))
                      && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v68 + 16), MmFlushForDelete) )
                    {
                      NtfsDecrementScbCloseCount(v252);
                      LOBYTE(v220) = v221 & 0x7F;
                      v22 = v232;
                      v3 = *(_QWORD *)&v229[1];
                      break;
                    }
                  }
                  NtfsDecrementScbCloseCount(v252);
                  LOBYTE(v220) = v221 & 0x7F;
                  v65 = v227;
                  v22 = v232;
                  v3 = *(_QWORD *)&v229[1];
                }
                if ( !v252 )
                {
                  if ( (*(_BYTE *)(*(_QWORD *)v64 + 65LL) & 3) != 0 )
                    *(_DWORD *)(v227 + 4) |= 0x20u;
                  --*(_WORD *)(v227 + 188);
                  SetFlagInterlocked(v63, 1u);
                  v69 = (unsigned int *)((char *)FsContext + 8);
                  if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                    SetFlagInterlocked(v69, 0x10000u);
                  else
                    ClearFlagInterlocked(v69, 0x10000);
                  BYTE2(v220) |= 0x20u;
                  if ( (*(_DWORD *)(v227 + 176) & 0x10000000) != 0 )
                    FsRtlNotifyFilterChangeDirectoryLite(&v226[94], &v226[92], 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0LL);
                }
              }
            }
          }
          else
          {
            v252 = v226;
            _InterlockedIncrement(&v226[25].HighPart);
            v222 = v220 | 0x80;
            v71 = v252;
            if ( !TxfCantFlushDefaultReaderImageSection((__int64)v252, MmFlushForDelete) )
            {
              v72 = *((_QWORD *)v71 + 35);
              if ( !*(_QWORD *)(v72 + 32) || MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v72 + 16), MmFlushForDelete) )
              {
                SetFlagInterlocked((unsigned int *)&v226[24], 2u);
                BYTE2(v220) |= 0x20u;
              }
            }
            NtfsDecrementScbCloseCount(v252);
            LOBYTE(v220) = v222 & 0x7F;
            v22 = v232;
            v3 = *(_QWORD *)&v229[1];
          }
          ClearFlagInterlocked((_DWORD *)FsContext + 1, 0x40000);
          goto LABEL_250;
        }
        v228 = TxfSetupTransactionContextFromCcb(
                 v3,
                 (__int64)FileObject,
                 *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) == 0,
                 1,
                 0LL);
        if ( (v228 & 0x80000000) == 0 )
        {
          if ( !*(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
          {
            HIBYTE(v220) = 2;
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v227 + 320) + 136LL), 1u);
            v35 = *(_QWORD *)(v227 + 320);
            v236 = v35;
            if ( v270 )
            {
              if ( (*(_DWORD *)(v270 + 4) & 2) != 0 )
              {
                Lcb = (_QWORD *)v270;
                HIBYTE(v220) = 3;
              }
              else
              {
                Lcb = (_QWORD *)v22;
                if ( (*((_DWORD *)FsContext + 1) & 0x40002) == 0x40002 )
                {
                  v249 = 0;
                  v244 = 0;
                  if ( (*(_DWORD *)(v22 + 4) & 1) != 0
                    || (*(_BYTE *)(*(_QWORD *)(v22 + 192) + 65LL) & 3) != 0
                    && (*(_DWORD *)(*(_QWORD *)(v22 + 48) + 4LL) & 0x20) != 0 )
                  {
                    v42 = (unsigned int *)((char *)FsContext + 8);
                    if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                      SetFlagInterlocked(v42, 0x10000u);
                    else
                      ClearFlagInterlocked(v42, 0x10000);
                  }
                  else if ( (*(_DWORD *)(v227 + 176) & 0x10000000) == 0
                         || NtfsIsLinkDeleteable(v3, v227, (__int64)&v244, &v249) )
                  {
                    --*(_WORD *)(v227 + 188);
                    SetFlagInterlocked((unsigned int *)(v22 + 4), 1u);
                    v41 = (unsigned int *)((char *)FsContext + 8);
                    if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                      SetFlagInterlocked(v41, 0x10000u);
                    else
                      ClearFlagInterlocked(v41, 0x10000);
                    BYTE2(v220) |= 0x20u;
                    --*(_DWORD *)(*(_QWORD *)(v227 + 320) + 20LL);
                    if ( (*(_BYTE *)(*(_QWORD *)(v22 + 192) + 65LL) & 3) != 0 )
                      *(_DWORD *)(v227 + 4) |= 0x20u;
                  }
                }
                HIBYTE(v220) = 19;
                if ( (*(_DWORD *)(v22 + 4) & 1) == 0
                  && ((*(_BYTE *)(*(_QWORD *)(v22 + 192) + 65LL) & 3) == 0
                   || (*(_DWORD *)(*(_QWORD *)(v22 + 48) + 4LL) & 0x20) == 0) )
                {
                  goto LABEL_137;
                }
                v43 = NtfsFindMatchingLcbPair((_QWORD *)v22);
                v44 = *(_DWORD *)(v22 + 32);
                v275 = v44;
                if ( v43 )
                {
                  v44 += *((_DWORD *)v43 + 8);
                  v275 = v44;
                }
                v45 = 19;
                if ( v44 > 1 )
                {
LABEL_137:
                  v45 = 3;
                  HIBYTE(v220) = 3;
                }
                if ( (v45 & 0x10) != 0
                  && *(_WORD *)(v227 + 190) == 1
                  && *(_WORD *)(*(_QWORD *)(v227 + 320) + 144LL) > 1u )
                {
                  HIBYTE(v220) = v45 & 0xEF;
                  *(_DWORD *)(*(_QWORD *)(v227 + 320) + 4LL) |= 0x800u;
                }
              }
            }
            else if ( *(_WORD *)(v35 + 144) == 1 && (*(_DWORD *)(v35 + 4) & 0x800) != 0 )
            {
              v281 = 0LL;
              HIBYTE(v220) = 18;
              v258 = 0LL;
              v259 = 0LL;
              v260 = 0LL;
              v261 = 0LL;
              v262 = 0LL;
              v263 = 0LL;
              LOBYTE(v220) = v220 | 0x10;
              if ( !NtfsLookupInFileRecord(
                      v3,
                      v227,
                      (_DWORD *)(v227 + 8),
                      0x30u,
                      0LL,
                      0LL,
                      0,
                      0LL,
                      0,
                      (unsigned __int64)&v258) )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 460152, 0, v227 + 8, v227, 0);
                NtfsAttachRepairInfoPriv(v3, 256, 0LL, (_LIST_ENTRY *)0xFB00070578LL);
                v210 = *(_QWORD *)&v229[1];
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(*(__int64 *)&v229[1], 0xC0000102, 0x70578u);
                NtfsRaiseStatusInternal(v210, -1073741566, v227 + 8, v227, 460152LL);
              }
              v36 = v258 + *(unsigned __int16 *)(v258 + 20);
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v227 + 320) + 136LL));
              v236 = 0LL;
              v37 = *(_DWORD *)(v227 + 8);
              if ( v37 == 5 || *(_DWORD *)(*(_QWORD *)(v227 + 312) + 88LL) == v37 )
                v39 = *(volatile signed __int32 **)(*(_QWORD *)(v227 + 96) + 6328LL);
              else
                v39 = *(volatile signed __int32 **)(v227 + 312);
              Fcb = NtfsCreateFcb(v3, *(__int64 *)v230, v39, *(_QWORD *)v36, 66, 0LL);
              v40 = (__int64)NtfsCreateScb(v3, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
              v234 = v40;
              if ( (*(_DWORD *)(v40 + 192) & 0x200) != 0 )
              {
                NtfsSnapshotScb(v3, v40);
                v40 = v234;
              }
              *((_QWORD *)&v281 + 1) = v36 + 66;
              LOWORD(v281) = 2 * *(unsigned __int8 *)(v36 + 64);
              WORD1(v281) = v281;
              Lcb = NtfsCreateLcb(v3, v40, v227, (const void **)&v281, *(_BYTE *)(v36 + 65), 0LL);
              LOBYTE(v229[0]) = 1;
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v227 + 320) + 136LL), 1u);
              v236 = *(_QWORD *)(v227 + 320);
            }
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v227 + 320) + 136LL));
            v236 = 0LL;
            if ( (v220 & 0x10000000) != 0 )
            {
              v268 = 18;
              v283 = 0LL;
              v46 = 18;
              if ( LOBYTE(v229[0]) )
                v46 = 22;
              v268 = v46;
              if ( (*((_DWORD *)FsContext + 1) & 1) != 0 )
              {
                v46 |= 1u;
                v268 = v46;
              }
              LOBYTE(v287[23]) = 0;
              v47 = v226[22].QuadPart;
              if ( *(_WORD *)(v47 + 190) == 1 )
              {
                NtfsPostUsnChangeWithOverrideOption(v3, v47, 2147484160LL, 0, 0LL, 0LL, 0LL);
              }
              else
              {
                v48 = 0LL;
                if ( (*(_BYTE *)(Lcb[24] + 65LL) & 3) != 2 )
                  v48 = (__int64 *)Lcb[24];
                NtfsPostUsnChangeWithOverrideOption(v3, v47, 2147549184LL, 0, 0LL, 0LL, v48);
                ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsUpdateFileTimestampsForChange)(
                  (LARGE_INTEGER)v226[22].QuadPart,
                  FsContext,
                  0LL);
              }
              if ( *(int *)(*(_QWORD *)v230 + 4LL) < 0 || (v49 = &v287[14], (*v251 & 0x20000) != 0) )
                v49 = 0LL;
              TxfDeleteFile(v3, v226[22].QuadPart, (_DWORD)Lcb, v46, 0LL, (__int64)v287, (__int64)v49);
              *(_DWORD *)(*(_QWORD *)(v227 + 320) + 4LL) &= ~0x800u;
              v50 = v228;
              if ( v228 )
              {
                if ( v228 == -1073741608 && (*(_DWORD *)(MEMORY[0xD0] + 136LL) & 0x1000) != 0 )
                {
                  v50 = -1072037844;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC01A002C, 0x70700u);
                  v228 = -1072037844;
                  v3 = *(_QWORD *)&v229[1];
                }
                TxfRaiseAndAbortAtTopLevelPriv(v3, 0LL, 0, 0, 0, v50, "NtfsCommonCleanup", "Cleanup.c", 15);
              }
              NtfsUpdateFcbTimestamps(Fcb, -1610612720);
              if ( !v228 )
              {
                if ( *(int *)(*(_QWORD *)v230 + 4LL) >= 0 && (*v251 & 0x20000) == 0 )
                {
                  v51 = Lcb;
                  NtfsGetTunneledData(v3, v227, *(_BYTE *)(Lcb[24] + 65LL), (__int64)&v287[14]);
                  if ( FsContext )
                    v52 = *((_DWORD *)FsContext + 1);
                  else
                    v52 = 0;
                  if ( (v52 & 0x4000000) != 0 || (v53 = 1, (*(_DWORD *)(*(_QWORD *)(v234 + 176) + 16LL) & 0x400) == 0) )
                    v53 = 0;
                  FsRtlAddToTunnelCacheEx(
                    *(_QWORD *)v230 + 4720LL,
                    *(_QWORD *)(*(_QWORD *)(v234 + 176) + 8LL),
                    v287,
                    &v287[2],
                    v53 | *(_BYTE *)(v51[24] + 65LL) & 2,
                    80,
                    &v287[14]);
                }
                if ( (v220 & 0x2000) == 0 && LOWORD(v226->LowPart) != 1796 )
                  NtfsReportDirNotify(
                    v3,
                    *((_QWORD *)FsContext + 9),
                    *(__int64 *)v230,
                    (unsigned __int16 *)FsContext + 8,
                    *((unsigned __int16 *)FsContext + 16),
                    0LL,
                    (LOWORD(v226->LowPart) == 1795) + 1,
                    2,
                    Fcb,
                    0LL);
              }
            }
            if ( (*((_DWORD *)FsContext + 1) & 2) != 0
              && ((*(_DWORD *)(*(_QWORD *)(v227 + 320) + 4LL) & 0x800) != 0 || (v220 & 0x10000000) != 0) )
            {
              ClearFlagInterlocked((_DWORD *)FsContext + 1, 0x40000);
            }
            else if ( v226[31].LowPart == 128 )
            {
              if ( LOWORD(v226[32].LowPart) )
              {
                v54 = v226[64].QuadPart;
                if ( *(_DWORD *)(v54 + 36) == 1 )
                {
                  v55 = TxfCurrentWritableVersion(v54, 0, 1);
                  v4 = (void *)v55;
                  v256 = (void *)v55;
                  if ( v55 )
                  {
                    if ( (*(_DWORD *)(v55 + 8) & 4) == 0
                      && (*(_DWORD *)(v226[64].QuadPart + 24) & 1) == 0
                      && ((v226[24].LowPart & 2) != 0 || (*((_DWORD *)FsContext + 1) & 0x40000) != 0) )
                    {
                      v56 = v220;
                      if ( (v220 & 0x10) != 0 )
                      {
                        NtfsCleanupAttributeContext(v3, &v258);
                        v56 = v220;
                      }
                      v258 = 0LL;
                      v259 = 0LL;
                      v260 = 0LL;
                      v261 = 0LL;
                      v262 = 0LL;
                      v263 = 0LL;
                      LOBYTE(v220) = v56 | 0x10;
                      if ( !NtfsLookupInFileRecord(
                              v3,
                              v226[22].QuadPart,
                              (_DWORD *)(v226[22].QuadPart + 8),
                              v226[31].LowPart,
                              (PCUNICODE_STRING)&v226[32],
                              0LL,
                              0,
                              0LL,
                              0,
                              (unsigned __int64)&v258)
                        && (v226[62].LowPart & 4) == 0 )
                      {
                        NtfsAttachCorruption_BadOrOrphanFRS(
                          v3,
                          2,
                          460726,
                          0,
                          v226[22].QuadPart + 8,
                          v226[22].QuadPart,
                          0);
                        NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA9000707B6LL);
                        v211 = *(_QWORD *)&v229[1];
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(*(__int64 *)&v229[1], 0xC0000102, 0x707B6u);
                        NtfsRaiseStatusInternal(v211, -1073741566, v226[22].QuadPart + 8, v226[22].QuadPart, 460726LL);
                      }
                      TxfOverwriteAttribute(v3, (__int64)v226, &v258, 1);
                      BYTE2(v220) |= 0x80u;
                    }
                  }
                }
              }
            }
            if ( v4 )
              TxfDereferenceTxfVscb(v4);
          }
          goto LABEL_214;
        }
        v248 = 0LL;
        HIBYTE(v220) = 32;
        ClearFlagInterlocked((_DWORD *)FsContext + 1, 0x40000);
        if ( *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
        {
LABEL_213:
          v228 = 0;
          v236 = 0LL;
          goto LABEL_214;
        }
        v57 = *(_QWORD *)(v227 + 320);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v57 + 136), 1u);
        v236 = v57;
        v58 = *(_QWORD *)(v57 + 24);
        if ( !v58
          || *(_QWORD *)(v58 + 232) != *(_QWORD *)(*((_QWORD *)FsContext + 10) + 56LL)
          || (*(_DWORD *)(v57 + 4) & 0x2000000) != 0 )
        {
LABEL_212:
          ExReleaseResourceLite(*(PERESOURCE *)(v57 + 136));
          v236 = 0LL;
          goto LABEL_213;
        }
        HIBYTE(v220) = 40;
        if ( !v22 || (v59 = *(_DWORD *)(v22 + 4), (v59 & 2) != 0) )
        {
LABEL_211:
          v22 = 0LL;
          v232 = 0LL;
          goto LABEL_212;
        }
        if ( (v59 & 1) != 0 )
        {
          v60 = v24 + 192;
        }
        else
        {
          v60 = v22 + 192;
          if ( (*(_BYTE *)(*(_QWORD *)(v22 + 192) + 65LL) & 3) == 0
            || (*(_DWORD *)(*(_QWORD *)(v22 + 48) + 4LL) & 0x20) == 0 )
          {
LABEL_209:
            if ( (*(_DWORD *)(*(_QWORD *)(v227 + 320) + 4LL) & 0x800) == 0 )
              HIBYTE(v220) = 44;
            goto LABEL_211;
          }
        }
        v61 = NtfsFindMatchingLcbPair((_QWORD *)v22);
        ++*(_WORD *)(v227 + 188);
        ++*(_DWORD *)(v57 + 20);
        if ( v61 )
          ClearFlagInterlocked((_DWORD *)v61 + 1, 1);
        ClearFlagInterlocked((_DWORD *)(v22 + 4), 1);
        if ( (*(_BYTE *)(*(_QWORD *)v60 + 65LL) & 3) != 0 )
          *(_DWORD *)(v227 + 4) &= ~0x20u;
        goto LABEL_209;
      }
    }
    else if ( (*(_DWORD *)(v3 + 12) & 0x100) != 0 )
    {
      LOBYTE(v6) = 1;
      NtfsAcquireExclusiveVcb(v3, *(_QWORD *)v230, v6);
      goto LABEL_22;
    }
    NtfsAcquireSharedVcb(v3, *(__int64 *)v230, 1);
    goto LABEL_22;
  }
  *(_DWORD *)(v5 + 80) |= 0x4000u;
  NtfsCompleteCleanupRequest(v3, Irp, v228, v7);
  return v228;
}
