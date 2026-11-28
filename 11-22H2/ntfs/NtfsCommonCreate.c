/*
 * XREFs of NtfsCommonCreate @ 0x1C00DD9E0
 * Callers:
 *     NtfsFspDispatch @ 0x1C00269F0 (NtfsFspDispatch.c)
 *     NtfsFsdCreate @ 0x1C00D9EB0 (NtfsFsdCreate.c)
 *     NtfsCommonQueryOpen @ 0x1C0155670 (NtfsCommonQueryOpen.c)
 *     NtfsCommonCreateCallout @ 0x1C01559B0 (NtfsCommonCreateCallout.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsFindRollbackStructByType @ 0x1C000C6A0 (NtfsFindRollbackStructByType.c)
 *     NtfsQueueClose @ 0x1C000C6E0 (NtfsQueueClose.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C000D0E0 (NtfsFillNetworkOpenInfo.c)
 *     NtfsIncrementCloseCounts @ 0x1C000EDF0 (NtfsIncrementCloseCounts.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcbAccessFlags @ 0x1C000EF10 (NtfsSetCcbAccessFlags.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C0016EF8 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001B590 (NtfsReleaseFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsTelemetryGuard @ 0x1C001DB30 (NtfsTelemetryGuard.c)
 *     NtfsPostRequest @ 0x1C00254E8 (NtfsPostRequest.c)
 *     NtfsPrivilegeCheck @ 0x1C002EF28 (NtfsPrivilegeCheck.c)
 *     TxfGetWriteLockTransaction @ 0x1C002F94C (TxfGetWriteLockTransaction.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     NtfsAcquireSharedVcbEx @ 0x1C0037678 (NtfsAcquireSharedVcbEx.c)
 *     memcmp @ 0x1C00378D0 (memcmp.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0pddpw_EtwWriteTransfer @ 0x1C003DE22 (McTemplateU0pddpw_EtwWriteTransfer.c)
 *     McTemplateU0pppppeddddd_EtwWriteTransfer @ 0x1C004BF00 (McTemplateU0pppppeddddd_EtwWriteTransfer.c)
 *     McTemplateU0pppppwddddd_EtwWriteTransfer @ 0x1C004C038 (McTemplateU0pppppwddddd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C004C178 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsRemoveFromFileRecordCache @ 0x1C004DA4C (NtfsRemoveFromFileRecordCache.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C00CEB9C (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsReportDirNotify @ 0x1C00D3DE0 (NtfsReportDirNotify.c)
 *     NtfsQueryInformationForCreate @ 0x1C00D73C0 (NtfsQueryInformationForCreate.c)
 *     NtfsQueryStatInfo @ 0x1C00D7520 (NtfsQueryStatInfo.c)
 *     NtfsTelemetryCreateFile @ 0x1C00DB714 (NtfsTelemetryCreateFile.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsFindStartingNode @ 0x1C00DC940 (NtfsFindStartingNode.c)
 *     NtfsAddScbToFspClose @ 0x1C00E2B80 (NtfsAddScbToFspClose.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E87BC (NtfsWriteUsnJournalChanges.c)
 *     NtfsUpdateNormalizedName @ 0x1C00EEC10 (NtfsUpdateNormalizedName.c)
 *     NtfsOpenSubdirectory @ 0x1C00EF484 (NtfsOpenSubdirectory.c)
 *     NtfsGetReparsePointValue @ 0x1C00EFE54 (NtfsGetReparsePointValue.c)
 *     TxfUseCurrentFileInfo @ 0x1C00F070C (TxfUseCurrentFileInfo.c)
 *     TxfGetCurrentFileInfo @ 0x1C00F1590 (TxfGetCurrentFileInfo.c)
 *     NtfsLookupOpenReparseEcp @ 0x1C00F15E0 (NtfsLookupOpenReparseEcp.c)
 *     NtfsFindIndexEntry @ 0x1C00F8BA0 (NtfsFindIndexEntry.c)
 *     NtfsInsertPrefix @ 0x1C01037FC (NtfsInsertPrefix.c)
 *     NtfsOpenFile @ 0x1C0103E10 (NtfsOpenFile.c)
 *     NtfsAccessCheck @ 0x1C0109C00 (NtfsAccessCheck.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsEffectiveMode @ 0x1C0113FA0 (NtfsEffectiveMode.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupIndexContext @ 0x1C0123AF0 (NtfsCleanupIndexContext.c)
 *     NtfsFspCloseInternal @ 0x1C0131FC0 (NtfsFspCloseInternal.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C01357A0 (NtfsCreateScb.c)
 *     NtfsTelemetryNamedStreams @ 0x1C015A534 (NtfsTelemetryNamedStreams.c)
 *     NtfsOpenFcbById @ 0x1C015FF78 (NtfsOpenFcbById.c)
 *     NtfsQueryCaseSensitiveInfo @ 0x1C016730C (NtfsQueryCaseSensitiveInfo.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDE8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsExpandHashTable @ 0x1C016C238 (NtfsExpandHashTable.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E38C (NtfsAcquireExclusiveVcb.c)
 *     TxfCheckPathComponent @ 0x1C0181E64 (TxfCheckPathComponent.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0188E14 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsTelemetryTxf @ 0x1C0189C68 (NtfsTelemetryTxf.c)
 *     NtfsLookupObjectId @ 0x1C01DBBAA (NtfsLookupObjectId.c)
 *     NtfsQueryStatLxInfo @ 0x1C01DBD9A (NtfsQueryStatLxInfo.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C0201350 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C02052C4 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsCompleteCreateRequest @ 0x1C0218164 (NtfsCompleteCreateRequest.c)
 *     NtfsCompleteLargeAllocation @ 0x1C02182AC (NtfsCompleteLargeAllocation.c)
 *     NtfsQueryInformationForQueryOpen @ 0x1C0225944 (NtfsQueryInformationForQueryOpen.c)
 *     TxfGetTransFileInfo @ 0x1C0279AA0 (TxfGetTransFileInfo.c)
 *     FsLibTelemetryAddDeleteFileTableEntry @ 0x1C02ADE70 (FsLibTelemetryAddDeleteFileTableEntry.c)
 */

__int64 __fastcall NtfsCommonCreate(__int64 a1, _IRP *a2, unsigned __int64 a3)
{
  __int64 v3; // rsi
  __int64 v5; // rdi
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r12
  __int64 v9; // r11
  int v10; // r15d
  int v11; // ebx
  struct _ECP_LIST *v12; // rcx
  unsigned __int16 **v13; // rbx
  unsigned __int16 *v14; // rdx
  unsigned __int16 v15; // cx
  __int16 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r14
  unsigned int v19; // r8d
  __int64 v20; // r9
  __int64 *v21; // rax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  signed int NewFile; // ebx
  __int64 v29; // r10
  unsigned int v30; // r8d
  KPROCESSOR_MODE v31; // al
  unsigned __int16 *v32; // rcx
  int v33; // eax
  void *v34; // rcx
  __int64 *v35; // rbx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // r8
  int v39; // eax
  __int128 v40; // xmm0
  __int64 v41; // r14
  int v42; // eax
  __int64 v43; // r8
  int *v44; // r15
  unsigned __int64 v45; // r9
  int v46; // r10d
  __int64 v47; // r8
  int v48; // r14d
  _DWORD *v49; // r12
  __int64 v50; // r8
  unsigned int v51; // eax
  unsigned __int16 v52; // cx
  unsigned __int8 v53; // dl
  unsigned int v54; // r8d
  int v55; // edx
  __int64 v56; // rcx
  __int64 v57; // rax
  __int16 v58; // dx
  __int64 *v59; // rax
  __int64 v60; // rax
  __int64 *v61; // rax
  signed int v62; // eax
  __int64 v63; // rdx
  int v64; // eax
  unsigned int v65; // eax
  unsigned __int16 v66; // ax
  __int64 v67; // rdx
  unsigned __int64 v68; // rcx
  int v69; // edx
  unsigned int v70; // edx
  int StartingNode; // eax
  int v72; // ecx
  unsigned __int64 v73; // rax
  __int64 *v74; // r12
  _UNICODE_STRING v75; // xmm6
  __int64 *v76; // r14
  __int64 v77; // rbx
  int v78; // ecx
  char v79; // bl
  int v80; // eax
  unsigned int CurrentFileInfo; // eax
  __int64 v82; // rdx
  int v83; // ecx
  unsigned int v84; // ecx
  __int64 v85; // r8
  __int16 v86; // cx
  int ReparsePointValue; // eax
  __int64 Scb; // r14
  __int64 v89; // rcx
  __int64 v90; // rdx
  __int64 v91; // r14
  int v92; // r12d
  int v93; // r13d
  _DWORD *v94; // rbx
  _DWORD *PoolWithTag; // rax
  __int64 v96; // rdx
  _DWORD *v97; // r15
  __int64 v98; // rcx
  _DWORD *v99; // rsi
  int v100; // edx
  unsigned int v101; // ecx
  _DWORD *v102; // rdi
  __int64 v103; // rbx
  struct _KTHREAD *v104; // r14
  char v105; // r10
  char v106; // r11
  USHORT Length; // r15
  unsigned int v108; // ebx
  int v109; // eax
  PVOID v110; // r12
  _OWORD *v111; // rbx
  __int64 v112; // rax
  unsigned int v113; // ebx
  unsigned __int8 IndexEntry; // al
  __int64 v115; // r14
  int v116; // edx
  unsigned int v117; // eax
  unsigned int v118; // ebx
  _WORD *v119; // r15
  unsigned int v120; // ecx
  unsigned int v121; // ecx
  int v122; // r10d
  unsigned int v123; // eax
  signed int v124; // eax
  __int64 v125; // rbx
  int v126; // eax
  signed int v127; // eax
  __int64 v128; // rcx
  int v129; // eax
  __int64 v130; // rax
  __int64 v131; // rbx
  int v132; // ecx
  unsigned int v133; // eax
  unsigned int v134; // eax
  _WORD *v135; // rbx
  _QWORD *v136; // r14
  __int64 v137; // rcx
  struct _ERESOURCE *v138; // rcx
  unsigned int v139; // r14d
  unsigned __int64 v140; // r15
  void *v141; // rcx
  char *v142; // rcx
  void *v143; // rcx
  void *v144; // rcx
  void *v145; // rcx
  char v146; // al
  __int64 v147; // r15
  PIRP v148; // r14
  __int64 v149; // r14
  int v150; // edx
  int v151; // ecx
  int v152; // ecx
  int v153; // ecx
  int v154; // ecx
  __int64 v155; // rbx
  void *v156; // rcx
  _OWORD *v157; // rcx
  _WORD *v158; // rbx
  _QWORD *v159; // r14
  __int64 v160; // rcx
  struct _ERESOURCE *v161; // rcx
  unsigned int v162; // r14d
  unsigned __int64 v163; // r15
  void *v164; // rcx
  void *v165; // rcx
  void *v166; // rcx
  void *v167; // rcx
  int v168; // r14d
  __int64 v169; // rdx
  __int64 v170; // rax
  __int64 v171; // r13
  _QWORD *v172; // r12
  int v173; // eax
  _QWORD *i; // r13
  __int64 v175; // r15
  __int64 v176; // rax
  _QWORD *v177; // r15
  __int64 v178; // rcx
  _QWORD *v179; // rax
  __int64 v180; // rax
  unsigned int v181; // ecx
  __int64 v182; // rcx
  _QWORD *v183; // rax
  __int64 v184; // r13
  _WORD *v185; // r15
  __int64 v186; // rcx
  struct _ERESOURCE *v187; // rcx
  unsigned int j; // r13d
  unsigned __int64 v189; // r12
  void *v190; // rcx
  char *v191; // rcx
  void *v192; // rcx
  void *v193; // rcx
  void *v194; // rcx
  _DWORD *v195; // r12
  __int64 v196; // rax
  __int64 *v197; // r15
  __int64 v198; // rdx
  __int64 v199; // rax
  volatile signed __int32 *v200; // rcx
  __int64 v201; // r15
  __int64 v202; // rdx
  __int64 v203; // r13
  __int64 v204; // rax
  unsigned int *v205; // rcx
  __int64 v206; // r11
  __int64 v207; // r8
  __int64 v208; // rax
  PEPROCESS CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  __int64 v211; // r10
  __int64 v212; // rax
  __int64 v213; // rax
  _WORD *v214; // r8
  unsigned int v215; // edx
  int v216; // eax
  signed int StatLxInfo; // r14d
  __int64 *v218; // rbx
  _DWORD *v219; // rax
  __int64 v220; // rbx
  _OWORD *v221; // rax
  __int64 v222; // rcx
  __int64 v223; // r15
  __int64 *v224; // rcx
  __int64 v225; // rdx
  __int64 **v226; // rax
  __int64 v227; // rax
  __int64 **v228; // rdx
  __int64 v229; // rcx
  _OWORD *v230; // rax
  _BYTE *v231; // rcx
  _OWORD *ActivityIdThread; // rax
  __int64 v233; // rbx
  __int64 v234; // r14
  int v235; // eax
  __int64 v236; // rdx
  int v237; // eax
  __int64 v238; // r14
  void *v239; // rcx
  struct _KTRANSACTION *v240; // rcx
  __int64 v241; // r13
  __int64 v242; // rax
  __int64 v243; // r15
  __int64 v244; // r14
  PVOID TransactionObject; // r12
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax
  __int64 v247; // rax
  __int64 v248; // rcx
  __int64 v249; // rcx
  __int64 v250; // rax
  unsigned __int32 v251; // eax
  __int64 v252; // rcx
  int v253; // eax
  unsigned int v254; // eax
  int v255; // eax
  unsigned int v256; // ebx
  BOOL v257; // eax
  _IRP *v258; // rdx
  __int64 v259; // rbx
  PLARGE_INTEGER Timeout; // [rsp+98h] [rbp-2A8h]
  int Timeouta; // [rsp+98h] [rbp-2A8h]
  BOOL PostIrpRoutine; // [rsp+A0h] [rbp-2A0h]
  __int64 v263; // [rsp+A8h] [rbp-298h]
  __int64 v264; // [rsp+B8h] [rbp-288h]
  int v265; // [rsp+E8h] [rbp-258h]
  unsigned __int8 v266; // [rsp+ECh] [rbp-254h]
  __int64 v267; // [rsp+F0h] [rbp-250h]
  __int64 v268; // [rsp+F8h] [rbp-248h]
  __int64 v269; // [rsp+100h] [rbp-240h] BYREF
  PIRP Irp; // [rsp+108h] [rbp-238h]
  char v271; // [rsp+110h] [rbp-230h]
  unsigned __int8 v272; // [rsp+111h] [rbp-22Fh]
  char v273; // [rsp+112h] [rbp-22Eh]
  char v274; // [rsp+113h] [rbp-22Dh]
  char v275; // [rsp+114h] [rbp-22Ch]
  __int64 v276; // [rsp+118h] [rbp-228h] BYREF
  __int64 v277; // [rsp+120h] [rbp-220h]
  unsigned __int64 v278; // [rsp+128h] [rbp-218h]
  __int64 v279; // [rsp+130h] [rbp-210h] BYREF
  char v280; // [rsp+138h] [rbp-208h]
  char v281; // [rsp+139h] [rbp-207h]
  int v282; // [rsp+13Ch] [rbp-204h]
  PVOID Entry; // [rsp+140h] [rbp-200h] BYREF
  unsigned __int16 v284; // [rsp+148h] [rbp-1F8h]
  PVOID Bcb; // [rsp+150h] [rbp-1F0h] BYREF
  unsigned int *v286; // [rsp+158h] [rbp-1E8h]
  __int64 *v287; // [rsp+160h] [rbp-1E0h]
  __int64 v288; // [rsp+168h] [rbp-1D8h] BYREF
  int v289; // [rsp+170h] [rbp-1D0h] BYREF
  __int64 v290; // [rsp+178h] [rbp-1C8h] BYREF
  unsigned __int64 LowLimit; // [rsp+180h] [rbp-1C0h] BYREF
  _UNICODE_STRING FirstName; // [rsp+188h] [rbp-1B8h] BYREF
  __int128 v293; // [rsp+198h] [rbp-1A8h]
  __int16 v294; // [rsp+1A8h] [rbp-198h]
  PVOID P; // [rsp+1B0h] [rbp-190h]
  int v296; // [rsp+1B8h] [rbp-188h] BYREF
  unsigned __int64 HighLimit; // [rsp+1C0h] [rbp-180h] BYREF
  int v298[4]; // [rsp+1C8h] [rbp-178h] BYREF
  _UNICODE_STRING RemainingName; // [rsp+1D8h] [rbp-168h] BYREF
  struct _ECP_LIST *ExtraCreateParameter; // [rsp+1E8h] [rbp-158h] BYREF
  __int64 v301; // [rsp+1F0h] [rbp-150h] BYREF
  __int64 v302; // [rsp+1F8h] [rbp-148h]
  unsigned __int64 v303; // [rsp+200h] [rbp-140h]
  struct _KTHREAD *CurrentThread; // [rsp+208h] [rbp-138h]
  PIRP v305; // [rsp+210h] [rbp-130h]
  unsigned int v306; // [rsp+218h] [rbp-128h]
  unsigned int v307; // [rsp+21Ch] [rbp-124h]
  __int64 v308; // [rsp+220h] [rbp-120h]
  _QWORD *v309; // [rsp+228h] [rbp-118h]
  int v310; // [rsp+230h] [rbp-110h] BYREF
  unsigned int v311; // [rsp+234h] [rbp-10Ch]
  __int64 v312; // [rsp+238h] [rbp-108h]
  int v313; // [rsp+240h] [rbp-100h]
  int v314; // [rsp+244h] [rbp-FCh] BYREF
  BOOL v315; // [rsp+248h] [rbp-F8h]
  __int128 v316; // [rsp+258h] [rbp-E8h]
  __int64 v317[2]; // [rsp+268h] [rbp-D8h] BYREF
  _UNICODE_STRING v318; // [rsp+288h] [rbp-B8h]
  UNICODE_STRING Path; // [rsp+2A8h] [rbp-98h] BYREF
  _BYTE v320[24]; // [rsp+2B8h] [rbp-88h] BYREF
  POPLOCK_FS_PREPOST_IRP v321[2]; // [rsp+2D0h] [rbp-70h] BYREF
  __int64 v322; // [rsp+2E0h] [rbp-60h]

  v3 = a3;
  v5 = a1;
  v267 = a1;
  Irp = a2;
  v268 = a3;
  HighLimit = a3;
  v282 = 0;
  *(_OWORD *)v317 = 0LL;
  v289 = 0;
  v290 = 0LL;
  v279 = 0LL;
  v266 = 0;
  v275 = 0;
  v284 = 0;
  P = 0LL;
  v301 = 0LL;
  Bcb = 0LL;
  *(_OWORD *)v321 = 0LL;
  v322 = 0LL;
  v288 = 0LL;
  Entry = 0LL;
  v274 = 0;
  LOWORD(v269) = 1;
  v303 = a3;
  v302 = a3 + 16;
  RemainingName = 0LL;
  FirstName = 0LL;
  v273 = 0;
  ExtraCreateParameter = 0LL;
  v309 = (_QWORD *)(a1 + 96);
  v6 = *(_QWORD *)(a1 + 96);
  v278 = v6;
  LowLimit = v6;
  *(_QWORD *)&v293 = v3 + 176;
  v7 = *(_QWORD *)(v3 + 176);
  v8 = v3 + 32;
  v9 = *(_QWORD *)(v7 + 48);
  *(_QWORD *)(v3 + 32) = v9;
  *(_DWORD *)(v3 + 40) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL) + 16LL);
  *(_DWORD *)(v3 + 44) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL) + 20LL);
  v10 = *(_DWORD *)(*(_QWORD *)(v7 + 8) + 16LL);
  *(_DWORD *)(v3 + 48) = v10;
  *(_QWORD *)&v316 = v3 + 64;
  *(_WORD *)(v3 + 64) = 0;
  v312 = v3 + 66;
  *(_WORD *)(v3 + 66) = 0;
  CurrentThread = (struct _KTHREAD *)(v3 + 128);
  *(_QWORD *)(v3 + 128) = 0LL;
  v11 = *(_DWORD *)(v7 + 16);
  v276 = a1 + 16;
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
  {
    if ( (v11 & 0x2000) != 0 )
    {
      if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x4000) != 0 )
        McTemplateU0pppppeddddd_EtwWriteTransfer(
          *(unsigned __int16 *)(v7 + 26),
          *(unsigned __int16 *)(v7 + 24),
          a2,
          a1,
          v6,
          v9,
          *(_QWORD *)(v9 + 64),
          *(unsigned __int16 *)(v9 + 88),
          *(_QWORD *)(v9 + 96),
          v11,
          *(unsigned __int16 *)(v7 + 24),
          v10,
          *(unsigned __int16 *)(v7 + 26),
          *(_DWORD *)(v7 + 32));
    }
    else if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x4000) != 0 )
    {
      McTemplateU0pppppwddddd_EtwWriteTransfer(
        *(unsigned __int16 *)(v7 + 26),
        *(unsigned __int16 *)(v7 + 24),
        Irp,
        a1,
        v278,
        v9,
        *(_QWORD *)(v9 + 64),
        *(unsigned __int16 *)(v9 + 88) >> 1,
        *(_QWORD *)(v9 + 96),
        v11,
        *(unsigned __int16 *)(v7 + 24),
        v10,
        *(unsigned __int16 *)(v7 + 26),
        *(_DWORD *)(v7 + 32));
    }
  }
  if ( IoGetIrpExtraCreateParameter(Irp, &ExtraCreateParameter) >= 0 )
  {
    v12 = ExtraCreateParameter;
    if ( ExtraCreateParameter )
    {
      if ( !*((_BYTE *)Irp + 64) )
      {
        if ( FsRtlFindExtraCreateParameter(ExtraCreateParameter, &ECP_TYPE_CLFS_CREATE_CONTAINER, 0LL, 0LL) >= 0 )
          *(_DWORD *)(v5 + 428) |= 0x100000u;
        v12 = ExtraCreateParameter;
      }
      v13 = (unsigned __int16 **)(v3 + 224);
      FsRtlFindExtraCreateParameter(v12, &GUID_ECP_ATOMIC_CREATE, (PVOID *)(v3 + 224), 0LL);
      if ( !*(_QWORD *)(v3 + 224) )
      {
LABEL_107:
        FsRtlFindExtraCreateParameter(ExtraCreateParameter, &GUID_ECP_OPEN_PARAMETERS, (PVOID *)(v3 + 232), 0LL);
        v34 = *(void **)(v3 + 232);
        if ( v34 )
          FsRtlAcknowledgeEcp(v34);
        FsRtlFindExtraCreateParameter(
          ExtraCreateParameter,
          &GUID_ECP_QUERY_ON_CREATE,
          (PVOID *)(v3 + 208),
          (ULONG *)(v3 + 204));
        goto LABEL_110;
      }
      FsRtlAcknowledgeEcp(*(PVOID *)(v3 + 224));
      v14 = *v13;
      v15 = **v13;
      if ( v15 < 6u )
        goto LABEL_21;
      v16 = v14[1];
      if ( (v16 & 2) != 0 && v15 < 0x10u )
        goto LABEL_21;
      if ( (v16 & 4) != 0 )
      {
        if ( v15 < 0x18u )
          goto LABEL_21;
        v17 = *((_QWORD *)v14 + 2);
        if ( v17 < 0 )
          goto LABEL_21;
        v18 = v278;
        if ( v17 > *(_QWORD *)(v278 + 7856) )
          goto LABEL_21;
      }
      else
      {
        v18 = v278;
      }
      if ( (v16 & 8) != 0
        && (v15 < 0x20u || (v20 = *((_QWORD *)v14 + 3), v20 < 0) || (v16 & 4) == 0 || v20 > *((_QWORD *)v14 + 2))
        || (v16 & 0x10) != 0
        && (v15 < 0x28u
         || (v21 = (__int64 *)*((_QWORD *)v14 + 4), *v21 < -1)
         || v21[1] < -1
         || v21[2] < -1
         || v21[3] < -1)
        || (v16 & 0x20) != 0 && v15 < 0x2Cu
        || (v16 & 0x800) != 0 && (v15 < 0x30u || (*((_DWORD *)v14 + 11) & 0xFFFFFFF0) != 0)
        || (v16 & 0x40) != 0
        && (v15 < 0x3Cu
         || (v22 = *((_DWORD *)v14 + 14), (v22 & 0xFFA50048) != 0)
         || (v23 = v22 & 0x180000) != 0 && v23 != 1572864) )
      {
LABEL_21:
        NtfsCompleteCreateRequest(v5, v3, Irp, 3221225485LL);
        if ( NtfsStatusDebugFlags )
        {
          v19 = 658072;
LABEL_878:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v19);
          return 3221225485LL;
        }
        return 3221225485LL;
      }
      if ( (v16 & 0x80) != 0 && (v15 < 0x44u || (*((_DWORD *)v14 + 15) & 1) != 0 && v15 < 0x58u) )
      {
        NtfsCompleteCreateRequest(v5, v3, Irp, 3221225485LL);
        if ( NtfsStatusDebugFlags )
        {
          v19 = 658090;
          goto LABEL_878;
        }
        return 3221225485LL;
      }
      if ( v16 < 0 && v15 < 0x4Cu )
      {
        NtfsCompleteCreateRequest(v5, v3, Irp, 3221225485LL);
        if ( NtfsStatusDebugFlags )
        {
          v19 = 658105;
          goto LABEL_878;
        }
        return 3221225485LL;
      }
      if ( (v16 & 0x100) == 0 )
      {
        v24 = (v16 & 0x80) != 0 ? *((_DWORD *)v14 + 15) : 0;
        if ( (v24 & 0xFFFFFFFE) != 0
          || ((v16 & 0x80) == 0 ? (LOBYTE(v25) = 0) : (v25 = *((_DWORD *)v14 + 15)),
              (v25 & 1) == 0 ? (LOBYTE(v26) = 0) : (v26 = *((_DWORD *)v14 + 19)),
              (v26 & 1) != 0 && (*((_DWORD *)v14 + 20) & 1) != 0 && (dword_1C00A85D4 & 1) == 0) )
        {
          NewFile = -1073741637;
          NtfsCompleteCreateRequest(v5, v3, Irp, 3221225659LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0xA0AD6u);
            return 3221225659LL;
          }
          return (unsigned int)NewFile;
        }
      }
      if ( (v16 & 0x100) == 0 )
      {
        if ( (v16 & 0x40) == 0 )
          goto LABEL_82;
        if ( (*((_DWORD *)v14 + 14) & 0xFFA54048) != 0 )
        {
          *((_DWORD *)v14 + 14) &= 0xFFA54048;
          (*v13)[2] |= 0x40u;
          NewFile = -1073741637;
          NtfsCompleteCreateRequest(v5, v3, Irp, 3221225659LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0xA0AE8u);
            return 3221225659LL;
          }
          return (unsigned int)NewFile;
        }
      }
      if ( (v16 & 0x40) != 0 && _bittest((const signed __int32 *)v14 + 14, 0xBu) )
      {
        v29 = v293;
        if ( (*(_WORD *)(*(_QWORD *)v293 + 24LL) & 0x4000) != 0 )
        {
          NewFile = -1073741637;
          NtfsCompleteCreateRequest(v5, v3, Irp, 3221225659LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0xA0AF4u);
          return (unsigned int)NewFile;
        }
        goto LABEL_83;
      }
LABEL_82:
      v29 = v293;
LABEL_83:
      if ( (*(_DWORD *)(v18 + 24) & 0x40000) != 0
        && ((v16 & 1) != 0 || (v16 & 0x40) != 0 && (v14[28] & *(_WORD *)(*(_QWORD *)v29 + 24LL) & 0xA00) != 0) )
      {
        NtfsCompleteCreateRequest(v5, v3, Irp, 3221226650LL);
        if ( NtfsStatusDebugFlags )
        {
          v30 = 658178;
LABEL_117:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, v30);
          return 3221226650LL;
        }
        return 3221226650LL;
      }
      if ( (v16 & 8) != 0
        && *((__int64 *)v14 + 3) > 0
        && (v16 & 1) == 0
        && ((v16 & 0x40) == 0 || (v14[28] & *(_WORD *)(*(_QWORD *)v29 + 24LL) & 0xA00) == 0) )
      {
        v31 = NtfsEffectiveMode(Irp);
        if ( !NtfsPrivilegeCheck(
                28,
                (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v293 + 8LL) + 8LL) + 32LL),
                v31) )
        {
          NtfsCompleteCreateRequest(v5, v3, Irp, 3221225569LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000061, 0xA0B15u);
          return 3221225569LL;
        }
      }
      if ( _bittest16((const signed __int16 *)*v13 + 1, 0xBu) )
      {
        *(_DWORD *)(v5 + 264) = *((_DWORD *)*v13 + 11);
        (*v13)[2] |= 0x400u;
      }
      if ( *((char *)*v13 + 2) < 0 )
        (*v13)[2] |= 0x80u;
      v32 = *v13;
      if ( *((char *)*v13 + 2) >= 0 )
        LOBYTE(v33) = 0;
      else
        v33 = *((_DWORD *)v32 + 15);
      if ( (v33 & 1) != 0 )
      {
        *((_DWORD *)v32 + 16) |= 1u;
        *((_DWORD *)*v13 + 21) = 0;
      }
      goto LABEL_107;
    }
  }
LABEL_110:
  v35 = (__int64 *)v293;
  v36 = *(_QWORD *)v293;
  if ( (*(_BYTE *)(*(_QWORD *)v293 + 16LL) & 0x41) == 0x41
    || (v37 = *((_QWORD *)Irp + 11), v38 = v278, v37 > *(_QWORD *)(v278 + 7856))
    || v37 < 0 )
  {
    NtfsCompleteCreateRequest(v5, v3, Irp, 3221225485LL);
    if ( NtfsStatusDebugFlags )
    {
      v19 = 658262;
      goto LABEL_878;
    }
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v278 + 24) & 0x40000) != 0 )
  {
    if ( (*(_WORD *)(v36 + 24) & 0x4000) != 0 )
    {
      NtfsCompleteCreateRequest(v5, v3, Irp, 3221226650LL);
      if ( NtfsStatusDebugFlags )
      {
        v30 = 658276;
        goto LABEL_117;
      }
      return 3221226650LL;
    }
  }
  else if ( (*(_WORD *)(v36 + 24) & 0x4000) != 0 )
  {
    *(_DWORD *)(v36 + 16) = *(_DWORD *)(*(_QWORD *)v293 + 16LL) | 0x8000;
  }
  v39 = *(_DWORD *)(v5 + 12);
  if ( (v39 & 1) == 0 )
    return NtfsPostRequest((_DWORD *)v5, Irp, 1, 0);
  if ( (v39 & 0x200000) != 0 )
  {
    KeWaitForSingleObject(&NtfsEncryptionPendingEvent, Executive, 0, 0, 0LL);
    *(_DWORD *)(v5 + 12) &= ~0x200000u;
  }
  if ( *((_BYTE *)Irp + 68) )
  {
    NtfsCompleteCreateRequest(v5, v3, Irp, 3221225760LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0xA0BA7u);
    return 3221225760LL;
  }
  *(_QWORD *)(v5 + 200) = v3;
  v40 = *(_OWORD *)(*(_QWORD *)v8 + 88LL);
  *(_OWORD *)v3 = v40;
  *(_OWORD *)v302 = v40;
  v41 = v278;
  if ( (*(_BYTE *)(*v35 + 2) & 2) != 0 )
  {
    *(_DWORD *)(v5 + 12) |= 0x100u;
    LOBYTE(v38) = 1;
LABEL_134:
    NtfsFspCloseInternal(0, v41, v38, 0, 0);
    goto LABEL_135;
  }
  if ( *(_BYTE *)(v278 + 8497)
    || *(_DWORD *)(v278 + 8500) + *(_DWORD *)(v278 + 8508) > (unsigned int)NtfsThrottleCreates )
  {
    LODWORD(v38) = 0;
    goto LABEL_134;
  }
LABEL_135:
  v42 = *(_DWORD *)(v5 + 12);
  if ( (v42 & 0x100) != 0 )
  {
    LOBYTE(v38) = 1;
    NtfsAcquireExclusiveVcb(v5, v41, v38);
  }
  else
  {
    NtfsAcquireSharedVcbEx(v5, v41, 4 * (v42 & 1));
  }
  v44 = (int *)(v3 + 156);
  v286 = (unsigned int *)(v3 + 156);
  v45 = *(_DWORD *)(v3 + 156) | 0x800u;
  *(_DWORD *)(v3 + 156) = v45;
  v46 = *(_DWORD *)(v41 + 4);
  if ( (v46 & 0x802) != 0 )
  {
    if ( (v46 & 0x800) != 0 && (*(_DWORD *)(v5 + 12) & 0x100) == 0 )
    {
      NtfsReleaseVcb(v5, v41);
      *v44 &= ~0x800u;
      *(_DWORD *)(v5 + 12) |= 0x100u;
      LOBYTE(v47) = 1;
      NtfsAcquireExclusiveVcb(v5, v41, v47);
      *v44 |= 0x800u;
    }
    v45 = *(unsigned int *)(v41 + 4);
    if ( (v45 & 1) == 0 )
    {
      NewFile = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xA0C12u);
      v265 = -1073741202;
      v277 = 512LL;
      v48 = 8;
      v5 = v267;
      v3 = v268;
      goto LABEL_586;
    }
    v49 = (_DWORD *)v276;
    if ( (*(_DWORD *)v276 & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      v50 = *(_QWORD *)(v41 + 248);
      v51 = *(unsigned __int16 *)(v50 + 6);
      if ( v51 > 0x40 || (v51 & 1) != 0 )
      {
        v52 = 0;
        LODWORD(v276) = 0;
        LOWORD(v51) = 0;
      }
      else
      {
        v52 = *(_WORD *)(v50 + 6);
        LODWORD(v276) = v52;
      }
      *(_QWORD *)&v293 = v52;
      *((_QWORD *)&v293 + 1) = v50 + 32;
      v316 = v293;
      CurrentThread = KeGetCurrentThread();
      LODWORD(v264) = v45;
      LODWORD(v263) = (unsigned __int16)v51 >> 1;
      LODWORD(Timeout) = *(unsigned __int16 *)(v41 + 7952) >> 1;
      McTemplateU0ppwwd_EtwWriteTransfer(
        (unsigned int)Timeout,
        &create_c3094,
        CurrentThread,
        v41,
        Timeout,
        *(_QWORD *)(v41 + 7960),
        v263,
        v50 + 32,
        v264);
    }
    NewFile = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA0C21u);
    v265 = -1073741790;
    v277 = 512LL;
    v48 = 8;
    v5 = v267;
    v3 = v268;
LABEL_587:
    *v44 |= 0x100u;
    v170 = *(_QWORD *)(v5 + 136);
    v63 = *(unsigned int *)(v170 + 20);
    if ( (int)v63 < 0 )
    {
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v63 >= 0xFFFFFFED
        || (_DWORD)v63 == -1073741802
        || (unsigned int)(v63 + 2147483643) <= 1
        || (_DWORD)v63 == -1073741807
        || (_DWORD)v63 == -1073741608 )
      {
        v259 = v267;
      }
      else
      {
        v259 = v267;
        NtfsStatusTraceAndDebugInternal(v267, v63, 0xA12DFu);
      }
      NtfsRaiseStatusInternal(v259, *(_DWORD *)(*(_QWORD *)(v5 + 136) + 20LL), 0, 0, 660191LL);
    }
    if ( NewFile < 0 && *(_DWORD *)(v170 + 24) )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v265 < 0xFFFFFFED
        && v265 != -1073741802
        && (unsigned int)(v265 + 2147483643) > 1
        && v265 != -1073741807
        && v265 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(v267, v265, 0xA12DFu);
      }
      NtfsRaiseStatusInternal(v267, v265, 0, 0, 660191LL);
    }
    v171 = *v309;
    if ( (*v49 & 0x80000) == 0 )
    {
      if ( *(_QWORD *)(v5 + 248) )
        NtfsWriteUsnJournalChanges(v5);
      if ( (*v49 & 4) != 0 )
        NtfsUpdateStandardInformationForExclusiveFcbs(v5);
      NtfsCommitCurrentTransaction(v5);
      while ( 1 )
      {
        v172 = *(_QWORD **)(v5 + 160);
        if ( v172 == (_QWORD *)(v5 + 160) )
          break;
        v177 = v172 - 2;
        NtfsAcquireExclusiveScbEx(v5, v172[2], 4);
        v178 = *(v172 - 2);
        v179 = (_QWORD *)*(v172 - 1);
        if ( *(_QWORD **)(*v177 + 8LL) != v177 || (_QWORD *)*v179 != v177 )
          __fastfail(3u);
        *v179 = v178;
        *(_QWORD *)(v178 + 8) = v179;
        v180 = v177[4];
        v181 = *(_DWORD *)(v180 + 620);
        if ( *(_DWORD *)(v180 + 616) > v181 )
          *(_DWORD *)(v180 + 616) = v181;
        *(_DWORD *)(v177[4] + 620LL) = -1;
        NtfsReleaseFcbEx(v5, *(_QWORD *)(v177[4] + 176LL), 0);
        v182 = *v172;
        v183 = (_QWORD *)v172[1];
        if ( *(_QWORD **)(*v172 + 8LL) != v172 || (_QWORD *)*v183 != v172 )
          __fastfail(3u);
        *v183 = v182;
        *(_QWORD *)(v182 + 8) = v183;
        if ( *((_DWORD *)v177 + 10) == 32 )
          ExFreeToPagedLookasideList(&NtfsDeallocatedRecordsLookasideList, v172 - 2);
        else
          ExFreePoolWithTag(v172 - 2, 0);
      }
      *(_QWORD *)(v5 + 176) = 0LL;
      if ( !*(_DWORD *)(v171 + 4848) )
      {
        v173 = *(_DWORD *)(v5 + 4);
        if ( (v173 & 0x2000) != 0 )
        {
          *(_DWORD *)(v5 + 4) = v173 & 0xFFFFDFFF;
          NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v171 + 40) + 176LL), 0);
        }
      }
      *(_DWORD *)(v5 + 4) &= ~0x2000u;
      for ( i = NtfsFindRollbackStructByType((_QWORD **)(v5 + 272), 1831, 0LL);
            ;
            i = NtfsFindRollbackStructByType((_QWORD **)(v5 + 272), 1831, (__int64)i) )
      {
        v63 = 0x7FFFFFFFFFFFFFFFLL;
        if ( !i )
          break;
        v175 = i[10];
        if ( v175 )
        {
          i[3] = *(_QWORD *)(v175 + 24);
          v176 = *(_QWORD *)(v175 + 184);
          if ( v175 == *(_QWORD *)(v176 + 48) || v175 == *(_QWORD *)(v176 + 208) )
          {
            FsRtlTruncateLargeMcb((PLARGE_MCB)(v175 + 624), 0LL);
            FsRtlTruncateLargeMcb((PLARGE_MCB)(v175 + 656), 0LL);
          }
          i[4] = *(_QWORD *)(v175 + 32);
          i[5] = *(_QWORD *)(v175 + 40);
          i[6] = *(_QWORD *)(v175 + 448);
          i[7] = *(_QWORD *)(v175 + 456);
          if ( (*(_DWORD *)(*(_QWORD *)(v175 + 176) + 4LL) & 4) != 0 )
          {
            i[8] = 0x7FFFFFFFFFFFFFFFLL;
            i[9] = 0LL;
          }
          *((_DWORD *)i + 22) = *(_DWORD *)(v175 + 192) & 0x208;
        }
      }
    }
    goto LABEL_622;
  }
  v43 = *v35;
  v53 = *(_BYTE *)(*v35 + 19);
  v266 = v53;
  if ( *(_DWORD *)(v41 + 272)
    && ((*(_DWORD *)(*(_QWORD *)(v43 + 8) + 16LL) & 0x116) != 0
     || v53 != 1 && v53 < 6u
     || (*(_DWORD *)(v43 + 16) & 0x1000) != 0) )
  {
    NewFile = -1073740589;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_164:
      v265 = NewFile;
      v277 = 512LL;
      v48 = 8;
      v5 = v267;
      v3 = v268;
      goto LABEL_586;
    }
    v54 = 658494;
LABEL_163:
    NtfsStatusTraceAndDebugInternal(0LL, NewFile, v54);
    goto LABEL_164;
  }
  if ( (v46 & 0x20) != 0 )
  {
    NewFile = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_164;
    v54 = 658504;
    goto LABEL_163;
  }
  if ( *(char *)(v43 + 2) >= 0 )
  {
    v45 = (unsigned int)v45 | 0x20;
    *v44 = v45;
  }
  if ( (*(_DWORD *)(v43 + 16) & 0x2000) != 0 )
    *v44 |= 0x40u;
  if ( *(_QWORD *)(v3 + 224) )
  {
    if ( v53 == 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA0C6Cu);
LABEL_176:
      NewFile = -1073741811;
      goto LABEL_164;
    }
    if ( v53 != 2 )
    {
      NewFile = -1073741637;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_164;
      v54 = 658545;
      goto LABEL_163;
    }
  }
  if ( (*(_DWORD *)(v41 + 4) & 1) == 0 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v41 + 248) + 16LL) + 48LL) & 2) != 0 )
  {
    *(_DWORD *)(v5 + 4) |= 0x200000u;
    NtfsRaiseStatusInternal(v267, -1073741608, 0, 0, 658565LL);
  }
  if ( (v53 & 0xFA) == 0 && v53 != 1
    || (*(_DWORD *)(v43 + 16) & 8) != 0
    || (v45 = *(unsigned int *)(v5 + 428), (v45 & 0x10000) != 0)
    || *(_QWORD *)(v3 + 184)
    && ((v55 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v43 + 8) + 8LL) + 16LL) | *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v43 + 8) + 8LL)
                                                                                       + 24LL),
         (v55 & 0x2000000) != 0)
     || (v45 & 6) != 0
     || (v55 & 0x10D0116) != 0) )
  {
    *(_DWORD *)(v5 + 4) |= 0x10000u;
  }
  if ( (*(_BYTE *)(*v35 + 2) & 2) != 0 )
  {
    LOBYTE(v43) = 1;
    NtfsFspCloseInternal(0, v41, v43, 0, 0);
  }
  v56 = *(_QWORD *)v8;
  v57 = *(_QWORD *)(*(_QWORD *)v8 + 64LL);
  if ( v57 )
  {
    *(_QWORD *)(v56 + 16) = *(_QWORD *)(v57 + 16);
    if ( *(_WORD *)v3 && **(_WORD **)(v3 + 8) == 58 && (unsigned __int8)(v266 - 2) <= 1u )
      *(_DWORD *)(v5 + 4) |= 0x10000u;
    v43 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 64LL) + 32LL);
    v56 = *(_QWORD *)v8;
    if ( v43 && (*(_DWORD *)(v43 + 8) & 0x10) != 0 )
      *v44 |= 0x400000u;
  }
  if ( (*v44 & 0x40) != 0 )
  {
    v58 = *(_WORD *)v3;
    v43 = 65533LL;
    if ( ((*(_WORD *)v3 - 8) & 0xFFFD) != 0 )
    {
      if ( ((v58 - 16) & 0xFFFD) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA0D26u);
          NewFile = -1073741811;
          goto LABEL_164;
        }
        goto LABEL_176;
      }
      if ( v58 == 16 )
      {
        v59 = *(__int64 **)(v56 + 96);
        if ( !v59[1] )
        {
          v60 = *v59;
LABEL_221:
          v288 = v60;
          goto LABEL_222;
        }
      }
      if ( v58 != 18 || (v61 = *(__int64 **)(v56 + 96), *(__int64 *)((char *)v61 + 10)) )
      {
        if ( !*(_QWORD *)(v41 + 160) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA0D21u);
            NewFile = -1073741811;
            goto LABEL_164;
          }
          goto LABEL_176;
        }
        if ( (int)NtfsLookupObjectId(v5) < 0 )
        {
          NewFile = -1073741772;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_164;
          v54 = 658712;
          goto LABEL_163;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v41 + 8632));
        v56 = *(_QWORD *)v8;
        v5 = v267;
        v3 = v268;
LABEL_222:
        *(_QWORD *)(v56 + 96) = 0LL;
        *(_WORD *)(*(_QWORD *)v8 + 88LL) = 0;
        v62 = NtfsOpenFcbById(v5, (__int64)&NtfsEmptyString, 0, v3);
        NewFile = v62;
        v265 = v62;
        if ( v62 != 259 && v62 != 871 )
        {
          v64 = *v44;
          v63 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v293 + 8LL) + 8LL) + 12LL);
          if ( (v63 & 1) != 0 )
            v65 = v64 & 0xFFFFFFEF;
          else
            v65 = v64 | 0x10;
          *v44 = v65;
          *(_QWORD *)(*(_QWORD *)v8 + 96LL) = *(_QWORD *)(v3 + 8);
          *(_WORD *)(*(_QWORD *)v8 + 88LL) = *(_WORD *)v3;
        }
        v277 = 512LL;
LABEL_578:
        v48 = 8;
        goto LABEL_579;
      }
    }
    else
    {
      v61 = *(__int64 **)(v56 + 96);
      if ( v58 == 8 )
      {
        v60 = *v61;
        goto LABEL_221;
      }
    }
    v60 = *(__int64 *)((char *)v61 + 2);
    goto LABEL_221;
  }
  v66 = *(_WORD *)(v56 + 88);
  v67 = v56;
  if ( v66 > 2u )
  {
    v43 = *(_QWORD *)(v56 + 96);
    if ( *(_WORD *)(v43 + 2) == 92 && *(_WORD *)v43 == 92 )
    {
      *(_WORD *)(v56 + 88) = v66 - 2;
      memmove(
        *(void **)(*(_QWORD *)v8 + 96LL),
        (const void *)(*(_QWORD *)(*(_QWORD *)v8 + 96LL) + 2LL),
        *(unsigned __int16 *)(*(_QWORD *)v8 + 88LL));
      v67 = *(_QWORD *)v8;
      if ( *(_WORD *)(*(_QWORD *)v8 + 88LL) > 2u && *(_WORD *)(*(_QWORD *)(*(_QWORD *)v8 + 96LL) + 2LL) == 92 )
      {
        NewFile = -1073741773;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_164;
        v54 = 658796;
        goto LABEL_163;
      }
    }
  }
  v45 = *(unsigned __int16 *)(v67 + 88);
  if ( (_WORD)v45 )
  {
    if ( *(_QWORD *)(v67 + 64) && **(_WORD **)(v67 + 96) == 92 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA0D7Au);
        NewFile = -1073741811;
        goto LABEL_164;
      }
      goto LABEL_176;
    }
    if ( *(_WORD *)(*(_QWORD *)(v67 + 96) + 2 * (v45 >> 1) - 2) == 92 && (unsigned int)v45 > 2 )
    {
      *v44 |= 8u;
      v43 = 65534LL;
      *(_WORD *)(v67 + 88) -= 2;
      v68 = *(unsigned __int16 *)(*(_QWORD *)v8 + 88LL);
      if ( (_WORD)v68 )
      {
        if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)v8 + 96LL) + 2 * (v68 >> 1) - 2) == 92 )
        {
          NewFile = -1073741773;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_164;
          v54 = 658832;
          goto LABEL_163;
        }
      }
    }
  }
  v69 = *v44;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*v35 + 8) + 8LL) + 12LL) & 1) != 0 )
    v70 = v69 & 0xFFFFFFEF;
  else
    v70 = v69 | 0x10;
  *v44 = v70;
  StartingNode = NtfsFindStartingNode(
                   v5,
                   (__int64)Irp,
                   &RemainingName,
                   v317,
                   &v289,
                   &v279,
                   &v290,
                   (unsigned __int16 *)v3);
  NewFile = StartingNode;
  v265 = StartingNode;
  if ( StartingNode < 0 || StartingNode == 259 || StartingNode == 871 )
  {
    v277 = 512LL;
    v48 = 8;
    goto LABEL_579;
  }
  if ( !RemainingName.Length )
  {
    v277 = 512LL;
    v48 = 8;
    goto LABEL_579;
  }
  v282 = StartingNode;
  *v44 |= 0x2000u;
  v72 = *v44;
  v73 = HighLimit;
  v74 = (__int64 *)(HighLimit + 96);
  v63 = 512LL;
  v277 = 512LL;
  while ( 1 )
  {
    v287 = v74;
    v75 = 0LL;
    v318 = 0LL;
    if ( (v72 & 0x80000) != 0 )
    {
      v76 = (__int64 *)(v73 + 184);
    }
    else
    {
      if ( (v72 & 0x200) == 0 )
        goto LABEL_303;
      v76 = (__int64 *)(v3 + 184);
      v45 = *(_QWORD *)(v3 + 184);
      v77 = *v74;
      v296 = 0;
      v314 = 0;
      if ( !*(_QWORD *)(v77 + 320) || (unsigned int)TxfUseCurrentFileInfo(v5, v77, 1LL, v45, Timeouta) )
      {
        v78 = *(_DWORD *)(v77 + 176);
        v296 = v78;
        v314 = *(_DWORD *)(v77 + 180);
      }
      else
      {
        TxfGetTransFileInfo(v77, &v296, &v314);
        LOWORD(v78) = v296;
      }
      if ( (v78 & 0x400) == 0 )
        goto LABEL_303;
    }
    v79 = 1;
    v280 = 1;
    v80 = *v44;
    if ( (*v44 & 0x80000) == 0 )
    {
      CurrentFileInfo = TxfGetCurrentFileInfo(v5, *v74, 0, 1, *v76);
      NtfsLookupOpenReparseEcp(v5, v3, CurrentFileInfo, 0LL);
      if ( (*(_DWORD *)(*v74 + 176) & 0x10000000) != 0
        && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(v3 + 200)) )
      {
        v45 = 1LL;
        v43 = *(_QWORD *)(v3 + 216);
        v82 = v43;
        if ( v43 && (*(_DWORD *)(v43 + 20) & 2) != 0 )
        {
LABEL_270:
          *v44 &= ~0x20000u;
          v82 = v43;
          goto LABEL_271;
        }
      }
      else
      {
        LOBYTE(v45) = 0;
        v82 = *(_QWORD *)(v3 + 216);
        v43 = v82;
        if ( !v82 || (*(_DWORD *)(v82 + 20) & 0x10) != 0 )
          goto LABEL_270;
      }
      *v44 |= 0x20000u;
LABEL_271:
      v83 = *v44;
      if ( (_BYTE)v45 )
      {
        if ( !v82 || (*(_DWORD *)(v82 + 20) & 4) == 0 )
          goto LABEL_281;
      }
      else if ( v82 && (*(_DWORD *)(v82 + 20) & 0x10) == 0 )
      {
LABEL_281:
        v84 = v83 | 0x40000;
        goto LABEL_282;
      }
      v84 = v83 & 0xFFFBFFFF;
LABEL_282:
      *v44 = v84;
      v63 = v84 & 0x60000;
      LOBYTE(v80) = v84;
      if ( (v84 & 0x60000) != 0 )
      {
        v79 = 0;
        v280 = 0;
        if ( (_DWORD)v63 != 393216 )
        {
          LOBYTE(v80) = v84;
          *v44 = v84 | 0x80000;
          v75 = RemainingName;
          v318 = RemainingName;
        }
      }
    }
    if ( v79 )
    {
      if ( (v80 & 0x10) != 0 )
      {
        v85 = *v74;
        if ( (*(_DWORD *)(*v74 + 176) & 0x10000000) != 0 )
          NtfsAccessCheck(v5, v3, v85, 0, (__int64)Irp, 32, 1, 0, 1);
        else
          NtfsAccessCheck(v5, v3, v85, 0, (__int64)Irp, 1179785, 1, 0, 0);
      }
      if ( *(_QWORD *)(v3 + 136) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0x104u, 0xA0EC6u);
        NewFile = 260;
        v265 = 260;
        v48 = 8;
        v5 = v267;
        v3 = v268;
        goto LABEL_579;
      }
      v86 = *(_WORD *)v312 + *(_WORD *)v316;
      if ( *(_WORD *)v312 )
      {
        v86 += 4;
      }
      else if ( *(_WORD *)v316 )
      {
        v86 += 2;
      }
      if ( RemainingName.Length )
        v86 += 2;
      LOBYTE(PostIrpRoutine) = 0;
      ReparsePointValue = NtfsGetReparsePointValue(v5, RemainingName.Length + v86, PostIrpRoutine);
      NewFile = ReparsePointValue;
      v265 = ReparsePointValue;
      if ( ReparsePointValue < 0 || ReparsePointValue == 260 )
      {
        v48 = 8;
        goto LABEL_579;
      }
    }
LABEL_303:
    if ( (*(_DWORD *)(*v74 + 176) & 0x10000000) == 0 )
    {
      NewFile = -1073741766;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA0F01u);
      v265 = -1073741766;
      v48 = 8;
      v5 = v267;
      v3 = v268;
      goto LABEL_579;
    }
    Path = RemainingName;
    FsRtlDissectName(&Path, &FirstName, &RemainingName);
    if ( RemainingName.Length && *RemainingName.Buffer == 92 )
    {
      NewFile = -1073741773;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0x442B04u);
      v265 = -1073741773;
      v48 = 8;
      v5 = v267;
      v3 = v268;
      goto LABEL_579;
    }
    if ( FirstName.Length > 0x1FEu )
    {
      if ( RemainingName.Length )
      {
        NewFile = -1073741766;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA0F1Fu);
        v265 = -1073741766;
        v48 = 8;
        v5 = v267;
        v3 = v268;
      }
      else
      {
        NewFile = -1073741773;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA0F1Bu);
        v265 = -1073741773;
        v48 = 8;
        v5 = v267;
        v3 = v268;
      }
      goto LABEL_579;
    }
    if ( FirstName.Length == 2 && *FirstName.Buffer == 46 )
    {
      if ( RemainingName.Length )
      {
        NewFile = -1073741766;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA0F2Du);
        v265 = -1073741766;
        v48 = 8;
        v5 = v267;
        v3 = v268;
      }
      else
      {
        NewFile = -1073741773;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA0F35u);
        v265 = -1073741773;
        v48 = 8;
        v5 = v267;
        v3 = v268;
      }
      goto LABEL_579;
    }
    Scb = NtfsCreateScb(v5, *v74, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
    v308 = Scb;
    v305 = (PIRP)(Scb + 176);
    if ( (*(_DWORD *)(*(_QWORD *)(Scb + 176) + 16LL) & 0x400) != 0 )
    {
      v89 = *(_QWORD *)(v3 + 232);
      if ( v89 && *(_WORD *)v89 >= 8u && (*(_DWORD *)(v89 + 4) & 0x10) != 0 )
      {
        NewFile = -1073740614;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00004BA, 0xA0F60u);
        v265 = -1073740614;
        v48 = 8;
        v5 = v267;
        v3 = v268;
        goto LABEL_579;
      }
      *v44 |= 0x1000u;
    }
    v90 = *(_QWORD *)CurrentThread;
    if ( *(_QWORD *)CurrentThread && !*(_WORD *)(Scb + 640) && *(_WORD *)(v90 + 640) )
      NtfsUpdateNormalizedName(v5, v90, Scb, 0, 0);
    v91 = v279;
    if ( v279 && (*(_DWORD *)(*(_QWORD *)(v279 + 48) + 4LL) & 0x20100) == 0 && (*v44 & 0x201000) == 0 )
    {
      v92 = *(_DWORD *)(v3 + 84);
      if ( !v92 )
        goto LABEL_364;
      if ( RemainingName.Length )
        goto LABEL_364;
      if ( (*(_DWORD *)(v279 + 4) & 0x20) != 0 )
        goto LABEL_364;
      if ( (*v44 & 1) != 0 )
        goto LABEL_364;
      if ( (*(_BYTE *)(*(_QWORD *)(v279 + 192) + 65LL) & 3) == 2 )
        goto LABEL_364;
      v93 = *(_DWORD *)(v3 + 80);
      v94 = (_DWORD *)(v278 + 5008);
      if ( !*(_WORD *)(*(_QWORD *)(v279 + 24) + 640LL) )
        goto LABEL_364;
      PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x18uLL, 0x3066744Eu);
      v97 = PoolWithTag;
      if ( !PoolWithTag )
      {
        v44 = (int *)v286;
LABEL_364:
        v74 = v287;
        goto LABEL_365;
      }
      PoolWithTag[4] = v93;
      PoolWithTag[5] = v92;
      *((_QWORD *)PoolWithTag + 1) = v91;
      if ( (!v5 || (*(_DWORD *)v276 & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x40000000) != 0 )
      {
        v98 = *(unsigned __int16 *)(v91 + 72) >> 1;
        McTemplateU0pddpw_EtwWriteTransfer(v98, v96, (__int64)v94, v93, v92, v91, v98, *(_QWORD *)(v91 + 80));
      }
      v99 = v94 + 4;
      ExAcquirePushLockSharedEx(v94 + 4, 0LL);
      if ( v94[2] == 1 )
      {
        ExReleasePushLockEx(v94 + 4, 0LL);
        ExAcquirePushLockExclusiveEx(v94 + 4, 0LL);
        if ( v94[2] == 1 )
          NtfsExpandHashTable(v94);
      }
      v100 = v97[4];
      v101 = v100 & (*v94 - 1);
      if ( v101 < v94[1] )
        v101 = v100 & (2 * *v94 - 1);
      v102 = &v94[2 * (v101 >> 10)];
      v103 = 16LL * (v101 & 0x3FF);
      ExAcquirePushLockExclusiveEx(v103 + *((_QWORD *)v102 + 3) + 8LL, 0LL);
      *(_QWORD *)v97 = *(_QWORD *)(v103 + *((_QWORD *)v102 + 3));
      *(_QWORD *)(v103 + *((_QWORD *)v102 + 3)) = v97;
      ExReleasePushLockEx(v103 + *((_QWORD *)v102 + 3) + 8LL, 0LL);
      ExReleasePushLockEx(v99, 0LL);
      *(_DWORD *)(v91 + 184) = v93;
      v44 = (int *)v286;
      v74 = v287;
      if ( (*(_DWORD *)(v91 + 4) & 0x20) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v91 + 4), 0x20u);
      v75 = v318;
      v5 = v267;
      v3 = v268;
    }
LABEL_365:
    v104 = CurrentThread;
    v63 = *(_QWORD *)CurrentThread;
    if ( *(_QWORD *)CurrentThread )
      *v44 &= ~0x400u;
    if ( (*v44 & 0x2000) == 0 )
    {
      NtfsReleaseFcbWithPaging(v5, *(_QWORD *)(v63 + 176));
      *(_QWORD *)v104 = 0LL;
    }
    if ( (*v44 & 0x10) != 0 )
      NtfsAccessCheck(v5, v3, *v74, 0, (__int64)Irp, 32, 1, 0, 1);
    v313 = 0;
    v105 = 1;
    v281 = 1;
    v106 = 1;
    v271 = 1;
    Length = FirstName.Length;
    if ( !FirstName.Length || (FirstName.Length & 1) != 0 )
      break;
    v108 = FirstName.Length >> 1;
    v45 = 0LL;
    v313 = 0;
    while ( (unsigned int)v45 < v108 )
    {
      v294 = 0;
      v43 = (unsigned __int16)FirstName.Buffer[(unsigned int)v45];
      v294 = v43;
      if ( (unsigned __int16)v43 <= 0xFFu
        && ((v43 & 0x80u) == 0LL ? (v109 = *((_BYTE *)FsRtlLegalAnsiCharacterArray + v43) & 4) : (v109 = 1), !v109)
        || (_DWORD)v43 == 58
        || (_DWORD)v43 == 92 )
      {
        v106 = 0;
        v271 = 0;
        break;
      }
      if ( (_DWORD)v43 != 46 )
        v105 = 0;
      v281 = v105;
      v45 = (unsigned int)(v45 + 1);
      v313 = v45;
    }
    if ( v105 )
    {
      if ( v108 - 1 <= 1 )
        v106 = 0;
      v271 = v106;
    }
    if ( !v106 )
      goto LABEL_570;
    v110 = Entry;
    if ( !Entry )
    {
      v111 = ExAllocateFromPagedLookasideList(&NtfsIndexContextLookasideList);
      Entry = v111;
      memset((char *)v111 + 88, 0, 0x118uLL);
      *v111 = 0LL;
      v111[1] = 0LL;
      v111[2] = 0LL;
      v111[3] = 0LL;
      v111[4] = 0LL;
      *((_QWORD *)v111 + 10) = 0LL;
      *((_QWORD *)v111 + 12) = v111 + 7;
      *((_WORD *)v111 + 164) = 3;
      v110 = Entry;
      Length = FirstName.Length;
    }
    v315 = (*v286 & 0x20) != 0
        && ((v112 = *(_QWORD *)(v3 + 232)) != 0 && *(_WORD *)v112 >= 8u && (*(_DWORD *)(v112 + 4) & 8) != 0
         || (*(_DWORD *)(*(_QWORD *)v305 + 16LL) & 0x400) == 0);
    v113 = Length + 66;
    v311 = v113;
    if ( v113 > v284 )
    {
      v43 = 0xFFFFLL;
      if ( v113 > 0xFFFF )
      {
        IndexEntry = 0;
        v115 = v308;
        goto LABEL_409;
      }
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
      }
      v116 = 2 * v113;
      v117 = 2 * v113;
      v118 = 0xFFFF;
      if ( v117 < 0xFFFF )
        v118 = v116;
      v311 = v118;
      P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v118, 0x4146744Eu);
      v284 = v118;
    }
    v119 = P;
    *(_QWORD *)P = *(_QWORD *)(*(_QWORD *)v305 + 8LL);
    v119[32] = (unsigned __int8)(FirstName.Length >> 1);
    memmove(v119 + 33, FirstName.Buffer, FirstName.Length);
    v115 = v308;
    IndexEntry = NtfsFindIndexEntry(v5, v308, (_DWORD)v119, (__int64)v321, (__int64)&Bcb, (__int64)&v301, (__int64)v110);
LABEL_409:
    v272 = IndexEntry;
    v44 = (int *)v286;
    v120 = *v286;
    if ( IndexEntry )
      v121 = v120 | 0x4000;
    else
      v121 = v120 & 0xFFFFBFFF;
    *v286 = v121;
    if ( *(_DWORD *)(v5 + 24) )
    {
      NtfsCheckpointCurrentTransaction(v5);
      NtfsReleaseSharedResources(v5);
    }
    v122 = *v44;
    v123 = *v44 & 0xFFEFFFFF;
    *v44 = v123;
    if ( !*(_QWORD *)(v115 + 512) )
      goto LABEL_430;
    PostIrpRoutine = RemainingName.Length == 0;
    Timeouta = v122 & 0x4000;
    v124 = TxfCheckPathComponent(v5, v3, v115, &FirstName);
    NewFile = v124;
    v265 = v124;
    if ( v273 )
      *v44 |= 0x200000u;
    if ( v124 )
    {
      if ( v124 != -1 )
      {
        v48 = 8;
        goto LABEL_579;
      }
      if ( v274 )
        *v44 |= 0x400000u;
      *v44 |= 0x4000u;
      HIDWORD(v321[0]) = 0;
      NtfsRemoveFromFileRecordCache(v5, *(_DWORD *)(*(_QWORD *)v305 + 8LL));
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      v125 = 0LL;
      v301 = 0LL;
      v74 = v287;
      NtfsReleaseFcbWithPaging(v5, *v287);
      *v74 = 0LL;
      v115 = 0LL;
      v308 = 0LL;
      *v44 &= ~0x400u;
      v126 = *v44 | 0x100000;
      *v44 = v126;
      v63 = RemainingName.Length;
      if ( !RemainingName.Length )
      {
        *v44 = v126 | 0x40;
        v127 = NtfsOpenFcbById(v5, (__int64)v317, 0, v3);
        NewFile = v127;
        v265 = v127;
        if ( v127 == 259 || v127 == 871 || (v128 = *(_QWORD *)(v3 + 112)) == 0 )
        {
          v48 = 8;
        }
        else
        {
          v48 = 8;
          SetFlagInterlocked((unsigned int *)(v128 + 8), 8u);
        }
        goto LABEL_579;
      }
    }
    else
    {
LABEL_430:
      v63 = RemainingName.Length;
      v74 = v287;
      v125 = v301;
    }
    v72 = *v44;
    v129 = *v44;
    if ( (*v44 & 0x4000) != 0 )
    {
      if ( (v129 & 0xA0000) == 0x80000 )
        goto LABEL_433;
      if ( (v72 & 0x100000) == 0
        && (v72 & 0x20) != 0
        && ((v130 = *(_QWORD *)(v3 + 232)) != 0 && *(_WORD *)v130 >= 8u && (*(_DWORD *)(v130 + 4) & 8) != 0
         || (*(_DWORD *)(*(_QWORD *)(v115 + 176) + 16LL) & 0x400) == 0) )
      {
        memmove(FirstName.Buffer, (const void *)(v125 + 82), FirstName.Length);
      }
    }
    else
    {
      if ( (v129 & 0xC0000) == 0x80000 )
      {
LABEL_433:
        RemainingName = v75;
        goto LABEL_434;
      }
      if ( (_WORD)v63 || (*(_BYTE *)(*(_QWORD *)v293 + 2LL) & 4) != 0 )
      {
        NewFile = -1073741766;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA1144u);
        v265 = -1073741766;
        v48 = 8;
        v5 = v267;
        v3 = v268;
        goto LABEL_579;
      }
      v45 = *(_QWORD *)(v3 + 184);
      v131 = *v74;
      v298[0] = 0;
      v310 = 0;
      if ( !*(_QWORD *)(v131 + 320) || (unsigned int)TxfUseCurrentFileInfo(v5, v131, 1LL, v45, Timeouta) )
      {
        v132 = *(_DWORD *)(v131 + 176);
        v298[0] = v132;
        v310 = *(_DWORD *)(v131 + 180);
      }
      else
      {
        TxfGetTransFileInfo(v131, v298, &v310);
        LOWORD(v132) = v298[0];
      }
      if ( (v132 & 0x400) != 0 )
      {
        v133 = TxfGetCurrentFileInfo(v5, *v74, 0, 1, *(_QWORD *)(v3 + 184));
        if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(v133) )
        {
          NewFile = -1073741183;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000281, 0xA115Au);
          v265 = -1073741183;
          v48 = 8;
          v5 = v267;
          v3 = v268;
          goto LABEL_579;
        }
      }
      v63 = v266;
      if ( v266 == 1 || v266 == 4 )
      {
        NewFile = -1073741772;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xA115Fu);
        v265 = -1073741772;
        v48 = 8;
        v5 = v267;
        v3 = v268;
        goto LABEL_579;
      }
      if ( (*(_DWORD *)(*(_QWORD *)v293 + 16LL) & 1) != 0 && v266 == 5 )
      {
        NewFile = -1073741773;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA1167u);
        v265 = -1073741773;
        v48 = 8;
        v5 = v267;
        v3 = v268;
        goto LABEL_579;
      }
      if ( (*(_DWORD *)(v278 + 4) & 0x2000000) != 0 )
      {
        NewFile = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xA116Cu);
        v265 = -1073741662;
        v48 = 8;
        v5 = v267;
        v3 = v268;
        goto LABEL_579;
      }
    }
    v134 = *v44 & 0xFFF7FFFF;
    *v44 = v134;
    if ( !RemainingName.Length )
    {
      if ( (v134 & 0x4000) != 0 )
      {
        v135 = Entry;
        v306 = 0;
        v136 = v309;
        if ( (*((_BYTE *)Entry + 330) & 1) != 0 )
        {
          ExReleasePushLockEx(*v309 + 656LL, 0LL);
          v135[165] &= ~1u;
        }
        if ( *((_QWORD *)v135 + 44) )
        {
          ExAcquirePushLockSharedEx(*v136 + 656LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v135 + 44) + 28LL));
          ExReleasePushLockEx(*v136 + 656LL, 0LL);
          v137 = *((_QWORD *)v135 + 44);
          if ( *(_WORD *)v137 == 1794 )
            v138 = (struct _ERESOURCE *)(*(_QWORD *)(v137 + 104) + 64LL);
          else
            v138 = *(struct _ERESOURCE **)(v137 + 8);
          ExReleaseResourceLite(v138);
          *((_QWORD *)v135 + 44) = 0LL;
          v5 = v267;
          v3 = v268;
        }
        v139 = 0;
        v306 = 0;
        while ( v139 < (unsigned __int16)v135[164] )
        {
          v140 = (unsigned __int64)v139 << 6;
          v141 = *(void **)(v140 + *((_QWORD *)v135 + 12));
          if ( v141 )
          {
            CcUnpinData(v141);
            *(_QWORD *)(v140 + *((_QWORD *)v135 + 12)) = 0LL;
          }
          v306 = ++v139;
        }
        v142 = (char *)*((_QWORD *)v135 + 12);
        if ( v142 != (char *)(v135 + 56) )
          ExFreePoolWithTag(v142, 0);
        v143 = (void *)*((_QWORD *)v135 + 2);
        if ( v143 )
        {
          CcUnpinData(v143);
          *((_QWORD *)v135 + 2) = 0LL;
        }
        v144 = (void *)*((_QWORD *)v135 + 5);
        if ( v144 )
        {
          CcUnpinData(v144);
          *((_QWORD *)v135 + 5) = 0LL;
        }
        v145 = (void *)*((_QWORD *)v135 + 9);
        if ( v145 )
        {
          CcUnpinData(v145);
          *((_QWORD *)v135 + 9) = 0LL;
        }
        ExFreeToPagedLookasideList(&NtfsIndexContextLookasideList, Entry);
        Entry = 0LL;
        *(_QWORD *)CurrentThread = v308;
        if ( *(_QWORD *)(v3 + 136) && ((*(_DWORD *)(v3 + 152) - 68) & 0xFFFFFFFD) == 0 )
        {
          v146 = v269;
          if ( !*(_QWORD *)(v3 + 208) )
            v146 = 0;
          LOBYTE(v269) = v146;
        }
        v147 = v301;
        NewFile = NtfsOpenFile(
                    v5,
                    (__int64)&Bcb,
                    (__int64)&FirstName,
                    (int)v317,
                    v289,
                    (__int64)v321,
                    v3,
                    (__int64)&v290,
                    (__int64)&v269);
        v265 = NewFile;
        if ( NewFile == -1073741792 )
        {
          v265 = NtfsFillStatInfoFromMftRecord(v5, *(_DWORD *)(v3 + 152), v147);
          if ( v265 < 0 )
          {
            LOBYTE(v269) = 1;
            NewFile = NtfsOpenFile(
                        v5,
                        (__int64)&Bcb,
                        (__int64)&FirstName,
                        (int)v317,
                        v289,
                        (__int64)v321,
                        v3,
                        (__int64)&v290,
                        (__int64)&v269);
            v265 = NewFile;
          }
          else
          {
            BYTE1(v269) = 1;
            NewFile = v265;
            if ( NtfsStatusDebugFlags && v265 && v265 != 294 && (unsigned int)(v265 - 298) > 1 && v265 != 259 )
              NtfsStatusTraceAndDebugInternal(0LL, v265, 0xA128Bu);
            v148 = Irp;
            *((_DWORD *)Irp + 12) = v265;
            *((_QWORD *)v148 + 7) = **(unsigned int **)(v3 + 144);
            v5 = v267;
            v3 = v268;
          }
        }
        v44 = (int *)v286;
      }
      else
      {
        *(_QWORD *)CurrentThread = v115;
        if ( *(_QWORD *)(v3 + 136) )
        {
          NewFile = -1073741772;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xA1226u);
          v265 = -1073741772;
          v5 = v267;
          v3 = v268;
          *v44 |= 2u;
        }
        else
        {
          NewFile = NtfsCreateNewFile(
                      v5,
                      v302,
                      (__int64)&FirstName,
                      (__int64)v317,
                      v289,
                      (__int64)&Entry,
                      v3,
                      (__int64)&v290);
          v265 = NewFile;
          *v44 |= 2u;
        }
      }
      v149 = v278;
      if ( NewFile >= 0 && *(_QWORD *)(v3 + 184) && NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryTxf(v149);
      goto LABEL_578;
    }
    if ( (v134 & 0x100000) == 0 )
    {
      v150 = *(_DWORD *)(*(_QWORD *)(v115 + 176) + 8LL);
      v151 = *(_DWORD *)(v5 + 288);
      if ( !v151 )
        goto LABEL_524;
      v152 = v151 - 1;
      if ( !v152 )
        goto LABEL_518;
      v153 = v152 - 1;
      if ( !v153 )
        goto LABEL_517;
      v154 = v153 - 1;
      if ( !v154 )
        goto LABEL_516;
      if ( v154 != 1 )
        goto LABEL_524;
      v155 = v5 + 344;
      if ( *(_DWORD *)(*(_QWORD *)(v5 + 344) + 44LL) != v150 )
      {
LABEL_516:
        v155 = v5 + 328;
        if ( *(_DWORD *)(*(_QWORD *)(v5 + 328) + 44LL) != v150 )
        {
LABEL_517:
          v155 = v5 + 312;
          if ( *(_DWORD *)(*(_QWORD *)(v5 + 312) + 44LL) != v150 )
          {
LABEL_518:
            v155 = v5 + 296;
            if ( *(_DWORD *)(*(_QWORD *)(v5 + 296) + 44LL) == v150 )
              goto LABEL_519;
LABEL_524:
            v288 = *(_QWORD *)v301;
            v275 = *(_BYTE *)(v301 + 81);
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            v301 = 0LL;
            goto LABEL_527;
          }
        }
      }
LABEL_519:
      if ( v155 )
      {
        v156 = *(void **)(v155 + 8);
        if ( v156 )
        {
          CcUnpinData(v156);
          *(_QWORD *)(v155 + 8) = 0LL;
        }
        v157 = (_OWORD *)(16LL * (unsigned int)--*(_DWORD *)(v5 + 288) + v5 + 296);
        if ( v157 != (_OWORD *)v155 )
          *(_OWORD *)v155 = *v157;
      }
      goto LABEL_524;
    }
LABEL_527:
    v158 = Entry;
    v307 = 0;
    v159 = v309;
    if ( (*((_BYTE *)Entry + 330) & 1) != 0 )
    {
      ExReleasePushLockEx(*v309 + 656LL, 0LL);
      v158[165] &= ~1u;
    }
    if ( *((_QWORD *)v158 + 44) )
    {
      ExAcquirePushLockSharedEx(*v159 + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v158 + 44) + 28LL));
      ExReleasePushLockEx(*v159 + 656LL, 0LL);
      v160 = *((_QWORD *)v158 + 44);
      if ( *(_WORD *)v160 == 1794 )
        v161 = (struct _ERESOURCE *)(*(_QWORD *)(v160 + 104) + 64LL);
      else
        v161 = *(struct _ERESOURCE **)(v160 + 8);
      ExReleaseResourceLite(v161);
      *((_QWORD *)v158 + 44) = 0LL;
      v5 = v267;
      v3 = v268;
    }
    v162 = 0;
    v307 = 0;
    while ( v162 < (unsigned __int16)v158[164] )
    {
      v163 = (unsigned __int64)v162 << 6;
      v164 = *(void **)(v163 + *((_QWORD *)v158 + 12));
      if ( v164 )
      {
        CcUnpinData(v164);
        *(_QWORD *)(v163 + *((_QWORD *)v158 + 12)) = 0LL;
      }
      v307 = ++v162;
    }
    v165 = (void *)*((_QWORD *)v158 + 2);
    if ( v165 )
    {
      CcUnpinData(v165);
      *((_QWORD *)v158 + 2) = 0LL;
    }
    v166 = (void *)*((_QWORD *)v158 + 5);
    if ( v166 )
    {
      CcUnpinData(v166);
      *((_QWORD *)v158 + 5) = 0LL;
    }
    v167 = (void *)*((_QWORD *)v158 + 9);
    if ( v167 )
    {
      CcUnpinData(v167);
      *((_QWORD *)v158 + 9) = 0LL;
    }
    *(_OWORD *)v158 = 0LL;
    *((_OWORD *)v158 + 1) = 0LL;
    *((_OWORD *)v158 + 2) = 0LL;
    *((_OWORD *)v158 + 3) = 0LL;
    *((_OWORD *)v158 + 4) = 0LL;
    *((_QWORD *)v158 + 10) = 0LL;
    v168 = v308;
    *(_QWORD *)CurrentThread = v308;
    v279 = NtfsOpenSubdirectory(v5, v168, (unsigned int)&v288, (unsigned int)&FirstName, v275, v3, (__int64)&v290);
    v44 = (int *)v286;
    *v286 |= 0x200u;
    v169 = v279;
    if ( v279
      && ((*(_DWORD *)(v279 + 4) & 1) != 0
       || (*(_BYTE *)(*(_QWORD *)(v279 + 192) + 65LL) & 3) != 0
       && (*(_DWORD *)(*(_QWORD *)(v279 + 48) + 4LL) & 0x20) != 0)
      || !*(_WORD *)(*v74 + 188) )
    {
      if ( !TxfCheckOpenThroughDeletedComponent(v5, v3, *v74) )
      {
        NewFile = -1073741738;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA11D6u);
        v265 = -1073741738;
        v48 = 8;
        v5 = v267;
        v3 = v268;
        goto LABEL_579;
      }
      v169 = v279;
    }
    if ( v169 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v169 + 48) + 4LL) & 0x20100) == 0 && (*v44 & 0x200000) == 0 )
      {
        NtfsInsertPrefix();
        v169 = v279;
      }
      *(_OWORD *)(v169 + 152) = *(_OWORD *)v321;
      *(_QWORD *)(v169 + 168) = v322;
      if ( (*(_BYTE *)(*(_QWORD *)(v279 + 192) + 65LL) & 3) == 2 )
        *v44 |= 1u;
      *v44 &= ~0x2000u;
      v72 = *v44;
    }
    else
    {
      *v44 |= 0x2000u;
      v72 = *v44;
    }
LABEL_434:
    v73 = HighLimit;
    v63 = 512LL;
  }
  v271 = 0;
LABEL_570:
  NewFile = -1073741773;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA0FC7u);
  v265 = -1073741773;
  v48 = 8;
  v5 = v267;
  v3 = v268;
  v44 = (int *)v286;
LABEL_579:
  if ( !NewFile )
  {
    if ( v282 <= 0 || (NewFile = 0, v282 == 264) )
      NewFile = v282;
    v265 = NewFile;
  }
  if ( NewFile != 259 && NewFile != 871 )
  {
LABEL_586:
    v49 = (_DWORD *)v276;
    goto LABEL_587;
  }
  v5 = 0LL;
  v267 = 0LL;
  Irp = 0LL;
  v3 = 0LL;
  v268 = 0LL;
LABEL_622:
  v184 = v3;
  *(_QWORD *)&v316 = v3;
  v305 = Irp;
  v312 = v3;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  v185 = Entry;
  if ( Entry )
  {
    if ( (*((_BYTE *)Entry + 330) & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      v185[165] &= ~1u;
    }
    if ( *((_QWORD *)v185 + 44) )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v185 + 44) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      v186 = *((_QWORD *)v185 + 44);
      if ( *(_WORD *)v186 == 1794 )
        v187 = (struct _ERESOURCE *)(*(_QWORD *)(v186 + 104) + 64LL);
      else
        v187 = *(struct _ERESOURCE **)(v186 + 8);
      ExReleaseResourceLite(v187);
      *((_QWORD *)v185 + 44) = 0LL;
      NewFile = v265;
      v5 = v267;
      v3 = v268;
    }
    for ( j = 0; j < (unsigned __int16)v185[164]; ++j )
    {
      v189 = (unsigned __int64)j << 6;
      v190 = *(void **)(v189 + *((_QWORD *)v185 + 12));
      if ( v190 )
      {
        CcUnpinData(v190);
        *(_QWORD *)(v189 + *((_QWORD *)v185 + 12)) = 0LL;
      }
    }
    v191 = (char *)*((_QWORD *)v185 + 12);
    if ( v191 != (char *)(v185 + 56) )
      ExFreePoolWithTag(v191, 0);
    v192 = (void *)*((_QWORD *)v185 + 2);
    if ( v192 )
    {
      CcUnpinData(v192);
      *((_QWORD *)v185 + 2) = 0LL;
    }
    v193 = (void *)*((_QWORD *)v185 + 5);
    if ( v193 )
    {
      CcUnpinData(v193);
      *((_QWORD *)v185 + 5) = 0LL;
    }
    v194 = (void *)*((_QWORD *)v185 + 9);
    if ( v194 )
    {
      CcUnpinData(v194);
      *((_QWORD *)v185 + 9) = 0LL;
    }
    ExFreeToPagedLookasideList(&NtfsIndexContextLookasideList, Entry);
    v184 = v316;
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( NewFile == 259 )
    return (unsigned int)NewFile;
  if ( NewFile != 871 )
  {
    v195 = (_DWORD *)(v3 + 156);
    if ( (*(_DWORD *)(v3 + 156) & 0x400) != 0 )
    {
      v196 = *(_QWORD *)(v3 + 128);
      if ( v196 )
      {
        v197 = (__int64 *)(v3 + 96);
        v198 = *(_QWORD *)(v196 + 176);
        if ( v198 != *(_QWORD *)(v3 + 96) )
        {
          NtfsReleaseFcbWithPaging(v5, v198);
          goto LABEL_656;
        }
      }
      else
      {
        v197 = (__int64 *)(v184 + 96);
      }
      v63 = *v197;
      if ( *v197 )
      {
        NtfsReleaseFcbWithPaging(v5, v63);
        *v197 = 0LL;
      }
    }
LABEL_656:
    if ( NewFile < 0 || NewFile == 260 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v3 + 176) + 16LL) & 0x10000) != 0 && NewFile != -1073739511 )
      {
        v234 = *(_QWORD *)(v3 + 104);
        if ( v234 )
        {
          if ( (v235 = *(_DWORD *)(v234 + 248), v235 == 128) && *(_WORD *)v234 == 1797
            || v235 == 160
            && *(_WORD *)(v234 + 256) == 8
            && !memcmp(*(const void **)(v234 + 264), L"$I30", 8uLL)
            && (unsigned __int16)(*(_WORD *)v234 - 1795) <= 1u )
          {
            FsRtlCheckOplockEx((POPLOCK)(v234 + 88), *(PIRP *)(v5 + 104), 4u, 0LL, 0LL, 0LL);
          }
        }
      }
      if ( (*v195 & 0x100) != 0 )
      {
        v45 = *(_QWORD *)(v3 + 104);
        if ( v45 )
        {
          if ( *(_QWORD *)(v3 + 112) )
            NtfsBackoutFailedOpensPriv(
              v5,
              *(_QWORD *)(*(_QWORD *)(v3 + 176) + 48LL),
              *(_QWORD *)(v3 + 96),
              v45,
              v3 + 112);
        }
      }
      v236 = *(_QWORD *)(v3 + 96);
      if ( v236 )
      {
        v237 = *(_DWORD *)(v236 + 8);
        if ( v237 == 6 || !v237 )
        {
          NtfsReleaseFcbEx(v5, v236, 0);
        }
        else
        {
          if ( *(_QWORD *)(v3 + 104) )
            v236 = *(_QWORD *)(v3 + 104);
          NtfsTeardownStructures(v5, v236, 0LL);
        }
      }
      if ( NewFile == -1073741432 || NewFile == -1073741608 || NewFile == 260 )
      {
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 16LL) = *(_DWORD *)(v3 + 40);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 20LL) = *(_DWORD *)(v3 + 44);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 16LL) = *(_DWORD *)(v3 + 48);
      }
      v238 = v302;
      v239 = *(void **)(v302 + 8);
      if ( v239 && *(void **)(v303 + 8) != v239 )
      {
        ExFreePoolWithTag(v239, 0);
        *(_QWORD *)(v238 + 8) = 0LL;
      }
      *(_OWORD *)(*(_QWORD *)(v3 + 32) + 88LL) = *(_OWORD *)v303;
      *(_DWORD *)(v5 + 4) &= ~1u;
    }
    else
    {
      if ( !BYTE1(v269) )
      {
        v199 = *(_QWORD *)(v3 + 104);
        if ( *(_WORD *)(v199 + 256) && *(_DWORD *)(v199 + 248) == 128 && NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryNamedStreams(v278, *(_QWORD *)(*(_QWORD *)(v3 + 104) + 32LL));
        if ( (unsigned int)dword_1C00A70B8 > 5 )
        {
          HighLimit = 0LL;
          LowLimit = 0LL;
          IoGetStackLimits(&LowLimit, &HighLimit);
          if ( (unsigned __int64)&v298[-2] - LowLimit >= 0x200 )
          {
            NtfsTelemetryCreateFile(v278, v3, v266);
          }
          else
          {
            _InterlockedIncrement(&dword_1C00A7D04);
            NewFile = v265;
            v5 = v267;
            v3 = v268;
          }
        }
        else
        {
          _InterlockedIncrement(&TelemetryGlobalData);
          NewFile = v265;
          v5 = v267;
          v3 = v268;
        }
      }
      if ( *(_QWORD *)(v3 + 208) )
        NtfsQueryInformationForCreate(v5, (void *)v63, v3);
      v200 = *(volatile signed __int32 **)(v303 + 8);
      if ( v200
        && v200 != *(volatile signed __int32 **)(v302 + 8)
        && v200 != *(volatile signed __int32 **)(*(_QWORD *)(v3 + 32) + 96LL) )
      {
        ExFreePoolWithTag((PVOID)v200, 0);
      }
      v45 = *(_QWORD *)(v3 + 136);
      if ( v45 )
      {
        if ( !BYTE1(v269) )
        {
          StatLxInfo = 0;
          LODWORD(v276) = **(_DWORD **)(v3 + 144);
          switch ( *(_DWORD *)(v3 + 152) )
          {
            case '"':
              v218 = (__int64 *)(v3 + 104);
              NtfsFillNetworkOpenInfo(v5, v3, 0LL, v45, *(_QWORD *)(v3 + 104), 0LL);
              *((_QWORD *)Irp + 7) = 56LL;
              **(_DWORD **)(v3 + 144) = 56;
              break;
            case 'D':
              v218 = (__int64 *)(v3 + 104);
              NtfsQueryStatInfo(
                v5,
                (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 32LL),
                0LL,
                *(_QWORD *)(v3 + 104),
                (_QWORD *)v45,
                &v276,
                0LL,
                1);
              *((_QWORD *)Irp + 7) = 72LL;
              **(_DWORD **)(v3 + 144) = 72;
              break;
            case 'F':
              v218 = (__int64 *)(v3 + 104);
              StatLxInfo = NtfsQueryStatLxInfo(
                             v5,
                             *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 32,
                             0,
                             *(_QWORD *)(v3 + 104),
                             v45,
                             (__int64)&v276,
                             0LL);
              if ( StatLxInfo >= 0 )
              {
                *((_QWORD *)Irp + 7) = 96LL;
                **(_DWORD **)(v3 + 144) = 96;
              }
              break;
            case 'G':
              v218 = (__int64 *)(v3 + 104);
              StatLxInfo = NtfsQueryCaseSensitiveInfo(
                             v5,
                             (_DWORD)Irp,
                             *(_QWORD *)(v3 + 104),
                             v3,
                             0LL,
                             v45,
                             (__int64)&v276);
              v219 = *(_DWORD **)(v312 + 144);
              if ( StatLxInfo < 0 )
              {
                *v219 = 0;
                *((_QWORD *)v305 + 7) = 0LL;
              }
              else
              {
                **(_DWORD **)(v3 + 144) = *v219 - v276;
                *((_QWORD *)v305 + 7) = **(unsigned int **)(v3 + 144);
              }
              break;
            default:
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0913u);
              StatLxInfo = -1073741811;
              v218 = (__int64 *)(v184 + 104);
              v5 = v267;
              v3 = v268;
              break;
          }
          v265 = StatLxInfo;
          v220 = *v218;
          if ( !*(_DWORD *)(v220 + 200) && !*(_DWORD *)(*(_QWORD *)(v220 + 176) + 260LL) )
          {
            memset(v320, 0, sizeof(v320));
            v221 = ExAllocateFromPagedLookasideList(&NtfsCloseEntryLookasideList);
            v223 = (__int64)v221;
            if ( v221 )
            {
              *v221 = 0LL;
              v221[1] = 0LL;
              v221[2] = 0LL;
              v221[3] = 0LL;
              v221[4] = 0LL;
              *((_QWORD *)v221 + 10) = 0LL;
              *((_QWORD *)v221 + 1) = v221;
              *(_QWORD *)v221 = v221;
              *((_QWORD *)v221 + 3) = v221 + 1;
              *((_QWORD *)v221 + 2) = v221 + 1;
              *((_QWORD *)v221 + 4) = v220;
              *((_BYTE *)v221 + 56) = 5;
              NtfsIncrementCloseCounts(v222, v220, 1, 0);
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v220 + 176) + 104LL) + 8LL));
              v224 = (__int64 *)(v220 + 160);
              v225 = *(_QWORD *)(v220 + 160);
              if ( v225 != *(_QWORD *)(v220 + 176) + 64LL )
              {
                v226 = *(__int64 ***)(v220 + 168);
                if ( *(__int64 **)(v225 + 8) != v224
                  || *v226 != v224
                  || (*v226 = (__int64 *)v225,
                      *(_QWORD *)(v225 + 8) = v226,
                      v227 = *(_QWORD *)(v220 + 176) + 64LL,
                      v228 = *(__int64 ***)(*(_QWORD *)(v220 + 176) + 72LL),
                      *v228 != (__int64 *)v227) )
                {
                  __fastfail(3u);
                }
                *v224 = v227;
                *(_QWORD *)(v220 + 168) = v228;
                *v228 = v224;
                *(_QWORD *)(v227 + 8) = v224;
              }
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v220 + 176) + 104LL) + 8LL));
              if ( v5 && (v230 = *(_OWORD **)(v5 + 112)) != 0LL )
              {
                *(_OWORD *)&v320[8] = *v230;
                *(_QWORD *)v320 = &v320[8];
                v231 = &v320[8];
              }
              else
              {
                ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v229);
                if ( ActivityIdThread )
                {
                  *(_OWORD *)&v320[8] = *ActivityIdThread;
                  v231 = &v320[8];
                }
                else
                {
                  v231 = 0LL;
                }
                *(_QWORD *)v320 = v231;
              }
              v233 = IoSetActivityIdThread(v231);
              NtfsQueueClose(v5, v223, 1);
              IoClearActivityIdThread(v233);
            }
            else
            {
              NtfsTeardownStructures(v5, *(_QWORD *)(v3 + 96), 0LL);
            }
          }
          if ( NtfsStatusDebugFlags
            && StatLxInfo
            && StatLxInfo != 294
            && (unsigned int)(StatLxInfo - 298) > 1
            && (unsigned int)StatLxInfo < 0xFFFFFFED
            && StatLxInfo != -1073741802
            && (unsigned int)(StatLxInfo + 2147483643) > 1
            && StatLxInfo != -1073741807
            && StatLxInfo != 259
            && StatLxInfo != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, StatLxInfo, 0xA14C1u);
          }
          *((_DWORD *)Irp + 12) = StatLxInfo;
          NewFile = StatLxInfo;
          v5 = v267;
          v3 = v268;
        }
      }
      else
      {
        v201 = v3 + 112;
        v202 = *(_QWORD *)(*(_QWORD *)(v3 + 112) + 72LL);
        v279 = v202;
        *(_QWORD *)&v316 = v3 + 176;
        if ( (*(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 2) != 0 )
        {
          v203 = v3 + 104;
          LOBYTE(v43) = 1;
          NtfsDeleteInternalAttributeStream(v5, *(_QWORD *)(v3 + 104), v43, 0LL);
          v202 = v279;
        }
        else
        {
          v203 = v184 + 104;
        }
        v312 = v5 + 4;
        if ( (*(_DWORD *)(v5 + 4) & 1) != 0 )
        {
          v200 = (volatile signed __int32 *)*(unsigned int *)(*(_QWORD *)v201 + 4LL);
          if ( ((unsigned __int8)v200 & 2) != 0 )
          {
            if ( v202 )
            {
              --*(_WORD *)(*(_QWORD *)(v3 + 96) + 188LL);
              SetFlagInterlocked((unsigned int *)(v279 + 4), 1u);
              if ( (*(_BYTE *)(*(_QWORD *)(v279 + 192) + 65LL) & 3) != 0 )
                *(_DWORD *)(*(_QWORD *)(v279 + 48) + 4LL) |= 0x20u;
            }
          }
          else
          {
            SetFlagInterlocked((unsigned int *)(*(_QWORD *)v203 + 192LL), 2u);
          }
        }
        if ( (*v195 & 0x20) != 0 )
        {
          v200 = *(volatile signed __int32 **)v201;
          if ( (*(_DWORD *)(*(_QWORD *)v201 + 4LL) & 1) == 0 )
            _InterlockedOr(v200 + 1, 1u);
          v3 = v268;
          v5 = v267;
          NewFile = v265;
        }
        v204 = *(_QWORD *)(v3 + 232);
        if ( v204 && *(_WORD *)v204 >= 8u && (*(_DWORD *)(v204 + 4) & 8) != 0 )
        {
          v200 = *(volatile signed __int32 **)v201;
          if ( (*(_DWORD *)(*(_QWORD *)v201 + 4LL) & 0x4000000) == 0 )
            _InterlockedOr(v200 + 1, 0x4000000u);
          v3 = v268;
          v5 = v267;
          NewFile = v265;
        }
        if ( (*v195 & 0x10) != 0 )
          SetFlagInterlocked((unsigned int *)(*(_QWORD *)v201 + 4LL), 0x80u);
        NtfsSetCcbAccessFlags((__int64)v200, (__int64)Irp, v3);
        if ( (*(_DWORD *)(*(_QWORD *)v316 + 16LL) & 0x1000) != 0 )
        {
          v205 = (unsigned int *)(*(_QWORD *)v201 + 4LL);
          v206 = v278;
          if ( (*(_BYTE *)v205 & 0xA) != 0xA )
          {
            v207 = *(_QWORD *)(v3 + 96);
            if ( v207 != *(_QWORD *)(*(_QWORD *)(v278 + 136) + 176LL)
              && v207 != *(_QWORD *)(*(_QWORD *)(v278 + 152) + 176LL)
              && v207 != *(_QWORD *)(*(_QWORD *)(v278 + 160) + 176LL) )
            {
              *v195 |= 4u;
              if ( (*(_DWORD *)v312 & 1) == 0 )
                SetFlagInterlocked(v205, 0x40000u);
              if ( v279 )
              {
                v208 = *(_QWORD *)(v279 + 24);
                if ( v208 )
                {
                  v272 = *(_BYTE *)(*(_QWORD *)(v208 + 176) + 36LL);
                  if ( (unsigned __int8)(v272 - 1) <= 6u )
                  {
                    CurrentProcess = IoGetCurrentProcess();
                    ProcessImageFileName = PsGetProcessImageFileName(CurrentProcess);
                    FsLibTelemetryAddDeleteFileTableEntry(v278 + 9648, ProcessImageFileName, v272);
                    goto LABEL_707;
                  }
                }
              }
            }
          }
        }
        else
        {
LABEL_707:
          v206 = v278;
        }
        v211 = *(_QWORD *)v201;
        if ( (*(_DWORD *)(*(_QWORD *)v201 + 4LL) & 8) == 0 )
        {
          v212 = *(_QWORD *)(v3 + 224);
          v45 = 1024LL;
          if ( !v212 || (*(_WORD *)(v212 + 2) & 0x400) == 0 )
          {
            v213 = *(_QWORD *)v203;
            v214 = (_WORD *)(*(_QWORD *)v203 + 256LL);
            if ( *v214 )
            {
              if ( *(_DWORD *)(v213 + 248) == 128 )
              {
                v215 = *(_DWORD *)(v213 + 496);
                if ( (v215 & 0x1A00) != 0 )
                {
                  if ( (v215 & 0x200) != 0 )
                  {
                    v48 = 6;
                  }
                  else
                  {
                    v216 = (v215 >> 1) & 0x400 | 0x800;
                    if ( (v215 & 0x1000) == 0 )
                      v216 = (v215 >> 1) & 0x400;
                    LODWORD(v277) = v216;
                  }
                  NtfsReportDirNotify(
                    v5,
                    *(_QWORD *)(v211 + 72),
                    v206,
                    (unsigned __int16 *)(v211 + 16),
                    *(unsigned __int16 *)(v211 + 32),
                    (__int64)v214,
                    v277,
                    v48,
                    0LL,
                    0LL);
                }
              }
            }
          }
        }
        *(_DWORD *)(*(_QWORD *)v203 + 496LL) &= 0xFFFFE1FF;
      }
    }
    if ( (*v195 & 0x800) != 0 && (*(_DWORD *)(v5 + 16) & 0x20) == 0 )
    {
      NtfsReleaseVcb(v5, v278);
      *v195 &= ~0x800u;
    }
  }
  if ( NewFile == 259 || NewFile == 871 )
    return (unsigned int)NewFile;
  if ( NewFile < 0 )
  {
    v240 = *(struct _KTRANSACTION **)(v3 + 184);
    if ( v240 )
    {
      if ( !TmIsTransactionActive(v240) )
      {
        NewFile = -1072103421;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0xA155Fu);
        v265 = -1072103421;
        v5 = v267;
        v3 = v268;
      }
    }
  }
  if ( (*(_DWORD *)(v5 + 4) & 1) == 0
    || NewFile < 0
    || (NewFile = NtfsCompleteLargeAllocation(
                    v5,
                    (_DWORD)Irp,
                    v279,
                    *(_QWORD *)(v3 + 104),
                    *(_QWORD *)(v3 + 112),
                    *(_DWORD *)(v3 + 156)),
        (v265 = NewFile) != 0) )
  {
LABEL_813:
    v241 = 0LL;
    goto LABEL_814;
  }
  if ( v282 <= 0 || v282 == 264 )
  {
    NewFile = v282;
    v265 = v282;
    goto LABEL_813;
  }
  v241 = 0LL;
  NewFile = 0;
  v265 = 0;
LABEL_814:
  if ( NewFile >= 0 )
  {
    v242 = *(_QWORD *)(v3 + 176);
    v243 = *(_QWORD *)(v242 + 48);
    if ( *(_QWORD *)(v243 + 40) )
    {
      v244 = *(_QWORD *)(v243 + 24);
      TransactionObject = 0LL;
      TransactionParameterBlock = IoGetTransactionParameterBlock(*(PFILE_OBJECT *)(v242 + 48));
      if ( TransactionParameterBlock )
        TransactionObject = TransactionParameterBlock->TransactionObject;
      if ( TransactionObject )
      {
        if ( TransactionObject != (PVOID)TxfGetWriteLockTransaction(v244)
          || *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v244 + 512) + 64LL) + 144LL) >= 2u )
        {
          goto LABEL_847;
        }
LABEL_829:
        if ( **(_QWORD **)(v243 + 40) )
        {
          v251 = FsRtlChangeBackingFileObject(0LL, (PFILE_OBJECT)v243, ChangeDataControlArea, 0);
          LODWORD(v241) = v251;
          if ( NtfsStatusDebugFlags
            && v251
            && v251 != 294
            && v251 - 298 > 1
            && v251 < 0xFFFFFFED
            && v251 != -1073741802
            && v251 + 2147483643 > 1
            && v251 != -1073741807
            && v251 != 259
            && v251 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v251, 0x50814u);
          }
          v3 = v268;
          v5 = v267;
          NewFile = v265;
        }
        if ( (int)v241 >= 0 )
        {
          v252 = *(_QWORD *)(v244 + 280);
          v253 = *(_DWORD *)(v252 + 68);
          if ( TransactionObject )
            v254 = v253 | 2;
          else
            v254 = v253 & 0xFFFFFFFD;
          *(_DWORD *)(v252 + 68) = v254;
        }
      }
      else
      {
        v247 = *(_QWORD *)(v244 + 512);
        if ( v247 )
        {
          v248 = *(_QWORD *)(v247 + 64);
          if ( *(_QWORD *)(v248 + 24) )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v248 + 136), 1u);
            v249 = *(_QWORD *)(*(_QWORD *)(v244 + 512) + 64LL);
            v250 = *(_QWORD *)(v249 + 24);
            if ( v250 )
              v241 = *(_QWORD *)(v250 + 232);
            ExReleaseResourceLite(*(PERESOURCE *)(v249 + 136));
          }
        }
        if ( !v241 && (*(_DWORD *)(*(_QWORD *)(v244 + 280) + 68LL) & 2) != 0 )
          goto LABEL_829;
      }
    }
  }
LABEL_847:
  if ( (*(_DWORD *)(v5 + 12) & 2) != 0 || *(_QWORD *)(v3 + 136) )
  {
    v256 = v265;
    if ( NtfsStatusDebugFlags
      && v265
      && v265 != 294
      && (unsigned int)(v265 - 298) > 1
      && (unsigned int)v265 < 0xFFFFFFED
      && v265 != -1073741802
      && (unsigned int)(v265 + 2147483643) > 1
      && v265 != -1073741807
      && v265 != 259
      && v265 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(v267, v265, 0xA5F69u);
    }
    v257 = v265 >= 0;
    LOBYTE(v45) = 1;
    v258 = 0LL;
  }
  else
  {
    v255 = *(_DWORD *)(v5 + 16);
    if ( (v255 & 1) != 0 )
    {
      *(_DWORD *)(v5 + 16) = v255 | 2;
      return (unsigned int)NewFile;
    }
    v256 = v265;
    if ( NtfsStatusDebugFlags
      && v265
      && v265 != 294
      && (unsigned int)(v265 - 298) > 1
      && (unsigned int)v265 < 0xFFFFFFED
      && v265 != -1073741802
      && (unsigned int)(v265 + 2147483643) > 1
      && v265 != -1073741807
      && v265 != 259
      && v265 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(v267, v265, 0xA5F80u);
    }
    v257 = v265 >= 0;
    v258 = Irp;
    LOBYTE(v45) = Irp != 0LL;
  }
  NtfsExtendedCompleteRequestInternal(v267, v258, v256, v45, v257);
  return v256;
}
