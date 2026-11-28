/*
 * XREFs of NtfsCommonCreate @ 0x1C00F8D10
 * Callers:
 *     NtfsFspDispatch @ 0x1C0025D70 (NtfsFspDispatch.c)
 *     NtfsFsdCreate @ 0x1C00F5C60 (NtfsFsdCreate.c)
 *     NtfsCommonQueryOpen @ 0x1C014AD50 (NtfsCommonQueryOpen.c)
 *     NtfsCommonCreateCallout @ 0x1C0152490 (NtfsCommonCreateCallout.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRequest @ 0x1C0008B40 (NtfsPostRequest.c)
 *     NtfsIncrementCloseCounts @ 0x1C0009780 (NtfsIncrementCloseCounts.c)
 *     NtfsSetCcbAccessFlags @ 0x1C0009890 (NtfsSetCcbAccessFlags.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsFindRollbackStructByType @ 0x1C000CD70 (NtfsFindRollbackStructByType.c)
 *     NtfsQueueClose @ 0x1C000CDB0 (NtfsQueueClose.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsTelemetryGuard @ 0x1C0011BB8 (NtfsTelemetryGuard.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0013C40 (NtfsReleaseFcbWithPaging.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C001D430 (NtfsReleaseSharedResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C0025050 (NtfsFillNetworkOpenInfo.c)
 *     NtfsPrivilegeCheck @ 0x1C0030C88 (NtfsPrivilegeCheck.c)
 *     TxfGetWriteLockTransaction @ 0x1C00319C4 (TxfGetWriteLockTransaction.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0pppppwdddd_EtwWriteTransfer @ 0x1C003C0D2 (McTemplateU0pppppwdddd_EtwWriteTransfer.c)
 *     McTemplateU0pddpw_EtwWriteTransfer @ 0x1C003C56C (McTemplateU0pddpw_EtwWriteTransfer.c)
 *     McTemplateU0pppppedddd_EtwWriteTransfer @ 0x1C00493A4 (McTemplateU0pppppedddd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C00494C4 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsRemoveFromFileRecordCache @ 0x1C004ACA0 (NtfsRemoveFromFileRecordCache.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C006FE48 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     NtfsTelemetryNamedStreams @ 0x1C00CB5A8 (NtfsTelemetryNamedStreams.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C00CB61C (TxfCheckOpenThroughDeletedComponent.c)
 *     TxfGetCurrentFileInfo @ 0x1C00D2C0C (TxfGetCurrentFileInfo.c)
 *     NtfsGetReparsePointValue @ 0x1C00D2C5C (NtfsGetReparsePointValue.c)
 *     NtfsLookupOpenReparseEcp @ 0x1C00D3580 (NtfsLookupOpenReparseEcp.c)
 *     TxfUseCurrentFileInfo @ 0x1C00D37E4 (TxfUseCurrentFileInfo.c)
 *     NtfsOpenSubdirectory @ 0x1C00D3994 (NtfsOpenSubdirectory.c)
 *     NtfsInsertPrefix @ 0x1C00D5030 (NtfsInsertPrefix.c)
 *     NtfsOpenFile @ 0x1C00D5610 (NtfsOpenFile.c)
 *     NtfsAccessCheck @ 0x1C00DB0D0 (NtfsAccessCheck.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsEffectiveMode @ 0x1C00E6870 (NtfsEffectiveMode.c)
 *     NtfsCleanupIndexContext @ 0x1C00E7FB4 (NtfsCleanupIndexContext.c)
 *     NtfsFindIndexEntry @ 0x1C00EB300 (NtfsFindIndexEntry.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtfsFindStartingNode @ 0x1C00F7CA0 (NtfsFindStartingNode.c)
 *     NtfsAddScbToFspClose @ 0x1C00FD0A4 (NtfsAddScbToFspClose.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0100E4C (NtfsWriteUsnJournalChanges.c)
 *     NtfsUpdateNormalizedName @ 0x1C0106D80 (NtfsUpdateNormalizedName.c)
 *     TxfCheckPathComponent @ 0x1C01076B0 (TxfCheckPathComponent.c)
 *     NtfsFspCloseInternal @ 0x1C0112DC0 (NtfsFspCloseInternal.c)
 *     NtfsReportDirNotify @ 0x1C0114B04 (NtfsReportDirNotify.c)
 *     NtfsQueryInformationForCreate @ 0x1C011E4C0 (NtfsQueryInformationForCreate.c)
 *     NtfsQueryStatInfo @ 0x1C011E620 (NtfsQueryStatInfo.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTelemetryCreateFile @ 0x1C014D038 (NtfsTelemetryCreateFile.c)
 *     NtfsOpenFcbById @ 0x1C014DFAC (NtfsOpenFcbById.c)
 *     NtfsQueryCaseSensitiveInfo @ 0x1C0154ECC (NtfsQueryCaseSensitiveInfo.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C015A008 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsExpandHashTable @ 0x1C015BCE4 (NtfsExpandHashTable.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C018662C (NtfsBackoutFailedOpensPriv.c)
 *     NtfsTelemetryTxf @ 0x1C0188BD4 (NtfsTelemetryTxf.c)
 *     NtfsLookupObjectId @ 0x1C01CF74C (NtfsLookupObjectId.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C01F6604 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01FBB40 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsCompleteCreateRequest @ 0x1C020E870 (NtfsCompleteCreateRequest.c)
 *     NtfsCompleteLargeAllocation @ 0x1C020E9B8 (NtfsCompleteLargeAllocation.c)
 *     NtfsQueryInformationForQueryOpen @ 0x1C021C130 (NtfsQueryInformationForQueryOpen.c)
 *     NtfsQueryStatLxInfo @ 0x1C021C338 (NtfsQueryStatLxInfo.c)
 *     TxfGetTransFileInfo @ 0x1C026C1B8 (TxfGetTransFileInfo.c)
 *     FsLibTelemetryAddDeleteFileTableEntry @ 0x1C02A03E4 (FsLibTelemetryAddDeleteFileTableEntry.c)
 */

__int64 __fastcall NtfsCommonCreate(unsigned __int64 a1, _IRP *a2, __int64 a3)
{
  LONGLONG v5; // rsi
  __int64 v6; // rdi
  unsigned __int64 v7; // r15
  __int64 v8; // rdx
  __int64 v9; // r11
  int v10; // ebx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // r8
  struct _ECP_LIST *v14; // rcx
  unsigned __int16 **v15; // rbx
  unsigned __int16 *v16; // rdx
  unsigned __int16 v17; // cx
  __int16 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 *v21; // rax
  int v22; // eax
  int v23; // eax
  unsigned int v24; // r8d
  int v25; // eax
  int v26; // eax
  int v27; // eax
  signed int NewFile; // ebx
  unsigned int v30; // r8d
  KPROCESSOR_MODE v31; // al
  unsigned __int16 *v32; // rcx
  int v33; // eax
  void *v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rbx
  int v38; // eax
  __int128 v39; // xmm0
  __int64 Scb; // r8
  unsigned int *v41; // r14
  unsigned __int64 v42; // r9
  __int64 v43; // rcx
  __int64 v44; // r8
  unsigned int v45; // r8d
  int v46; // r14d
  int v47; // eax
  unsigned int v48; // eax
  void *v49; // rcx
  int v50; // eax
  __int64 v51; // r9
  unsigned int v52; // ecx
  unsigned __int16 v53; // ax
  __int64 v54; // rcx
  __int64 v55; // r12
  unsigned __int8 v56; // dl
  int v57; // r10d
  int v58; // edx
  __int64 v59; // rbx
  __int64 *v60; // r15
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // r10
  __int64 v64; // r8
  __int16 v65; // dx
  __int64 *v66; // rax
  __int64 v67; // rax
  __int64 *v68; // rax
  signed int v69; // eax
  int v70; // r8d
  unsigned __int16 v71; // ax
  __int64 v72; // rdx
  _WORD *v73; // r9
  unsigned __int64 v74; // rcx
  int v75; // edx
  unsigned int v76; // edx
  int StartingNode; // eax
  unsigned int v78; // ecx
  _UNICODE_STRING v79; // xmm6
  __int64 v80; // rbx
  int v81; // ecx
  char v82; // bl
  unsigned int v83; // eax
  int CurrentFileInfo; // eax
  char v85; // dl
  __int64 v86; // rax
  unsigned int v87; // ecx
  __int64 v88; // rax
  __int64 v89; // rax
  unsigned int v90; // ecx
  __int64 v91; // rax
  __int64 v92; // r8
  __int16 v93; // ax
  __int16 v94; // dx
  __int16 v95; // cx
  int ReparsePointValue; // eax
  __int64 *v97; // r12
  __int64 v98; // rcx
  __int64 v99; // rdx
  __int64 v100; // r15
  int v101; // r13d
  _DWORD *v102; // rbx
  _DWORD *PoolWithTag; // rax
  _DWORD *v104; // r12
  __int64 v105; // rdx
  __int64 v106; // rcx
  _DWORD *v107; // rsi
  int v108; // edx
  unsigned int v109; // ecx
  _DWORD *v110; // rbx
  __int64 v111; // rdi
  _QWORD *v112; // rbx
  unsigned int v113; // eax
  __int64 v114; // r14
  char v115; // r10
  char v116; // r11
  USHORT Length; // r15
  unsigned int v118; // ebx
  PSLIST_ENTRY v119; // r13
  PSLIST_ENTRY v120; // rbx
  __int64 v121; // rax
  BOOL v122; // r12d
  unsigned int v123; // ebx
  char IndexEntry; // al
  __int64 v125; // rbx
  int v126; // edx
  unsigned int v127; // eax
  unsigned int v128; // ebx
  _WORD *v129; // r15
  __int64 v130; // r15
  __int64 v131; // rax
  BOOL v132; // r10d
  signed int v133; // eax
  unsigned int v134; // eax
  __int64 v135; // r15
  int v136; // eax
  USHORT v137; // dx
  signed int v138; // eax
  __int64 v139; // rcx
  unsigned int v140; // eax
  __int64 v141; // rax
  __int64 v142; // rbx
  int v143; // ecx
  unsigned int v144; // eax
  unsigned int v145; // ecx
  PSLIST_ENTRY v146; // rbx
  _SLIST_ENTRY *Next; // rcx
  struct _ERESOURCE *v148; // rcx
  unsigned int v149; // r14d
  unsigned __int64 v150; // r15
  void *v151; // rcx
  _SLIST_ENTRY *v152; // rcx
  _SLIST_ENTRY *v153; // rcx
  void *v154; // rcx
  void *v155; // rcx
  _SLIST_ENTRY *v156; // rbx
  LONGLONG v157; // r12
  char v158; // al
  __int64 v159; // r15
  PIRP v160; // r14
  __int64 v161; // r14
  int v162; // ecx
  int v163; // edx
  LONGLONG v164; // rbx
  void *v165; // rcx
  __int64 v166; // rax
  PSLIST_ENTRY v167; // rbx
  _SLIST_ENTRY *v168; // rcx
  struct _ERESOURCE *v169; // rcx
  unsigned int v170; // r14d
  unsigned __int64 v171; // r15
  void *v172; // rcx
  _SLIST_ENTRY *v173; // rcx
  void *v174; // rcx
  void *v175; // rcx
  __int64 v176; // r12
  __int64 v177; // rcx
  __int64 v178; // rdx
  unsigned int v179; // ecx
  __int64 v180; // rax
  signed int v181; // edx
  __int64 v182; // r13
  __int64 v183; // rdx
  _QWORD *v184; // r12
  int v185; // eax
  _QWORD *i; // r13
  __int64 v187; // r15
  __int64 v188; // rax
  _QWORD *v189; // r15
  __int64 v190; // rcx
  _QWORD *v191; // rax
  __int64 v192; // rax
  unsigned int v193; // ecx
  __int64 v194; // rcx
  _QWORD *v195; // rax
  PIRP v196; // r13
  PSLIST_ENTRY v197; // r15
  _SLIST_ENTRY *v198; // rcx
  struct _ERESOURCE *v199; // rcx
  unsigned int j; // r13d
  unsigned __int64 v201; // r12
  void *v202; // rcx
  _SLIST_ENTRY *v203; // rcx
  _SLIST_ENTRY *v204; // rcx
  void *v205; // rcx
  void *v206; // rcx
  _SLIST_ENTRY *v207; // r15
  _DWORD *v208; // r12
  __int64 v209; // rax
  __int64 v210; // rdx
  __int64 v211; // rax
  __int64 v212; // rdx
  __int64 v213; // rcx
  __int64 *v214; // r15
  __int64 v215; // rdx
  __int64 *v216; // r13
  __int64 v217; // rax
  __int64 v218; // rax
  __int64 v219; // r13
  __int64 v220; // r8
  __int64 v221; // rax
  unsigned __int8 v222; // r12
  PEPROCESS CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  __int64 v225; // r10
  __int64 v226; // rax
  __int64 v227; // rax
  __int64 v228; // r8
  unsigned int v229; // edx
  int v230; // eax
  signed int StatLxInfo; // r14d
  _DWORD *v232; // rax
  __int64 v233; // rbx
  __int64 v234; // rcx
  PSLIST_ENTRY v235; // r15
  __int64 v236; // r8
  __int64 *v237; // rcx
  __int64 v238; // rdx
  __int64 **v239; // rax
  __int64 v240; // rax
  __int64 **v241; // rdx
  __int64 v242; // rdx
  __int64 v243; // rcx
  _OWORD *v244; // rax
  _BYTE *v245; // rcx
  _OWORD *ActivityIdThread; // rax
  __int64 v247; // rbx
  __int64 v248; // rdx
  int v249; // eax
  __int64 v250; // rdx
  int v251; // eax
  _WORD *v252; // r14
  void *v253; // rcx
  struct _KTRANSACTION *v254; // rcx
  __int64 v255; // r13
  __int64 v256; // rax
  __int64 v257; // r15
  __int64 v258; // r14
  PVOID TransactionObject; // r12
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax
  __int64 v261; // rax
  __int64 v262; // rcx
  __int64 v263; // rcx
  __int64 v264; // rax
  unsigned __int32 v265; // eax
  __int64 v266; // rcx
  int v267; // eax
  unsigned int v268; // eax
  int v269; // eax
  unsigned int v270; // ebx
  BOOL v271; // eax
  PIRP v272; // rdx
  __int64 v273; // rbx
  PLARGE_INTEGER Timeout; // [rsp+98h] [rbp-278h]
  __int64 v275; // [rsp+A8h] [rbp-268h]
  __int64 v276; // [rsp+B8h] [rbp-258h]
  int v277; // [rsp+E8h] [rbp-228h]
  unsigned __int8 v278; // [rsp+ECh] [rbp-224h]
  __int64 v279; // [rsp+F0h] [rbp-220h]
  __int64 v280; // [rsp+F8h] [rbp-218h]
  __int64 v281; // [rsp+100h] [rbp-210h] BYREF
  PIRP Irp; // [rsp+108h] [rbp-208h]
  char v283; // [rsp+110h] [rbp-200h]
  char v284; // [rsp+111h] [rbp-1FFh] BYREF
  char v285; // [rsp+112h] [rbp-1FEh] BYREF
  unsigned __int8 v286; // [rsp+113h] [rbp-1FDh]
  __int64 v287; // [rsp+118h] [rbp-1F8h]
  __int64 v288; // [rsp+120h] [rbp-1F0h] BYREF
  char v289; // [rsp+128h] [rbp-1E8h]
  char v290; // [rsp+129h] [rbp-1E7h]
  char v291; // [rsp+12Ah] [rbp-1E6h]
  int v292; // [rsp+12Ch] [rbp-1E4h]
  __int64 v293; // [rsp+130h] [rbp-1E0h] BYREF
  unsigned __int64 v294; // [rsp+138h] [rbp-1D8h]
  PSLIST_ENTRY ListEntry; // [rsp+140h] [rbp-1D0h] BYREF
  unsigned __int16 v296; // [rsp+148h] [rbp-1C8h]
  PVOID Bcb; // [rsp+150h] [rbp-1C0h] BYREF
  __int64 v298; // [rsp+158h] [rbp-1B8h] BYREF
  unsigned int v299; // [rsp+160h] [rbp-1B0h]
  int v300[3]; // [rsp+164h] [rbp-1ACh] BYREF
  __int64 v301; // [rsp+170h] [rbp-1A0h]
  __int64 v302; // [rsp+178h] [rbp-198h]
  unsigned __int64 HighLimit; // [rsp+180h] [rbp-190h] BYREF
  _UNICODE_STRING FirstName; // [rsp+188h] [rbp-188h] BYREF
  int v305; // [rsp+198h] [rbp-178h] BYREF
  int v306; // [rsp+19Ch] [rbp-174h] BYREF
  __int64 *v307; // [rsp+1A0h] [rbp-170h]
  PVOID P; // [rsp+1A8h] [rbp-168h]
  _UNICODE_STRING RemainingName; // [rsp+1B8h] [rbp-158h] BYREF
  struct _ECP_LIST *ExtraCreateParameter; // [rsp+1C8h] [rbp-148h] BYREF
  _WORD *v311; // [rsp+1D0h] [rbp-140h]
  PIRP v312; // [rsp+1D8h] [rbp-138h]
  int v313; // [rsp+1E0h] [rbp-130h] BYREF
  unsigned int v314; // [rsp+1E4h] [rbp-12Ch]
  int v315; // [rsp+1E8h] [rbp-128h]
  int v316; // [rsp+1ECh] [rbp-124h] BYREF
  unsigned int v317; // [rsp+1F0h] [rbp-120h]
  __int64 v318; // [rsp+1F8h] [rbp-118h] BYREF
  unsigned __int64 LowLimit; // [rsp+200h] [rbp-110h] BYREF
  BOOL v320; // [rsp+208h] [rbp-108h]
  _QWORD *v321; // [rsp+210h] [rbp-100h]
  __int64 v322[2]; // [rsp+218h] [rbp-F8h] BYREF
  __int64 v323; // [rsp+228h] [rbp-E8h]
  __int64 v324; // [rsp+230h] [rbp-E0h]
  _UNICODE_STRING v325; // [rsp+248h] [rbp-C8h]
  struct _KTHREAD *CurrentThread; // [rsp+258h] [rbp-B8h]
  __int64 v327; // [rsp+260h] [rbp-B0h]
  UNICODE_STRING Path; // [rsp+278h] [rbp-98h] BYREF
  _BYTE ConstantNameA[24]; // [rsp+288h] [rbp-88h] BYREF
  POPLOCK_FS_PREPOST_IRP v330[2]; // [rsp+2A0h] [rbp-70h] BYREF
  __int64 v331; // [rsp+2B0h] [rbp-60h]

  v293 = a3;
  v312 = (PIRP)a1;
  LowLimit = a1;
  v5 = a1;
  v279 = a1;
  Irp = a2;
  v6 = a3;
  v280 = a3;
  v292 = 0;
  *(_OWORD *)v322 = 0LL;
  memset(v300, 0, sizeof(v300));
  v288 = 0LL;
  v278 = 0;
  v286 = 0;
  v296 = 0;
  P = 0LL;
  v318 = 0LL;
  Bcb = 0LL;
  *(_OWORD *)v330 = 0LL;
  v331 = 0LL;
  v298 = 0LL;
  ListEntry = 0LL;
  v285 = 0;
  LOWORD(v281) = 1;
  v302 = a3;
  v311 = (_WORD *)(a3 + 16);
  RemainingName = 0LL;
  FirstName = 0LL;
  v284 = 0;
  ExtraCreateParameter = 0LL;
  v7 = *(_QWORD *)(a1 + 96);
  v294 = v7;
  HighLimit = v7;
  v8 = *(_QWORD *)(a3 + 176);
  v9 = *(_QWORD *)(v8 + 48);
  *(_QWORD *)(a3 + 32) = v9;
  *(_DWORD *)(a3 + 40) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 8) + 8LL) + 16LL);
  *(_DWORD *)(a3 + 44) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 8) + 8LL) + 20LL);
  *(_DWORD *)(a3 + 48) = *(_DWORD *)(*(_QWORD *)(v8 + 8) + 16LL);
  *(_DWORD *)(a3 + 64) = 0;
  *(_QWORD *)(a3 + 128) = 0LL;
  v10 = *(_DWORD *)(v8 + 16);
  v11 = *(_DWORD *)(a1 + 16);
  if ( (v10 & 0x2000) != 0 )
  {
    if ( (v11 & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x4000) != 0 )
      McTemplateU0pppppedddd_EtwWriteTransfer(
        *(unsigned __int16 *)(v8 + 26),
        *(unsigned __int16 *)(v8 + 24),
        a2,
        a1,
        v7,
        v9,
        *(_QWORD *)(v9 + 64),
        *(unsigned __int16 *)(v9 + 88),
        *(_QWORD *)(v9 + 96),
        v10,
        *(unsigned __int16 *)(v8 + 24),
        *(unsigned __int16 *)(v8 + 26),
        *(_DWORD *)(v8 + 32));
  }
  else
  {
    v12 = v9;
    if ( (v11 & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x4000) != 0 )
    {
      McTemplateU0pppppwdddd_EtwWriteTransfer(
        *(unsigned __int16 *)(v8 + 26),
        *(unsigned __int16 *)(v8 + 24),
        Irp,
        v5,
        v7,
        v9,
        *(_QWORD *)(v9 + 64),
        *(unsigned __int16 *)(v9 + 88) >> 1,
        *(_QWORD *)(v9 + 96),
        v10,
        *(unsigned __int16 *)(v8 + 24),
        *(unsigned __int16 *)(v8 + 26),
        *(_DWORD *)(v8 + 32));
      v12 = *(_QWORD *)(a3 + 32);
    }
    *(_OWORD *)ConstantNameA = *(_OWORD *)(v12 + 88);
    if ( (unsigned __int16)_mm_cvtsi128_si32(*(__m128i *)ConstantNameA) >= NtfsTelAssertAccessDeniedPrefix.Length )
    {
      strcpy(ConstantNameA, "B");
      if ( FsRtlAreNamesEqual(
             (PCUNICODE_STRING)ConstantNameA,
             &NtfsTelAssertAccessDeniedPrefix,
             1u,
             *(PCWCH *)(v7 + 784)) )
      {
        *(_DWORD *)(v5 + 16) |= 0x400000u;
      }
    }
  }
  if ( IoGetIrpExtraCreateParameter(Irp, &ExtraCreateParameter) >= 0 )
  {
    v14 = ExtraCreateParameter;
    if ( ExtraCreateParameter )
    {
      if ( !*((_BYTE *)Irp + 64) )
      {
        if ( FsRtlFindExtraCreateParameter(ExtraCreateParameter, &ECP_TYPE_CLFS_CREATE_CONTAINER, 0LL, 0LL) >= 0 )
          *(_DWORD *)(v5 + 420) |= 0x100000u;
        v14 = ExtraCreateParameter;
      }
      v15 = (unsigned __int16 **)(a3 + 224);
      FsRtlFindExtraCreateParameter(v14, &GUID_ECP_ATOMIC_CREATE, (PVOID *)(a3 + 224), 0LL);
      if ( !*(_QWORD *)(a3 + 224) )
      {
LABEL_109:
        FsRtlFindExtraCreateParameter(ExtraCreateParameter, &GUID_ECP_OPEN_PARAMETERS, (PVOID *)(v6 + 232), 0LL);
        v34 = *(void **)(v6 + 232);
        if ( v34 )
          FsRtlAcknowledgeEcp(v34);
        FsRtlFindExtraCreateParameter(
          ExtraCreateParameter,
          &GUID_ECP_QUERY_ON_CREATE,
          (PVOID *)(v6 + 208),
          (ULONG *)(v6 + 204));
        goto LABEL_112;
      }
      FsRtlAcknowledgeEcp(*(PVOID *)(a3 + 224));
      v16 = *v15;
      v17 = **v15;
      if ( v17 < 6u
        || (v18 = v16[1], (v18 & 2) != 0) && v17 < 0x10u
        || (v18 & 4) != 0 && (v17 < 0x18u || (v19 = *((_QWORD *)v16 + 2), v19 < 0) || v19 > *(_QWORD *)(v7 + 7840))
        || (v18 & 8) != 0
        && (v17 < 0x20u || (v20 = *((_QWORD *)v16 + 3), v20 < 0) || (v18 & 4) == 0 || v20 > *((_QWORD *)v16 + 2))
        || (v18 & 0x10) != 0
        && (v17 < 0x28u
         || (v21 = (__int64 *)*((_QWORD *)v16 + 4), *v21 < -1)
         || v21[1] < -1
         || v21[2] < -1
         || v21[3] < -1)
        || (v18 & 0x20) != 0 && v17 < 0x2Cu
        || (v18 & 0x800) != 0 && (v17 < 0x30u || (*((_DWORD *)v16 + 11) & 0xFFFFFFF0) != 0)
        || (v18 & 0x40) != 0
        && (v17 < 0x3Cu
         || (v22 = *((_DWORD *)v16 + 14), (v22 & 0xFFA50048) != 0)
         || (v23 = v22 & 0x180000) != 0 && v23 != 1572864) )
      {
        NtfsCompleteCreateRequest(v5, v6, Irp, 3221225485LL);
        if ( NtfsStatusDebugFlags )
        {
          v24 = 658130;
          goto LABEL_898;
        }
        return 3221225485LL;
      }
      if ( (v18 & 0x80) != 0 && (v17 < 0x44u || (*((_DWORD *)v16 + 15) & 1) != 0 && v17 < 0x58u) )
      {
        NtfsCompleteCreateRequest(v5, v6, Irp, 3221225485LL);
        if ( NtfsStatusDebugFlags )
        {
          v24 = 658148;
LABEL_898:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v24);
          return 3221225485LL;
        }
        return 3221225485LL;
      }
      if ( v18 < 0 && v17 < 0x4Cu )
      {
        NtfsCompleteCreateRequest(v5, v6, Irp, 3221225485LL);
        if ( NtfsStatusDebugFlags )
        {
          v24 = 658163;
          goto LABEL_898;
        }
        return 3221225485LL;
      }
      if ( (v18 & 0x100) == 0 )
      {
        v25 = (v18 & 0x80) != 0 ? *((_DWORD *)v16 + 15) : 0;
        if ( (v25 & 0xFFFFFFFE) != 0
          || ((v18 & 0x80) == 0 ? (LOBYTE(v26) = 0) : (v26 = *((_DWORD *)v16 + 15)),
              (v26 & 1) == 0 ? (LOBYTE(v27) = 0) : (v27 = *((_DWORD *)v16 + 19)),
              (v27 & 1) != 0 && (*((_DWORD *)v16 + 20) & 1) != 0 && (dword_1C00A45EC & 1) == 0) )
        {
          NewFile = -1073741637;
          NtfsCompleteCreateRequest(v5, v6, Irp, 3221225659LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0xA0B10u);
            return 3221225659LL;
          }
          return (unsigned int)NewFile;
        }
      }
      if ( (v18 & 0x100) == 0 )
      {
        if ( (v18 & 0x40) == 0 )
        {
LABEL_83:
          if ( (*(_DWORD *)(v294 + 24) & 0x40000) != 0
            && ((v18 & 1) != 0 || (v18 & 0x40) != 0 && (v16[28] & *(_WORD *)(*(_QWORD *)(a3 + 176) + 24LL) & 0xA00) != 0) )
          {
            NtfsCompleteCreateRequest(v5, v6, Irp, 3221226650LL);
            if ( NtfsStatusDebugFlags )
            {
              v30 = 658236;
LABEL_119:
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, v30);
              return 3221226650LL;
            }
            return 3221226650LL;
          }
          if ( (v18 & 8) != 0
            && *((__int64 *)v16 + 3) > 0
            && (v18 & 1) == 0
            && ((v18 & 0x40) == 0 || (v16[28] & *(_WORD *)(*(_QWORD *)(a3 + 176) + 24LL) & 0xA00) == 0) )
          {
            v31 = NtfsEffectiveMode((__int64)Irp);
            if ( !NtfsPrivilegeCheck(
                    28,
                    (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL)
                                                       + 32LL),
                    v31) )
            {
              NtfsCompleteCreateRequest(v5, v6, Irp, 3221225569LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000061, 0xA0B4Fu);
              return 3221225569LL;
            }
          }
          v32 = *v15;
          if ( ((*v15)[1] & 0x800) != 0 )
          {
            *(_DWORD *)(v5 + 280) = *((_DWORD *)v32 + 11);
            (*v15)[2] |= 0x400u;
            v32 = *(unsigned __int16 **)(a3 + 224);
          }
          if ( *((char *)v32 + 2) < 0 )
          {
            v32[2] |= 0x80u;
            v32 = *(unsigned __int16 **)(a3 + 224);
          }
          if ( *((char *)v32 + 2) >= 0 )
            LOBYTE(v33) = 0;
          else
            v33 = *((_DWORD *)v32 + 15);
          if ( (v33 & 1) != 0 )
          {
            *((_DWORD *)v32 + 16) |= 1u;
            *((_DWORD *)*v15 + 21) = 0;
          }
          goto LABEL_109;
        }
        if ( (*((_DWORD *)v16 + 14) & 0xFFA54048) != 0 )
        {
          *((_DWORD *)v16 + 14) &= 0xFFA54048;
          (*v15)[2] |= 0x40u;
          NewFile = -1073741637;
          NtfsCompleteCreateRequest(v5, v6, Irp, 3221225659LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0xA0B22u);
            return 3221225659LL;
          }
          return (unsigned int)NewFile;
        }
      }
      if ( (v18 & 0x40) != 0
        && (*((_DWORD *)v16 + 14) & 0x800) != 0
        && (*(_WORD *)(*(_QWORD *)(a3 + 176) + 24LL) & 0x4000) != 0 )
      {
        NewFile = -1073741637;
        NtfsCompleteCreateRequest(v5, v6, Irp, 3221225659LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0xA0B2Eu);
        return (unsigned int)NewFile;
      }
      goto LABEL_83;
    }
  }
LABEL_112:
  v35 = *(_QWORD *)(v6 + 176);
  if ( (*(_BYTE *)(v35 + 16) & 0x41) == 0x41
    || (v36 = *((_QWORD *)Irp + 11), v37 = v294, v36 > *(_QWORD *)(v294 + 7840))
    || v36 < 0 )
  {
    NtfsCompleteCreateRequest(v5, v6, Irp, 3221225485LL);
    if ( NtfsStatusDebugFlags )
    {
      v24 = 658320;
      goto LABEL_898;
    }
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v294 + 24) & 0x40000) != 0 )
  {
    if ( (*(_WORD *)(v35 + 24) & 0x4000) != 0 )
    {
      NtfsCompleteCreateRequest(v5, v6, Irp, 3221226650LL);
      if ( NtfsStatusDebugFlags )
      {
        v30 = 658334;
        goto LABEL_119;
      }
      return 3221226650LL;
    }
  }
  else if ( (*(_WORD *)(v35 + 24) & 0x4000) != 0 )
  {
    *(_DWORD *)(v35 + 16) |= 0x8000u;
  }
  v38 = *(_DWORD *)(v5 + 12);
  if ( (v38 & 1) == 0 )
  {
    LOBYTE(v13) = 1;
    return NtfsPostRequest((_DWORD *)v5, (__int64)Irp, v13, 0);
  }
  if ( (v38 & 0x200000) != 0 )
  {
    KeWaitForSingleObject(&NtfsEncryptionPendingEvent, Executive, 0, 0, 0LL);
    *(_DWORD *)(v5 + 12) &= ~0x200000u;
  }
  if ( *((_BYTE *)Irp + 68) )
  {
    NtfsCompleteCreateRequest(v5, v6, Irp, 3221225760LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0xA0BE1u);
    return 3221225760LL;
  }
  *(_QWORD *)(v5 + 200) = v6;
  v39 = *(_OWORD *)(*(_QWORD *)(v6 + 32) + 88LL);
  *(_OWORD *)v6 = v39;
  *(_OWORD *)v311 = v39;
  if ( (*(_BYTE *)(*(_QWORD *)(v6 + 176) + 2LL) & 2) != 0 )
  {
    *(_DWORD *)(v5 + 12) |= 0x100u;
    LOBYTE(v13) = 1;
  }
  else
  {
    if ( !*(_BYTE *)(v37 + 8481)
      && *(_DWORD *)(v37 + 8484) + *(_DWORD *)(v37 + 8492) <= (unsigned int)NtfsThrottleCreates )
    {
      goto LABEL_137;
    }
    LODWORD(v13) = 0;
  }
  NtfsFspCloseInternal(0, v37, v13, 0, 0);
LABEL_137:
  if ( (*(_DWORD *)(v5 + 12) & 0x100) != 0 )
  {
    LOBYTE(v13) = 1;
    NtfsAcquireExclusiveVcb(v5, v37, v13);
  }
  else
  {
    while ( 1 )
    {
      v47 = *(_DWORD *)(v5 + 284);
      if ( !v47 )
        break;
      v48 = v47 - 1;
      *(_DWORD *)(v5 + 284) = v48;
      v49 = *(void **)(v5 + 16LL * v48 + 296);
      if ( v49 )
      {
        CcUnpinData(v49);
        *(_QWORD *)(16LL * *(unsigned int *)(v5 + 284) + v5 + 296) = 0LL;
      }
    }
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(v37 + 2160), *(_BYTE *)(v5 + 12) & 1) )
      NtfsRaiseStatusInternal(v279, -1073741608, 0, 0, 1901966LL);
  }
  v41 = (unsigned int *)(v6 + 156);
  *(_DWORD *)(v6 + 156) |= 0x800u;
  v42 = *(unsigned int *)(v6 + 156);
  v43 = *(unsigned int *)(v37 + 4);
  if ( (v43 & 0x802) != 0 )
  {
    if ( (v43 & 0x800) != 0 && (*(_DWORD *)(v5 + 12) & 0x100) == 0 )
    {
      NtfsReleaseVcb(v43, v37);
      *v41 &= ~0x800u;
      *(_DWORD *)(v5 + 12) |= 0x100u;
      LOBYTE(v44) = 1;
      NtfsAcquireExclusiveVcb(v5, v37, v44);
      *v41 |= 0x800u;
      v43 = *(unsigned int *)(v37 + 4);
    }
    if ( (v43 & 0x800000) != 0 )
    {
      NewFile = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_147:
        v277 = NewFile;
        v287 = 512LL;
        v46 = 8;
        v5 = v279;
        v6 = v280;
        goto LABEL_607;
      }
      v45 = 658506;
    }
    else
    {
      v50 = *(_DWORD *)(v5 + 16);
      if ( (v50 & 0x400000) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          v43,
          v43,
          *(_DWORD *)(v37 + 24),
          (__int64)"NtfsCommonCreate denying access on tracked file for dismounted volume");
        v50 = *(_DWORD *)(v5 + 16);
      }
      if ( (v50 & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v51 = *(_QWORD *)(v37 + 248);
        v52 = *(unsigned __int16 *)(v51 + 6);
        if ( v52 > 0x40 || (v52 & 1) != 0 )
        {
          v53 = 0;
          LODWORD(v293) = 0;
          LOWORD(v52) = 0;
        }
        else
        {
          v53 = *(_WORD *)(v51 + 6);
          LODWORD(v293) = v53;
        }
        v323 = v53;
        v324 = v51 + 32;
        v327 = v51 + 32;
        CurrentThread = KeGetCurrentThread();
        v54 = (unsigned __int16)v52 >> 1;
        LODWORD(v276) = *(_DWORD *)(v37 + 4);
        LODWORD(v275) = v54;
        LODWORD(Timeout) = *(unsigned __int16 *)(v37 + 7936) >> 1;
        McTemplateU0ppwwd_EtwWriteTransfer(
          v54,
          &create_c3160,
          CurrentThread,
          v37,
          Timeout,
          *(_QWORD *)(v37 + 7944),
          v275,
          v51 + 32,
          v276);
      }
      NewFile = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_147;
      v45 = 658531;
    }
LABEL_146:
    NtfsStatusTraceAndDebugInternal(0LL, NewFile, v45);
    goto LABEL_147;
  }
  v55 = v6 + 176;
  Scb = *(_QWORD *)(v6 + 176);
  v56 = *(_BYTE *)(Scb + 19);
  v278 = v56;
  if ( *(_DWORD *)(v37 + 272) )
  {
    if ( (v57 = *(_DWORD *)(*(_QWORD *)(Scb + 8) + 16LL), (v57 & 0x116) != 0)
      || v56 != 1 && v56 < 6u
      || (*(_DWORD *)(Scb + 16) & 0x1000) != 0 )
    {
      if ( (*(_DWORD *)(v5 + 16) & 0x400000) != 0 )
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          v43,
          v57,
          v56,
          (__int64)"NtfsCommonCreate denying write access on tracked file for opened volume");
      NewFile = -1073740589;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_147;
      v45 = 658607;
      goto LABEL_146;
    }
  }
  if ( (v43 & 0x20) != 0 )
  {
    NewFile = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_147;
    v45 = 658617;
    goto LABEL_146;
  }
  if ( *(char *)(Scb + 2) >= 0 )
  {
    v42 = (unsigned int)v42 | 0x20;
    *v41 = v42;
  }
  if ( (*(_DWORD *)(Scb + 16) & 0x2000) != 0 )
    *v41 |= 0x40u;
  if ( *(_QWORD *)(v6 + 224) )
  {
    if ( v56 == 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA0CDDu);
LABEL_185:
      NewFile = -1073741811;
      goto LABEL_147;
    }
    if ( v56 != 2 )
    {
      NewFile = -1073741637;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_147;
      v45 = 658658;
      goto LABEL_146;
    }
  }
  if ( (*(_DWORD *)(v37 + 4) & 1) == 0 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 248) + 16LL) + 48LL) & 2) != 0 )
  {
    *(_DWORD *)(v5 + 4) |= 0x200000u;
    NtfsRaiseStatusInternal(v279, -1073741608, 0, 0, 658678LL);
  }
  if ( (v56 & 0xFA) == 0 && v56 != 1
    || (*(_DWORD *)(Scb + 16) & 8) != 0
    || (v42 = *(unsigned int *)(v5 + 420), (v42 & 0x10000) != 0)
    || *(_QWORD *)(v6 + 184)
    && ((v58 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(Scb + 8) + 8LL) + 16LL) | *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(Scb + 8) + 8LL)
                                                                                       + 24LL),
         (v58 & 0x2000000) != 0)
     || (v42 & 6) != 0
     || (v58 & 0x10D0116) != 0) )
  {
    *(_DWORD *)(v5 + 4) |= 0x10000u;
    v59 = v293;
    Scb = *(_QWORD *)(v293 + 176);
  }
  else
  {
    v59 = v293;
  }
  if ( (*(_BYTE *)(Scb + 2) & 2) != 0 )
  {
    LOBYTE(Scb) = 1;
    NtfsFspCloseInternal(0, v294, Scb, 0, 0);
  }
  v60 = (__int64 *)(v6 + 32);
  v61 = *(_QWORD *)(v6 + 32);
  v62 = *(_QWORD *)(v61 + 64);
  v63 = v302;
  if ( v62 )
  {
    *(_QWORD *)(v61 + 16) = *(_QWORD *)(v62 + 16);
    if ( *(_WORD *)v63 && **(_WORD **)(v63 + 8) == 58 && (unsigned __int8)(v278 - 2) <= 1u )
      *(_DWORD *)(v5 + 4) |= 0x10000u;
    v64 = *(_QWORD *)(*(_QWORD *)(*v60 + 64) + 32LL);
    v61 = *v60;
    if ( v64 && (*(_DWORD *)(v64 + 8) & 0x10) != 0 )
      *v41 |= 0x400000u;
  }
  if ( (*v41 & 0x40) != 0 )
  {
    v65 = *(_WORD *)v63;
    Scb = 65533LL;
    if ( ((*(_WORD *)v63 - 8) & 0xFFFD) != 0 )
    {
      if ( ((v65 - 16) & 0xFFFD) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA0D97u);
          NewFile = -1073741811;
          goto LABEL_147;
        }
        goto LABEL_185;
      }
      if ( v65 == 16 )
      {
        v66 = *(__int64 **)(v61 + 96);
        if ( !v66[1] )
        {
          v67 = *v66;
LABEL_231:
          v298 = v67;
          goto LABEL_232;
        }
      }
      if ( v65 != 18 || (v68 = *(__int64 **)(v61 + 96), *(__int64 *)((char *)v68 + 10)) )
      {
        if ( !*(_QWORD *)(v294 + 160) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA0D92u);
            NewFile = -1073741811;
            goto LABEL_147;
          }
          goto LABEL_185;
        }
        if ( (int)NtfsLookupObjectId(v5) < 0 )
        {
          NewFile = -1073741772;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_147;
          v45 = 658825;
          goto LABEL_146;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v294 + 8616));
        v61 = *v60;
        v5 = v279;
        v6 = v280;
LABEL_232:
        *(_QWORD *)(v61 + 96) = 0LL;
        *(_WORD *)(*v60 + 88) = 0;
        v69 = NtfsOpenFcbById(v5, (__int64)&NtfsEmptyString, 0, v6);
        NewFile = v69;
        v277 = v69;
        if ( v69 != 259 && v69 != 871 )
        {
          v42 = v293;
          v70 = *(_DWORD *)(v293 + 156);
          if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v55 + 8LL) + 8LL) + 12LL) & 1) != 0 )
            Scb = v70 & 0xFFFFFFEF;
          else
            Scb = v70 | 0x10u;
          *(_DWORD *)(v293 + 156) = Scb;
          *(_QWORD *)(*v60 + 96) = *(_QWORD *)(v42 + 8);
          *(_WORD *)(*v60 + 88) = *(_WORD *)v42;
        }
        v287 = 512LL;
LABEL_599:
        v46 = 8;
        goto LABEL_600;
      }
    }
    else
    {
      v68 = *(__int64 **)(v61 + 96);
      if ( v65 == 8 )
      {
        v67 = *v68;
        goto LABEL_231;
      }
    }
    v67 = *(__int64 *)((char *)v68 + 2);
    goto LABEL_231;
  }
  v71 = *(_WORD *)(v61 + 88);
  v72 = v61;
  Scb = v61;
  if ( v71 > 2u )
  {
    v73 = *(_WORD **)(v61 + 96);
    if ( v73[1] == 92 && *v73 == 92 )
    {
      *(_WORD *)(v61 + 88) = v71 - 2;
      memmove(*(void **)(*v60 + 96), (const void *)(*(_QWORD *)(*v60 + 96) + 2LL), *(unsigned __int16 *)(*v60 + 88));
      Scb = *v60;
      v72 = *v60;
      if ( *(_WORD *)(*v60 + 88) > 2u && *(_WORD *)(*(_QWORD *)(*v60 + 96) + 2LL) == 92 )
      {
        NewFile = -1073741773;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_147;
        v45 = 658909;
        goto LABEL_146;
      }
    }
  }
  v42 = *(unsigned __int16 *)(v72 + 88);
  if ( (_WORD)v42 )
  {
    if ( *(_QWORD *)(v72 + 64) && **(_WORD **)(v72 + 96) == 92 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA0DEBu);
        NewFile = -1073741811;
        goto LABEL_147;
      }
      goto LABEL_185;
    }
    if ( *(_WORD *)(*(_QWORD *)(v72 + 96) + 2 * (v42 >> 1) - 2) == 92 && (unsigned int)v42 > 2 )
    {
      *v41 |= 8u;
      v42 = 65534LL;
      *(_WORD *)(Scb + 88) -= 2;
      v74 = *(unsigned __int16 *)(*v60 + 88);
      if ( (_WORD)v74 )
      {
        if ( *(_WORD *)(*(_QWORD *)(*v60 + 96) + 2 * (v74 >> 1) - 2) == 92 )
        {
          NewFile = -1073741773;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_147;
          v45 = 658945;
          goto LABEL_146;
        }
      }
    }
  }
  v75 = *(_DWORD *)(v59 + 156);
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v55 + 8LL) + 8LL) + 12LL) & 1) != 0 )
    v76 = v75 & 0xFFFFFFEF;
  else
    v76 = v75 | 0x10;
  *(_DWORD *)(v59 + 156) = v76;
  StartingNode = NtfsFindStartingNode(
                   v5,
                   (__int64)Irp,
                   &RemainingName,
                   v322,
                   v300,
                   &v288,
                   &v300[1],
                   (unsigned __int16 *)v6);
  NewFile = StartingNode;
  v277 = StartingNode;
  if ( StartingNode < 0 || StartingNode == 259 || StartingNode == 871 )
  {
    v287 = 512LL;
    v46 = 8;
    goto LABEL_600;
  }
  if ( !RemainingName.Length )
  {
    v287 = 512LL;
    v46 = 8;
    goto LABEL_600;
  }
  v292 = StartingNode;
  *v41 |= 0x2000u;
  v78 = *v41;
  v287 = 512LL;
  while ( 1 )
  {
    v79 = 0LL;
    v325 = 0LL;
    if ( (v78 & 0x80000) == 0 )
    {
      if ( (v78 & 0x200) == 0 )
        goto LABEL_311;
      v42 = *(_QWORD *)(v6 + 184);
      v80 = *(_QWORD *)(v6 + 96);
      v305 = 0;
      v313 = 0;
      if ( !*(_QWORD *)(v80 + 320) || TxfUseCurrentFileInfo(v5, v80, 1, v42) )
      {
        v81 = *(_DWORD *)(v80 + 176);
        v305 = v81;
        v313 = *(_DWORD *)(v80 + 180);
      }
      else
      {
        TxfGetTransFileInfo(v80, &v305, &v313);
        LOWORD(v81) = v305;
      }
      if ( (v81 & 0x400) == 0 )
        goto LABEL_311;
    }
    v82 = 1;
    v289 = 1;
    v83 = *v41;
    if ( (*v41 & 0x80000) == 0 )
    {
      CurrentFileInfo = TxfGetCurrentFileInfo(v5, *(_QWORD *)(v6 + 96), 0, 1u, *(_QWORD *)(v6 + 184));
      NtfsLookupOpenReparseEcp(v5, v6, CurrentFileInfo, 0LL);
      if ( (*(_DWORD *)(*(_QWORD *)(v6 + 96) + 176LL) & 0x10000000) != 0
        && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(v6 + 200)) )
      {
        v85 = 1;
        v86 = *(_QWORD *)(v6 + 216);
        if ( v86 && (*(_DWORD *)(v86 + 20) & 2) != 0 )
        {
LABEL_278:
          *v41 &= ~0x20000u;
          goto LABEL_279;
        }
      }
      else
      {
        v85 = 0;
        v91 = *(_QWORD *)(v6 + 216);
        if ( !v91 || (*(_DWORD *)(v91 + 20) & 0x10) != 0 )
          goto LABEL_278;
      }
      *v41 |= 0x20000u;
LABEL_279:
      v87 = *v41;
      if ( v85 )
      {
        v89 = *(_QWORD *)(v6 + 216);
        if ( !v89 || (*(_DWORD *)(v89 + 20) & 4) == 0 )
          goto LABEL_289;
      }
      else
      {
        v88 = *(_QWORD *)(v6 + 216);
        if ( v88 && (*(_DWORD *)(v88 + 20) & 0x10) == 0 )
        {
LABEL_289:
          v90 = v87 | 0x40000;
          goto LABEL_290;
        }
      }
      v90 = v87 & 0xFFFBFFFF;
LABEL_290:
      *v41 = v90;
      LOBYTE(v83) = v90;
      if ( (v90 & 0x60000) != 0 )
      {
        v82 = 0;
        v289 = 0;
        if ( (v90 & 0x60000) != 0x60000 )
        {
          LOBYTE(v83) = v90;
          *v41 = v90 | 0x80000;
          v79 = RemainingName;
          v325 = RemainingName;
        }
      }
    }
    if ( v82 )
    {
      if ( (v83 & 0x10) != 0 )
      {
        v92 = *(_QWORD *)(v6 + 96);
        if ( (*(_DWORD *)(v92 + 176) & 0x10000000) != 0 )
          NtfsAccessCheck(v5, v6, v92, 0LL, (__int64)Irp, 32, 1, 0, 1);
        else
          NtfsAccessCheck(v5, v6, v92, 0LL, (__int64)Irp, 1179785, 1, 0, 0);
      }
      if ( *(_QWORD *)(v6 + 136) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0x104u, 0xA0F37u);
        NewFile = 260;
        v277 = 260;
        v46 = 8;
        v5 = v279;
        v6 = v280;
        goto LABEL_600;
      }
      v93 = *(_WORD *)(v6 + 66);
      v94 = *(_WORD *)(v6 + 64);
      v95 = v93 + v94;
      if ( v93 )
      {
        v95 += 4;
      }
      else if ( v94 )
      {
        v95 += 2;
      }
      if ( RemainingName.Length )
        v95 += 2;
      ReparsePointValue = NtfsGetReparsePointValue(
                            v5,
                            v6,
                            (__int64)Irp,
                            *(_QWORD *)(v6 + 96),
                            RemainingName.Length + v95,
                            0);
      NewFile = ReparsePointValue;
      v277 = ReparsePointValue;
      if ( ReparsePointValue < 0 || ReparsePointValue == 260 )
      {
        v46 = 8;
        goto LABEL_600;
      }
    }
LABEL_311:
    v97 = (__int64 *)(v6 + 96);
    v307 = (__int64 *)(v6 + 96);
    if ( (*(_DWORD *)(*(_QWORD *)(v6 + 96) + 176LL) & 0x10000000) == 0 )
    {
      NewFile = -1073741766;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA0F72u);
      v277 = -1073741766;
      v46 = 8;
      v5 = v279;
      v6 = v280;
      goto LABEL_600;
    }
    Path = RemainingName;
    FsRtlDissectName(&Path, &FirstName, &RemainingName);
    if ( RemainingName.Length && *RemainingName.Buffer == 92 )
    {
      NewFile = -1073741773;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0x442A9Bu);
      v277 = -1073741773;
      v46 = 8;
      v5 = v279;
      v6 = v280;
      goto LABEL_600;
    }
    if ( FirstName.Length > 0x1FEu )
    {
      if ( RemainingName.Length )
      {
        NewFile = -1073741766;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA0F90u);
        v277 = -1073741766;
        v46 = 8;
        v5 = v279;
        v6 = v280;
      }
      else
      {
        NewFile = -1073741773;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA0F8Cu);
        v277 = -1073741773;
        v46 = 8;
        v5 = v279;
        v6 = v280;
      }
      goto LABEL_600;
    }
    if ( FirstName.Length == 2 && *FirstName.Buffer == 46 )
    {
      if ( RemainingName.Length )
      {
        NewFile = -1073741766;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA0F9Eu);
        v277 = -1073741766;
        v46 = 8;
        v5 = v279;
        v6 = v280;
      }
      else
      {
        NewFile = -1073741773;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA0FA6u);
        v277 = -1073741773;
        v46 = 8;
        v5 = v279;
        v6 = v280;
      }
      goto LABEL_600;
    }
    Scb = NtfsCreateScb(v5, *v97, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
    v301 = Scb;
    if ( (*(_DWORD *)(*(_QWORD *)(Scb + 176) + 16LL) & 0x400) != 0 )
    {
      v98 = *(_QWORD *)(v6 + 232);
      if ( v98 && *(_WORD *)v98 >= 8u && (*(_DWORD *)(v98 + 4) & 0x10) != 0 )
      {
        NewFile = -1073740614;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00004BA, 0xA0FD1u);
        v277 = -1073740614;
        v46 = 8;
        v5 = v279;
        v6 = v280;
        goto LABEL_600;
      }
      *v41 |= 0x1000u;
    }
    v321 = (_QWORD *)(v6 + 128);
    v99 = *(_QWORD *)(v6 + 128);
    if ( v99 && !*(_WORD *)(Scb + 640) && *(_WORD *)(v99 + 640) )
      NtfsUpdateNormalizedName(v5, 0);
    v100 = v288;
    if ( v288 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v288 + 48) + 4LL) & 0x20100) == 0 && (*v41 & 0x201000) == 0 )
      {
        v101 = *(_DWORD *)(v6 + 84);
        if ( v101 )
        {
          if ( !RemainingName.Length
            && (*(_DWORD *)(v288 + 4) & 0x20) == 0
            && (*v41 & 1) == 0
            && (*(_BYTE *)(*(_QWORD *)(v288 + 192) + 65LL) & 3) != 2 )
          {
            v299 = *(_DWORD *)(v6 + 80);
            v102 = (_DWORD *)(v294 + 4992);
            if ( *(_WORD *)(*(_QWORD *)(v288 + 24) + 640LL) )
            {
              PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x18uLL, 0x3066744Eu);
              v104 = PoolWithTag;
              if ( PoolWithTag )
              {
                v105 = v299;
                PoolWithTag[4] = v299;
                PoolWithTag[5] = v101;
                *((_QWORD *)PoolWithTag + 1) = v100;
                if ( (!v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40000000) != 0 )
                {
                  v106 = *(unsigned __int16 *)(v100 + 72) >> 1;
                  McTemplateU0pddpw_EtwWriteTransfer(
                    v106,
                    v105,
                    (__int64)v102,
                    v105,
                    v101,
                    v100,
                    v106,
                    *(_QWORD *)(v100 + 80));
                }
                v107 = v102 + 4;
                ExAcquirePushLockSharedEx(v102 + 4, 0LL);
                if ( v102[2] == 1 )
                {
                  ExReleasePushLockEx(v102 + 4, 0LL);
                  ExAcquirePushLockExclusiveEx(v102 + 4, 0LL);
                  if ( v102[2] == 1 )
                    NtfsExpandHashTable(v102);
                }
                v108 = v104[4];
                v109 = v108 & (*v102 - 1);
                if ( v109 < v102[1] )
                  v109 = v108 & (2 * *v102 - 1);
                v110 = &v102[2 * (v109 >> 10)];
                v111 = 16LL * (v109 & 0x3FF);
                ExAcquirePushLockExclusiveEx(v111 + *((_QWORD *)v110 + 3) + 8LL, 0LL);
                *(_QWORD *)v104 = *(_QWORD *)(v111 + *((_QWORD *)v110 + 3));
                *(_QWORD *)(v111 + *((_QWORD *)v110 + 3)) = v104;
                ExReleasePushLockEx(v111 + *((_QWORD *)v110 + 3) + 8LL, 0LL);
                ExReleasePushLockEx(v107, 0LL);
                *(_DWORD *)(v100 + 184) = v299;
                v97 = v307;
                if ( (*(_DWORD *)(v100 + 4) & 0x20) == 0 )
                  _InterlockedOr((volatile signed __int32 *)(v100 + 4), 0x20u);
                v79 = v325;
                v5 = v279;
                v6 = v280;
              }
              else
              {
                v97 = v307;
              }
            }
          }
        }
      }
    }
    v112 = v321;
    if ( *v321 )
    {
      *v41 &= ~0x400u;
      v113 = *v41;
      v114 = v293;
    }
    else
    {
      v114 = v293;
      v113 = *(_DWORD *)(v293 + 156);
    }
    if ( (v113 & 0x2000) == 0 )
    {
      NtfsReleaseFcbWithPaging(v5, *(_QWORD *)(*v112 + 176LL));
      *v112 = 0LL;
      v113 = *(_DWORD *)(v114 + 156);
    }
    if ( (v113 & 0x10) != 0 )
      NtfsAccessCheck(v5, v6, *v97, 0LL, (__int64)Irp, 32, 1, 0, 1);
    v315 = 0;
    v115 = 1;
    v290 = 1;
    v116 = 1;
    v283 = 1;
    Length = FirstName.Length;
    if ( !FirstName.Length || (FirstName.Length & 1) != 0 )
      break;
    v118 = FirstName.Length >> 1;
    v42 = 0LL;
    v315 = 0;
    while ( (unsigned int)v42 < v118 )
    {
      LOWORD(v299) = 0;
      Scb = (unsigned __int16)FirstName.Buffer[(unsigned int)v42];
      LOWORD(v299) = Scb;
      if ( (unsigned __int16)Scb <= 0xFFu
        && (Scb & 0x80u) == 0LL
        && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + Scb) & 4) == 0
        || (_DWORD)Scb == 58
        || (_DWORD)Scb == 92 )
      {
        v116 = 0;
        v283 = 0;
        break;
      }
      if ( (_DWORD)Scb != 46 )
        v115 = 0;
      v290 = v115;
      v42 = (unsigned int)(v42 + 1);
      v315 = v42;
    }
    if ( v115 )
    {
      if ( v118 - 1 <= 1 )
        v116 = 0;
      v283 = v116;
    }
    if ( !v116 )
      goto LABEL_591;
    v119 = ListEntry;
    if ( !ListEntry )
    {
      ++unk_1C00A9314;
      v120 = ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
      if ( !v120 )
      {
        ++unk_1C00A9318;
        v120 = (PSLIST_ENTRY)unk_1C00A9330(unk_1C00A9324, unk_1C00A932C, unk_1C00A9328);
      }
      ListEntry = v120;
      memset(&v120[5].Next + 1, 0, 0x118uLL);
      *v120 = 0LL;
      v120[1] = 0LL;
      v120[2] = 0LL;
      v120[3] = 0LL;
      v120[4] = 0LL;
      v120[5].Next = 0LL;
      v120[6].Next = v120 + 7;
      *((_WORD *)&v120[20].Next + 4) = 3;
      v119 = ListEntry;
      Length = FirstName.Length;
    }
    v41 = (unsigned int *)(v6 + 156);
    v122 = 0;
    if ( (*(_DWORD *)(v6 + 156) & 0x20) != 0
      && ((v121 = *(_QWORD *)(v6 + 232)) != 0 && *(_WORD *)v121 >= 8u && (*(_DWORD *)(v121 + 4) & 8) != 0
       || (*(_DWORD *)(*(_QWORD *)(v301 + 176) + 16LL) & 0x400) == 0) )
    {
      v122 = 1;
    }
    v320 = v122;
    v123 = Length + 66;
    LODWORD(v307) = v123;
    if ( v123 > v296 )
    {
      Scb = 0xFFFFLL;
      if ( v123 > 0xFFFF )
      {
        IndexEntry = 0;
        v125 = v301;
        goto LABEL_417;
      }
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
      }
      v126 = 2 * v123;
      v127 = 2 * v123;
      v128 = 0xFFFF;
      if ( v127 < 0xFFFF )
        v128 = v126;
      LODWORD(v307) = v128;
      P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v128, 0x4146744Eu);
      v296 = v128;
    }
    v125 = v301;
    v129 = P;
    *(_QWORD *)P = *(_QWORD *)(*(_QWORD *)(v301 + 176) + 8LL);
    v129[32] = (unsigned __int8)(FirstName.Length >> 1);
    memmove(v129 + 33, FirstName.Buffer, FirstName.Length);
    IndexEntry = NtfsFindIndexEntry(v5, v125, (int)v129, v122, (__int64)v330, &Bcb, &v318, v119);
LABEL_417:
    v291 = IndexEntry;
    v130 = v293;
    v42 = *(unsigned int *)(v293 + 156);
    if ( IndexEntry )
      v42 = (unsigned int)v42 | 0x4000;
    else
      LODWORD(v42) = v42 & 0xFFFFBFFF;
    *(_DWORD *)(v293 + 156) = v42;
    if ( *(_DWORD *)(v5 + 24) )
    {
      NtfsCheckpointCurrentTransaction(v5);
      NtfsReleaseSharedResources(v5);
      v42 = *(unsigned int *)(v130 + 156);
    }
    *v41 = v42 & 0xFFEFFFFF;
    if ( *(_QWORD *)(v125 + 512) )
    {
      v132 = 0;
      if ( (v42 & 0x20) != 0
        && ((v131 = *(_QWORD *)(v6 + 232)) != 0 && *(_WORD *)v131 >= 8u && (*(_DWORD *)(v131 + 4) & 8) != 0
         || (*(_DWORD *)(*(_QWORD *)(v125 + 176) + 16LL) & 0x400) == 0) )
      {
        v132 = 1;
      }
      v133 = TxfCheckPathComponent(
               v5,
               v6,
               v125,
               &FirstName,
               v42 & 0x4000,
               RemainingName.Length == 0,
               v278,
               *(_BYTE *)(*(_QWORD *)(v6 + 176) + 2LL) & 4,
               v42 & 0x400000,
               v132,
               &v298,
               &v285,
               &v284);
      NewFile = v133;
      v277 = v133;
      if ( v284 )
        *v41 |= 0x200000u;
      if ( v133 )
      {
        if ( v133 != -1 )
        {
          v46 = 8;
          goto LABEL_600;
        }
        if ( v285 )
        {
          *v41 |= 0x400000u;
          v134 = *v41;
        }
        else
        {
          v134 = *(_DWORD *)(v130 + 156);
        }
        *v41 = v134 | 0x4000;
        HIDWORD(v330[0]) = 0;
        NtfsRemoveFromFileRecordCache(v5, *(_DWORD *)(*(_QWORD *)(v301 + 176) + 8LL));
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v135 = 0LL;
        v318 = 0LL;
        NtfsReleaseFcbWithPaging(v5, *(_QWORD *)(v6 + 96));
        *(_QWORD *)(v6 + 96) = 0LL;
        v125 = 0LL;
        v301 = 0LL;
        *v41 &= ~0x400u;
        v136 = *v41 | 0x100000;
        *v41 = v136;
        v137 = RemainingName.Length;
        if ( !RemainingName.Length )
        {
          *v41 = v136 | 0x40;
          v138 = NtfsOpenFcbById(v5, (__int64)v322, 0, v6);
          NewFile = v138;
          v277 = v138;
          if ( v138 == 259 || v138 == 871 || (v139 = *(_QWORD *)(v6 + 112)) == 0 )
          {
            v46 = 8;
          }
          else
          {
            v46 = 8;
            SetFlagInterlocked((unsigned int *)(v139 + 8), 8u);
          }
          goto LABEL_600;
        }
        goto LABEL_449;
      }
      v125 = v301;
    }
    v137 = RemainingName.Length;
    v135 = v318;
LABEL_449:
    v78 = *v41;
    v140 = *v41;
    if ( (*v41 & 0x4000) != 0 )
    {
      if ( (v140 & 0xA0000) != 0x80000 )
      {
        if ( (v78 & 0x100000) == 0
          && (v78 & 0x20) != 0
          && ((v141 = *(_QWORD *)(v6 + 232)) != 0 && *(_WORD *)v141 >= 8u && (*(_DWORD *)(v141 + 4) & 8) != 0
           || (*(_DWORD *)(*(_QWORD *)(v125 + 176) + 16LL) & 0x400) == 0) )
        {
          memmove(FirstName.Buffer, (const void *)(v135 + 82), FirstName.Length);
        }
        goto LABEL_484;
      }
      RemainingName = v79;
    }
    else if ( (v140 & 0xC0000) == 0x80000 )
    {
      RemainingName = v79;
    }
    else
    {
      if ( v137 || (*(_BYTE *)(*(_QWORD *)(v6 + 176) + 2LL) & 4) != 0 )
      {
        NewFile = -1073741766;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA11B5u);
        v277 = -1073741766;
        v46 = 8;
        v5 = v279;
        v6 = v280;
        goto LABEL_600;
      }
      v42 = *(_QWORD *)(v6 + 184);
      v142 = *(_QWORD *)(v6 + 96);
      v306 = 0;
      v316 = 0;
      if ( !*(_QWORD *)(v142 + 320) || TxfUseCurrentFileInfo(v5, v142, 1, v42) )
      {
        v143 = *(_DWORD *)(v142 + 176);
        v306 = v143;
        v316 = *(_DWORD *)(v142 + 180);
      }
      else
      {
        TxfGetTransFileInfo(v142, &v306, &v316);
        LOWORD(v143) = v306;
      }
      if ( (v143 & 0x400) != 0 )
      {
        v144 = TxfGetCurrentFileInfo(v5, *(_QWORD *)(v6 + 96), 0, 1u, *(_QWORD *)(v6 + 184));
        if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(v144) )
        {
          NewFile = -1073741183;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000281, 0xA11CBu);
          v277 = -1073741183;
          v46 = 8;
          v5 = v279;
          v6 = v280;
          goto LABEL_600;
        }
      }
      if ( v278 == 1 || v278 == 4 )
      {
        NewFile = -1073741772;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xA11D0u);
        v277 = -1073741772;
        v46 = 8;
        v5 = v279;
        v6 = v280;
        goto LABEL_600;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v6 + 176) + 16LL) & 1) != 0 && v278 == 5 )
      {
        NewFile = -1073741773;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA11D8u);
        v277 = -1073741773;
        v46 = 8;
        v5 = v279;
        v6 = v280;
        goto LABEL_600;
      }
      if ( (*(_DWORD *)(v294 + 4) & 0x2000000) != 0 )
      {
        NewFile = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xA11DDu);
        v277 = -1073741662;
        v46 = 8;
        v5 = v279;
        v6 = v280;
        goto LABEL_600;
      }
      v125 = v301;
LABEL_484:
      v145 = *v41;
      *v41 &= ~0x80000u;
      if ( !RemainingName.Length )
      {
        if ( (v145 & 0x4000) != 0 )
        {
          v146 = ListEntry;
          v314 = 0;
          if ( (*((_BYTE *)&ListEntry[20].Next + 10) & 1) != 0 )
          {
            ExReleasePushLockEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
            *((_WORD *)&v146[20].Next + 5) &= ~1u;
          }
          if ( v146[22].Next )
          {
            ExAcquirePushLockSharedEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
            _InterlockedDecrement((volatile signed __int32 *)&v146[22].Next[1].Next + 3);
            ExReleasePushLockEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
            Next = v146[22].Next;
            if ( LOWORD(Next->Next) == 1794 )
              v148 = (struct _ERESOURCE *)(*((_QWORD *)&Next[6].Next + 1) + 64LL);
            else
              v148 = (struct _ERESOURCE *)*((_QWORD *)&Next->Next + 1);
            ExReleaseResourceLite(v148);
            v146[22].Next = 0LL;
            v5 = v279;
            v6 = v280;
          }
          v149 = 0;
          v314 = 0;
          while ( v149 < *((unsigned __int16 *)&v146[20].Next + 4) )
          {
            v150 = (unsigned __int64)v149 << 6;
            v151 = *(_SLIST_ENTRY **)((char *)&v146[6].Next->Next + v150);
            if ( v151 )
            {
              CcUnpinData(v151);
              *(_SLIST_ENTRY **)((char *)&v146[6].Next->Next + v150) = 0LL;
            }
            v314 = ++v149;
          }
          v152 = v146[6].Next;
          if ( v152 != &v146[7] )
            ExFreePoolWithTag(v152, 0);
          v153 = v146[1].Next;
          if ( v153 )
          {
            CcUnpinData(v153);
            v146[1].Next = 0LL;
          }
          v154 = (void *)*((_QWORD *)&v146[2].Next + 1);
          if ( v154 )
          {
            CcUnpinData(v154);
            *((_QWORD *)&v146[2].Next + 1) = 0LL;
          }
          v155 = (void *)*((_QWORD *)&v146[4].Next + 1);
          if ( v155 )
          {
            CcUnpinData(v155);
            *((_QWORD *)&v146[4].Next + 1) = 0LL;
          }
          v156 = ListEntry;
          ++unk_1C00A931C;
          if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) < unk_1C00A9310 )
          {
            ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, v156);
          }
          else
          {
            ++unk_1C00A9320;
            unk_1C00A9338(v156);
          }
          ListEntry = 0LL;
          v157 = v301;
          *(_QWORD *)(v6 + 128) = v301;
          if ( *(_QWORD *)(v6 + 136) && ((*(_DWORD *)(v6 + 152) - 68) & 0xFFFFFFFD) == 0 )
          {
            v158 = v281;
            if ( !*(_QWORD *)(v6 + 208) )
              v158 = 0;
            LOBYTE(v281) = v158;
          }
          v159 = v318;
          NewFile = NtfsOpenFile(
                      v5,
                      (unsigned __int64)Irp,
                      v157,
                      v318,
                      (__int64)&Bcb,
                      (__int64)&FirstName,
                      v322,
                      v300[0],
                      v330,
                      v6,
                      (struct _KTHREAD *)&v300[1],
                      (char *)&v281);
          v277 = NewFile;
          if ( NewFile == -1073741792 )
          {
            v277 = NtfsFillStatInfoFromMftRecord(v5, *(_DWORD *)(v6 + 152), v159);
            if ( v277 < 0 )
            {
              LOBYTE(v281) = 1;
              NewFile = NtfsOpenFile(
                          v5,
                          (unsigned __int64)Irp,
                          v157,
                          v159,
                          (__int64)&Bcb,
                          (__int64)&FirstName,
                          v322,
                          v300[0],
                          v330,
                          v6,
                          (struct _KTHREAD *)&v300[1],
                          (char *)&v281);
              v277 = NewFile;
            }
            else
            {
              BYTE1(v281) = 1;
              NewFile = v277;
              if ( NtfsStatusDebugFlags && v277 && v277 != 294 && (unsigned int)(v277 - 298) > 1 && v277 != 259 )
                NtfsStatusTraceAndDebugInternal(0LL, v277, 0xA12FCu);
              v160 = Irp;
              *((_DWORD *)Irp + 12) = v277;
              *((_QWORD *)v160 + 7) = **(unsigned int **)(v6 + 144);
              v5 = v279;
              v6 = v280;
            }
          }
        }
        else
        {
          *(_QWORD *)(v6 + 128) = v125;
          if ( *(_QWORD *)(v6 + 136) )
          {
            NewFile = -1073741772;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xA1297u);
            v277 = -1073741772;
            v5 = v279;
            v6 = v280;
            *v41 |= 2u;
          }
          else
          {
            NewFile = NtfsCreateNewFile(
                        v5,
                        Irp,
                        v125,
                        (struct _KTHREAD *)P,
                        v311,
                        (const void **)&FirstName,
                        (__int64)v322,
                        v300[0],
                        (LONGLONG)&ListEntry,
                        v6,
                        (LONGLONG)&v300[1]);
            v277 = NewFile;
            *v41 |= 2u;
          }
        }
        v161 = v294;
        if ( NewFile >= 0 && *(_QWORD *)(v6 + 184) && NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryTxf(v161);
        goto LABEL_599;
      }
      if ( (v145 & 0x100000) == 0 )
      {
        v162 = *(_DWORD *)(*(_QWORD *)(v125 + 176) + 8LL);
        v163 = *(_DWORD *)(v5 + 284);
        if ( v163 == 1 )
          goto LABEL_538;
        if ( *(_DWORD *)(v5 + 284) == 2 )
          goto LABEL_537;
        if ( *(_DWORD *)(v5 + 284) == 3 )
          goto LABEL_536;
        if ( *(_DWORD *)(v5 + 284) != 4 )
          goto LABEL_544;
        v164 = v5 + 336;
        if ( *(_DWORD *)(*(_QWORD *)(v5 + 336) + 44LL) != v162 )
        {
LABEL_536:
          v164 = v5 + 320;
          if ( *(_DWORD *)(*(_QWORD *)(v5 + 320) + 44LL) != v162 )
          {
LABEL_537:
            v164 = v5 + 304;
            if ( *(_DWORD *)(*(_QWORD *)(v5 + 304) + 44LL) != v162 )
            {
LABEL_538:
              v164 = v5 + 288;
              if ( *(_DWORD *)(*(_QWORD *)(v5 + 288) + 44LL) == v162 )
                goto LABEL_539;
LABEL_544:
              v298 = *(_QWORD *)v135;
              v286 = *(_BYTE *)(v135 + 81);
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
              }
              v318 = 0LL;
              goto LABEL_547;
            }
          }
        }
LABEL_539:
        if ( v164 )
        {
          v165 = *(void **)(v164 + 8);
          if ( v165 )
          {
            CcUnpinData(v165);
            *(_QWORD *)(v164 + 8) = 0LL;
            v163 = *((_DWORD *)v312 + 71);
          }
          v166 = (unsigned int)(v163 - 1);
          *(_DWORD *)(v5 + 284) = v166;
          if ( v5 + 16 * (v166 + 18) != v164 )
            *(_OWORD *)v164 = *(_OWORD *)(v5 + 16 * ((unsigned int)(v163 - 1) + 18LL));
        }
        goto LABEL_544;
      }
LABEL_547:
      v167 = ListEntry;
      v317 = 0;
      if ( (*((_BYTE *)&ListEntry[20].Next + 10) & 1) != 0 )
      {
        ExReleasePushLockEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
        *((_WORD *)&v167[20].Next + 5) &= ~1u;
      }
      if ( v167[22].Next )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)&v167[22].Next[1].Next + 3);
        ExReleasePushLockEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
        v168 = v167[22].Next;
        if ( LOWORD(v168->Next) == 1794 )
          v169 = (struct _ERESOURCE *)(*((_QWORD *)&v168[6].Next + 1) + 64LL);
        else
          v169 = (struct _ERESOURCE *)*((_QWORD *)&v168->Next + 1);
        ExReleaseResourceLite(v169);
        v167[22].Next = 0LL;
        v5 = v279;
        v6 = v280;
      }
      v170 = 0;
      v317 = 0;
      while ( v170 < *((unsigned __int16 *)&v167[20].Next + 4) )
      {
        v171 = (unsigned __int64)v170 << 6;
        v172 = *(_SLIST_ENTRY **)((char *)&v167[6].Next->Next + v171);
        if ( v172 )
        {
          CcUnpinData(v172);
          *(_SLIST_ENTRY **)((char *)&v167[6].Next->Next + v171) = 0LL;
        }
        v317 = ++v170;
      }
      v173 = v167[1].Next;
      if ( v173 )
      {
        CcUnpinData(v173);
        v167[1].Next = 0LL;
      }
      v174 = (void *)*((_QWORD *)&v167[2].Next + 1);
      if ( v174 )
      {
        CcUnpinData(v174);
        *((_QWORD *)&v167[2].Next + 1) = 0LL;
      }
      v175 = (void *)*((_QWORD *)&v167[4].Next + 1);
      if ( v175 )
      {
        CcUnpinData(v175);
        *((_QWORD *)&v167[4].Next + 1) = 0LL;
      }
      *v167 = 0LL;
      v167[1] = 0LL;
      v167[2] = 0LL;
      v167[3] = 0LL;
      v167[4] = 0LL;
      v167[5].Next = 0LL;
      v176 = v301;
      *(_QWORD *)(v6 + 128) = v301;
      v288 = NtfsOpenSubdirectory(v5, v176, &v298, (int)&FirstName, v286, v6, (__int64 *)&v300[1]);
      v41 = (unsigned int *)(v6 + 156);
      *(_DWORD *)(v6 + 156) |= 0x200u;
      v178 = v288;
      if ( v288
        && ((*(_DWORD *)(v288 + 4) & 1) != 0
         || (*(_BYTE *)(*(_QWORD *)(v288 + 192) + 65LL) & 3) != 0
         && (v177 = *(unsigned int *)(*(_QWORD *)(v288 + 48) + 4LL), (v177 & 0x20) != 0))
        || !*(_WORD *)(*(_QWORD *)(v6 + 96) + 188LL) )
      {
        if ( !TxfCheckOpenThroughDeletedComponent(v5, v6, *(_QWORD *)(v6 + 96)) )
        {
          NewFile = -1073741738;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA1247u);
          v277 = -1073741738;
          v46 = 8;
          v5 = v279;
          v6 = v280;
          goto LABEL_600;
        }
        v178 = v288;
      }
      if ( v178 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v178 + 48) + 4LL) & 0x20100) == 0 && (*v41 & 0x200000) == 0 )
        {
          NtfsInsertPrefix(v177, v178, Scb);
          v178 = v288;
        }
        *(_OWORD *)(v178 + 152) = *(_OWORD *)v330;
        *(_QWORD *)(v178 + 168) = v331;
        if ( (*(_BYTE *)(*(_QWORD *)(v288 + 192) + 65LL) & 3) == 2 )
        {
          *v41 |= 1u;
          v179 = *v41;
        }
        else
        {
          v42 = v293;
          v179 = *(_DWORD *)(v293 + 156);
        }
        v78 = v179 & 0xFFFFDFFF;
        *v41 = v78;
      }
      else
      {
        *v41 |= 0x2000u;
        v78 = *v41;
      }
    }
  }
  v283 = 0;
LABEL_591:
  NewFile = -1073741773;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA1038u);
  v277 = -1073741773;
  v46 = 8;
  v5 = v279;
  v6 = v280;
LABEL_600:
  if ( !NewFile )
  {
    if ( v292 <= 0 || (NewFile = 0, v292 == 264) )
      NewFile = v292;
    v277 = NewFile;
  }
  if ( NewFile == 259 || NewFile == 871 )
  {
    v5 = 0LL;
    v279 = 0LL;
    Irp = 0LL;
    v6 = 0LL;
    v280 = 0LL;
  }
  else
  {
LABEL_607:
    *(_DWORD *)(v6 + 156) |= 0x100u;
    v180 = *(_QWORD *)(v5 + 136);
    v181 = *(_DWORD *)(v180 + 20);
    if ( v181 < 0 )
    {
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v181 >= 0xFFFFFFED
        || v181 == -1073741802
        || (unsigned int)(v181 + 2147483643) <= 1
        || v181 == -1073741807
        || v181 == -1073741608 )
      {
        v273 = v279;
      }
      else
      {
        v273 = v279;
        NtfsStatusTraceAndDebugInternal(v279, v181, 0xA1350u);
      }
      NtfsRaiseStatusInternal(v273, *(_DWORD *)(*(_QWORD *)(v5 + 136) + 20LL), 0, 0, 660304LL);
    }
    if ( NewFile < 0 && *(_DWORD *)(v180 + 24) )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v277 < 0xFFFFFFED
        && v277 != -1073741802
        && (unsigned int)(v277 + 2147483643) > 1
        && v277 != -1073741807
        && v277 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(v279, v277, 0xA1350u);
      }
      NtfsRaiseStatusInternal(v279, v277, 0, 0, 660304LL);
    }
    v182 = *(_QWORD *)(v5 + 96);
    v183 = *(unsigned int *)(v5 + 16);
    if ( (v183 & 0x80000) == 0 )
    {
      if ( *(_QWORD *)(v5 + 264) )
      {
        NtfsWriteUsnJournalChanges(v5);
        v183 = *((unsigned int *)v312 + 4);
      }
      if ( (v183 & 4) != 0 )
        NtfsUpdateStandardInformationForExclusiveFcbs(v5, v183, Scb, v42);
      NtfsCommitCurrentTransaction(v5);
      while ( 1 )
      {
        v184 = *(_QWORD **)(v5 + 160);
        if ( v184 == (_QWORD *)(v5 + 160) )
          break;
        v189 = v184 - 2;
        NtfsAcquireExclusiveScbEx((_QWORD *)v5, v184[2], 4);
        v190 = *(v184 - 2);
        v191 = (_QWORD *)*(v184 - 1);
        if ( *(_QWORD **)(*v189 + 8LL) != v189 || (_QWORD *)*v191 != v189 )
          __fastfail(3u);
        *v191 = v190;
        *(_QWORD *)(v190 + 8) = v191;
        v192 = v189[4];
        v193 = *(_DWORD *)(v192 + 620);
        if ( *(_DWORD *)(v192 + 616) > v193 )
        {
          *(_DWORD *)(v192 + 616) = v193;
          v192 = v189[4];
        }
        *(_DWORD *)(v192 + 620) = -1;
        NtfsReleaseFcbEx(v5, *(_QWORD *)(v189[4] + 176LL), 0);
        v194 = *v184;
        v195 = (_QWORD *)v184[1];
        if ( *(_QWORD **)(*v184 + 8LL) != v184 || (_QWORD *)*v195 != v184 )
          __fastfail(3u);
        *v195 = v194;
        *(_QWORD *)(v194 + 8) = v195;
        if ( *((_DWORD *)v189 + 10) == 32 )
          ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v184 - 2);
        else
          ExFreePoolWithTag(v184 - 2, 0);
      }
      *(_QWORD *)(v5 + 176) = 0LL;
      if ( !*(_DWORD *)(v182 + 4832) )
      {
        v185 = *(_DWORD *)(v5 + 4);
        if ( (v185 & 0x2000) != 0 )
        {
          *(_DWORD *)(v5 + 4) = v185 & 0xFFFFDFFF;
          NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v182 + 40) + 176LL), 0);
        }
      }
      *(_DWORD *)(v5 + 4) &= ~0x2000u;
      for ( i = NtfsFindRollbackStructByType((_QWORD **)(v5 + 224), 1831, 0LL);
            i;
            i = NtfsFindRollbackStructByType((_QWORD **)(v5 + 224), 1831, (__int64)i) )
      {
        v187 = i[10];
        if ( v187 )
        {
          i[3] = *(_QWORD *)(v187 + 24);
          v188 = *(_QWORD *)(v187 + 184);
          if ( v187 == *(_QWORD *)(v188 + 48) || v187 == *(_QWORD *)(v188 + 208) )
          {
            FsRtlTruncateLargeMcb((PLARGE_MCB)(v187 + 624), 0LL);
            FsRtlTruncateLargeMcb((PLARGE_MCB)(v187 + 656), 0LL);
          }
          i[4] = *(_QWORD *)(v187 + 32);
          i[5] = *(_QWORD *)(v187 + 40);
          i[6] = *(_QWORD *)(v187 + 448);
          i[7] = *(_QWORD *)(v187 + 456);
          if ( (*(_DWORD *)(*(_QWORD *)(v187 + 176) + 4LL) & 4) != 0 )
          {
            i[8] = 0x7FFFFFFFFFFFFFFFLL;
            i[9] = 0LL;
          }
          *((_DWORD *)i + 22) = *(_DWORD *)(v187 + 192) & 0x208;
        }
      }
    }
  }
  v196 = Irp;
  v312 = Irp;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  v197 = ListEntry;
  if ( ListEntry )
  {
    if ( (*((_BYTE *)&ListEntry[20].Next + 10) & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      *((_WORD *)&v197[20].Next + 5) &= ~1u;
    }
    if ( v197[22].Next )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)&v197[22].Next[1].Next + 3);
      ExReleasePushLockEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      v198 = v197[22].Next;
      if ( LOWORD(v198->Next) == 1794 )
        v199 = (struct _ERESOURCE *)(*((_QWORD *)&v198[6].Next + 1) + 64LL);
      else
        v199 = (struct _ERESOURCE *)*((_QWORD *)&v198->Next + 1);
      ExReleaseResourceLite(v199);
      v197[22].Next = 0LL;
      NewFile = v277;
      v5 = v279;
      v6 = v280;
    }
    for ( j = 0; j < *((unsigned __int16 *)&v197[20].Next + 4); ++j )
    {
      v201 = (unsigned __int64)j << 6;
      v202 = *(_SLIST_ENTRY **)((char *)&v197[6].Next->Next + v201);
      if ( v202 )
      {
        CcUnpinData(v202);
        *(_SLIST_ENTRY **)((char *)&v197[6].Next->Next + v201) = 0LL;
      }
    }
    v203 = v197[6].Next;
    if ( v203 != &v197[7] )
      ExFreePoolWithTag(v203, 0);
    v204 = v197[1].Next;
    if ( v204 )
    {
      CcUnpinData(v204);
      v197[1].Next = 0LL;
    }
    v205 = (void *)*((_QWORD *)&v197[2].Next + 1);
    if ( v205 )
    {
      CcUnpinData(v205);
      *((_QWORD *)&v197[2].Next + 1) = 0LL;
    }
    v206 = (void *)*((_QWORD *)&v197[4].Next + 1);
    if ( v206 )
    {
      CcUnpinData(v206);
      *((_QWORD *)&v197[4].Next + 1) = 0LL;
    }
    v207 = ListEntry;
    ++unk_1C00A931C;
    if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) < unk_1C00A9310 )
    {
      ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, v207);
    }
    else
    {
      ++unk_1C00A9320;
      unk_1C00A9338(v207);
    }
    v196 = v312;
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( NewFile == 259 )
    return (unsigned int)NewFile;
  if ( NewFile != 871 )
  {
    v208 = (_DWORD *)(v6 + 156);
    if ( (*(_DWORD *)(v6 + 156) & 0x400) != 0 )
    {
      v209 = *(_QWORD *)(v6 + 128);
      if ( !v209 || (v210 = *(_QWORD *)(v209 + 176), v210 == *(_QWORD *)(v6 + 96)) )
      {
        v212 = *(_QWORD *)(v6 + 96);
        if ( v212 )
        {
          NtfsReleaseFcbWithPaging(v5, v212);
          *(_QWORD *)(v6 + 96) = 0LL;
        }
      }
      else
      {
        NtfsReleaseFcbWithPaging(v5, v210);
      }
    }
    if ( NewFile < 0 || NewFile == 260 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v6 + 176) + 16LL) & 0x10000) != 0 && NewFile != -1073739511 )
      {
        v248 = *(_QWORD *)(v6 + 104);
        if ( v248 )
        {
          if ( (v249 = *(_DWORD *)(v248 + 248), v249 == 128) && *(_WORD *)v248 == 1797
            || v249 == 160
            && *(_WORD *)(v248 + 256) == 8
            && **(_QWORD **)(v248 + 264) == 0x30003300490024LL
            && (unsigned __int16)(*(_WORD *)v248 - 1795) <= 1u )
          {
            FsRtlCheckOplockEx((POPLOCK)(v248 + 88), *(PIRP *)(v5 + 104), 4u, 0LL, 0LL, 0LL);
          }
        }
      }
      if ( (*v208 & 0x100) != 0 )
      {
        v42 = *(_QWORD *)(v6 + 104);
        if ( v42 )
        {
          if ( *(_QWORD *)(v6 + 112) )
            NtfsBackoutFailedOpensPriv(
              v5,
              *(_QWORD *)(*(_QWORD *)(v6 + 176) + 48LL),
              *(_QWORD *)(v6 + 96),
              v42,
              v6 + 112);
        }
      }
      v250 = *(_QWORD *)(v6 + 96);
      if ( v250 )
      {
        v251 = *(_DWORD *)(v250 + 8);
        if ( v251 == 6 || !v251 )
        {
          NtfsReleaseFcbEx(v5, v250, 0);
        }
        else
        {
          if ( *(_QWORD *)(v6 + 104) )
            v250 = *(_QWORD *)(v6 + 104);
          NtfsTeardownStructures(v5, v250, 0LL);
        }
      }
      if ( NewFile == -1073741432 || NewFile == -1073741608 || NewFile == 260 )
      {
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL) + 16LL) = *(_DWORD *)(v6 + 40);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL) + 20LL) = *(_DWORD *)(v6 + 44);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 16LL) = *(_DWORD *)(v6 + 48);
      }
      v252 = v311;
      v253 = (void *)*((_QWORD *)v311 + 1);
      if ( v253 && *(void **)(v302 + 8) != v253 )
      {
        ExFreePoolWithTag(v253, 0);
        *((_QWORD *)v252 + 1) = 0LL;
      }
      v213 = v302;
      *(_OWORD *)(*(_QWORD *)(v6 + 32) + 88LL) = *(_OWORD *)v302;
      *(_DWORD *)(v5 + 4) &= ~1u;
    }
    else
    {
      if ( !BYTE1(v281) )
      {
        v211 = *(_QWORD *)(v6 + 104);
        if ( *(_WORD *)(v211 + 256) && *(_DWORD *)(v211 + 248) == 128 && NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryNamedStreams(v294, *(_QWORD *)(*(_QWORD *)(v6 + 104) + 32LL));
        if ( (unsigned int)dword_1C00A30C8 > 5 )
        {
          HighLimit = 0LL;
          LowLimit = 0LL;
          IoGetStackLimits(&LowLimit, &HighLimit);
          if ( (unsigned __int64)&HighLimit - LowLimit >= 0x200 )
          {
            NtfsTelemetryCreateFile(v294, v6, v278);
          }
          else
          {
            _InterlockedIncrement(&dword_1C00A3D24);
            NewFile = v277;
            v5 = v279;
            v6 = v280;
          }
        }
        else
        {
          _InterlockedIncrement(&TelemetryGlobalData);
          NewFile = v277;
          v5 = v279;
          v6 = v280;
        }
      }
      if ( *(_QWORD *)(v6 + 208) )
        NtfsQueryInformationForCreate(v5);
      v213 = *(_QWORD *)(v302 + 8);
      if ( v213 && v213 != *((_QWORD *)v311 + 1) && v213 != *(_QWORD *)(*(_QWORD *)(v6 + 32) + 96LL) )
        ExFreePoolWithTag((PVOID)v213, 0);
      v42 = *(_QWORD *)(v6 + 136);
      if ( v42 )
      {
        if ( !BYTE1(v281) )
        {
          StatLxInfo = 0;
          LODWORD(v293) = **(_DWORD **)(v6 + 144);
          if ( *(_DWORD *)(v6 + 152) == 34 )
          {
            NtfsFillNetworkOpenInfo(v5, v6, 0LL, v42, *(_QWORD **)(v6 + 104), 0LL);
            *((_QWORD *)Irp + 7) = 56LL;
            **(_DWORD **)(v6 + 144) = 56;
          }
          else if ( *(_DWORD *)(v6 + 152) == 68 )
          {
            NtfsQueryStatInfo(
              v5,
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL) + 32,
              0,
              *(_QWORD *)(v6 + 104),
              (void *)v42,
              (__int64)&v293,
              0LL,
              1);
            *((_QWORD *)Irp + 7) = 72LL;
            **(_DWORD **)(v6 + 144) = 72;
          }
          else
          {
            v213 = (unsigned int)(*(_DWORD *)(v6 + 152) - 70);
            if ( *(_DWORD *)(v6 + 152) == 70 )
            {
              StatLxInfo = NtfsQueryStatLxInfo(
                             v5,
                             *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 8LL) + 8LL) + 32,
                             0,
                             *(_QWORD *)(v6 + 104),
                             v42,
                             (__int64)&v293,
                             0LL);
              if ( StatLxInfo >= 0 )
              {
                *((_QWORD *)Irp + 7) = 96LL;
                **(_DWORD **)(v6 + 144) = 96;
              }
            }
            else if ( *(_DWORD *)(v6 + 152) == 71 )
            {
              StatLxInfo = NtfsQueryCaseSensitiveInfo(
                             v5,
                             (_DWORD)Irp,
                             *(_QWORD *)(v6 + 104),
                             v6,
                             0LL,
                             v42,
                             (__int64)&v293);
              v232 = *(_DWORD **)(v6 + 144);
              if ( StatLxInfo < 0 )
              {
                *v232 = 0;
                *((_QWORD *)v196 + 7) = 0LL;
              }
              else
              {
                *v232 -= v293;
                v213 = *(_QWORD *)(v6 + 144);
                *((_QWORD *)v196 + 7) = *(unsigned int *)v213;
              }
            }
            else
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0913u);
              StatLxInfo = -1073741811;
              v5 = v279;
              v6 = v280;
            }
          }
          v277 = StatLxInfo;
          v233 = *(_QWORD *)(v6 + 104);
          if ( !*(_DWORD *)(v233 + 200) && !*(_DWORD *)(*(_QWORD *)(v233 + 176) + 260LL) )
          {
            memset(ConstantNameA, 0, sizeof(ConstantNameA));
            ++unk_1C00A9294;
            v235 = ExpInterlockedPopEntrySList(&NtfsCloseEntryLookasideList);
            if ( !v235 )
            {
              ++unk_1C00A9298;
              v235 = (PSLIST_ENTRY)unk_1C00A92B0(unk_1C00A92A4, unk_1C00A92AC, unk_1C00A92A8);
            }
            if ( v235 )
            {
              *v235 = 0LL;
              v235[1] = 0LL;
              v235[2] = 0LL;
              v235[3] = 0LL;
              v235[4] = 0LL;
              v235[5].Next = 0LL;
              *((_QWORD *)&v235->Next + 1) = v235;
              v235->Next = v235;
              *((_QWORD *)&v235[1].Next + 1) = v235 + 1;
              v235[1].Next = v235 + 1;
              v235[2].Next = (_SLIST_ENTRY *)v233;
              *((_BYTE *)&v235[3].Next + 8) = 5;
              NtfsIncrementCloseCounts(v234, v233, 1, 0);
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v233 + 176) + 104LL) + 8LL));
              v236 = *(_QWORD *)(v233 + 176);
              v237 = (__int64 *)(v233 + 160);
              v238 = *(_QWORD *)(v233 + 160);
              if ( v238 != v236 + 64 )
              {
                v239 = *(__int64 ***)(v233 + 168);
                if ( *(__int64 **)(v238 + 8) != v237
                  || *v239 != v237
                  || (*v239 = (__int64 *)v238,
                      *(_QWORD *)(v238 + 8) = v239,
                      v240 = *(_QWORD *)(v233 + 176) + 64LL,
                      v241 = *(__int64 ***)(*(_QWORD *)(v233 + 176) + 72LL),
                      *v241 != (__int64 *)v240) )
                {
                  __fastfail(3u);
                }
                *v237 = v240;
                *(_QWORD *)(v233 + 168) = v241;
                *v241 = v237;
                *(_QWORD *)(v240 + 8) = v237;
                v236 = *(_QWORD *)(v233 + 176);
              }
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v236 + 104) + 8LL));
              if ( v5 && (v244 = *(_OWORD **)(v5 + 112)) != 0LL )
              {
                *(_OWORD *)&ConstantNameA[8] = *v244;
                *(_QWORD *)ConstantNameA = &ConstantNameA[8];
                v245 = &ConstantNameA[8];
              }
              else
              {
                ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v243, v242);
                if ( ActivityIdThread )
                {
                  *(_OWORD *)&ConstantNameA[8] = *ActivityIdThread;
                  v245 = &ConstantNameA[8];
                }
                else
                {
                  v245 = 0LL;
                }
                *(_QWORD *)ConstantNameA = v245;
              }
              v247 = IoSetActivityIdThread(v245);
              NtfsQueueClose(v5, (__int64)v235, 1);
              IoClearActivityIdThread(v247);
            }
            else
            {
              NtfsTeardownStructures(v5, *(_QWORD *)(v6 + 96), 0LL);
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
            NtfsStatusTraceAndDebugInternal(0LL, StatLxInfo, 0xA1533u);
          }
          *((_DWORD *)Irp + 12) = StatLxInfo;
          NewFile = StatLxInfo;
          v5 = v279;
          v6 = v280;
        }
      }
      else
      {
        v214 = (__int64 *)(v6 + 112);
        v215 = *(_QWORD *)(*(_QWORD *)(v6 + 112) + 72LL);
        v288 = v215;
        v216 = (__int64 *)(v6 + 176);
        if ( (*(_BYTE *)(*(_QWORD *)(v6 + 176) + 2LL) & 2) != 0 )
        {
          LOBYTE(Scb) = 1;
          NtfsDeleteInternalAttributeStream(v5, *(_QWORD *)(v6 + 104), Scb, 0LL);
          v215 = v288;
        }
        v321 = (_QWORD *)(v5 + 4);
        if ( (*(_DWORD *)(v5 + 4) & 1) != 0 )
        {
          v213 = *(unsigned int *)(*v214 + 4);
          if ( (v213 & 2) != 0 )
          {
            if ( v215 )
            {
              --*(_WORD *)(*(_QWORD *)(v6 + 96) + 188LL);
              SetFlagInterlocked((unsigned int *)(v288 + 4), 1u);
              if ( (*(_BYTE *)(*(_QWORD *)(v288 + 192) + 65LL) & 3) != 0 )
                *(_DWORD *)(*(_QWORD *)(v288 + 48) + 4LL) |= 0x20u;
            }
          }
          else
          {
            SetFlagInterlocked((unsigned int *)(*(_QWORD *)(v6 + 104) + 192LL), 2u);
          }
        }
        if ( (*v208 & 0x20) != 0 )
        {
          v213 = *v214;
          if ( (*(_DWORD *)(*v214 + 4) & 1) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v213 + 4), 1u);
          v6 = v280;
          v5 = v279;
          NewFile = v277;
        }
        v217 = *(_QWORD *)(v6 + 232);
        if ( v217 && *(_WORD *)v217 >= 8u && (*(_DWORD *)(v217 + 4) & 8) != 0 )
          SetFlagInterlocked((unsigned int *)(*v214 + 4), 0x4000000u);
        if ( (*v208 & 0x10) != 0 )
          SetFlagInterlocked((unsigned int *)(*v214 + 4), 0x80u);
        NtfsSetCcbAccessFlags(v213, (__int64)Irp, v6);
        v218 = *v216;
        v219 = v294;
        if ( (*(_DWORD *)(v218 + 16) & 0x1000) != 0 )
        {
          v213 = *v214 + 4;
          if ( (*(_BYTE *)v213 & 0xA) != 0xA )
          {
            v220 = *(_QWORD *)(v6 + 96);
            if ( v220 != *(_QWORD *)(*(_QWORD *)(v294 + 136) + 176LL)
              && v220 != *(_QWORD *)(*(_QWORD *)(v294 + 152) + 176LL)
              && v220 != *(_QWORD *)(*(_QWORD *)(v294 + 160) + 176LL) )
            {
              *v208 |= 4u;
              if ( (*(_DWORD *)v321 & 1) == 0 )
                SetFlagInterlocked((unsigned int *)v213, 0x40000u);
              if ( v288 )
              {
                v221 = *(_QWORD *)(v288 + 24);
                if ( v221 )
                {
                  v222 = *(_BYTE *)(*(_QWORD *)(v221 + 176) + 36LL);
                  if ( (unsigned __int8)(v222 - 1) <= 6u )
                  {
                    CurrentProcess = IoGetCurrentProcess();
                    ProcessImageFileName = PsGetProcessImageFileName(CurrentProcess);
                    FsLibTelemetryAddDeleteFileTableEntry(v219 + 9624, ProcessImageFileName, v222);
                  }
                }
              }
            }
          }
        }
        v225 = *v214;
        if ( (*(_DWORD *)(*v214 + 4) & 8) == 0 )
        {
          v226 = *(_QWORD *)(v6 + 224);
          v42 = 1024LL;
          if ( !v226 || (*(_WORD *)(v226 + 2) & 0x400) == 0 )
          {
            v227 = *(_QWORD *)(v6 + 104);
            v228 = v227 + 256;
            if ( *(_WORD *)(v227 + 256) )
            {
              if ( *(_DWORD *)(v227 + 248) == 128 )
              {
                v229 = *(_DWORD *)(v227 + 496);
                if ( (v229 & 0x1A00) != 0 )
                {
                  if ( (v229 & 0x200) != 0 )
                  {
                    v46 = 6;
                  }
                  else
                  {
                    v230 = (v229 >> 1) & 0x400 | 0x800;
                    if ( (v229 & 0x1000) == 0 )
                      v230 = (v229 >> 1) & 0x400;
                    LODWORD(v287) = v230;
                  }
                  NtfsReportDirNotify(
                    v5,
                    *(_QWORD *)(v225 + 72),
                    v219,
                    v225 + 16,
                    *(unsigned __int16 *)(v225 + 32),
                    v228,
                    v287,
                    v46,
                    0LL,
                    0LL);
                }
              }
            }
          }
        }
        *(_DWORD *)(*(_QWORD *)(v6 + 104) + 496LL) &= 0xFFFFE1FF;
      }
    }
    if ( (*(_DWORD *)(v6 + 156) & 0x800) != 0 && (*(_DWORD *)(v5 + 16) & 0x20) == 0 )
    {
      NtfsReleaseVcb(v213, v294);
      *(_DWORD *)(v6 + 156) &= ~0x800u;
    }
  }
  if ( NewFile == 259 || NewFile == 871 )
    return (unsigned int)NewFile;
  if ( NewFile < 0 )
  {
    v254 = *(struct _KTRANSACTION **)(v6 + 184);
    if ( v254 )
    {
      if ( !TmIsTransactionActive(v254) )
      {
        NewFile = -1072103421;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0xA15D1u);
        v277 = -1072103421;
        v5 = v279;
        v6 = v280;
      }
    }
  }
  if ( (*(_DWORD *)(v5 + 4) & 1) == 0 )
    goto LABEL_833;
  if ( NewFile >= 0 )
  {
    NewFile = NtfsCompleteLargeAllocation(
                v5,
                (_DWORD)Irp,
                v288,
                *(_QWORD *)(v6 + 104),
                *(_QWORD *)(v6 + 112),
                *(_DWORD *)(v6 + 156));
    v277 = NewFile;
    if ( !NewFile )
    {
      if ( v292 > 0 && v292 != 264 )
      {
        v255 = 0LL;
        NewFile = 0;
        v277 = 0;
        goto LABEL_835;
      }
      NewFile = v292;
      v277 = v292;
    }
LABEL_833:
    if ( NewFile >= 0 )
    {
      v255 = 0LL;
LABEL_835:
      v256 = *(_QWORD *)(v6 + 176);
      v257 = *(_QWORD *)(v256 + 48);
      if ( *(_QWORD *)(v257 + 40) )
      {
        v258 = *(_QWORD *)(v257 + 24);
        TransactionObject = 0LL;
        TransactionParameterBlock = IoGetTransactionParameterBlock(*(PFILE_OBJECT *)(v256 + 48));
        if ( TransactionParameterBlock )
          TransactionObject = TransactionParameterBlock->TransactionObject;
        if ( TransactionObject )
        {
          if ( TransactionObject != (PVOID)TxfGetWriteLockTransaction(v258)
            || *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v258 + 512) + 64LL) + 144LL) >= 2u )
          {
            goto LABEL_867;
          }
LABEL_849:
          if ( **(_QWORD **)(v257 + 40) )
          {
            v265 = FsRtlChangeBackingFileObject(0LL, (PFILE_OBJECT)v257, ChangeDataControlArea, 0);
            LODWORD(v255) = v265;
            if ( NtfsStatusDebugFlags
              && v265
              && v265 != 294
              && v265 - 298 > 1
              && v265 < 0xFFFFFFED
              && v265 != -1073741802
              && v265 + 2147483643 > 1
              && v265 != -1073741807
              && v265 != 259
              && v265 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v265, 0x50814u);
            }
            v6 = v280;
            v5 = v279;
            NewFile = v277;
          }
          if ( (int)v255 >= 0 )
          {
            v266 = *(_QWORD *)(v258 + 280);
            v267 = *(_DWORD *)(v266 + 68);
            if ( TransactionObject )
              v268 = v267 | 2;
            else
              v268 = v267 & 0xFFFFFFFD;
            *(_DWORD *)(v266 + 68) = v268;
          }
        }
        else
        {
          v261 = *(_QWORD *)(v258 + 512);
          if ( v261 )
          {
            v262 = *(_QWORD *)(v261 + 64);
            if ( *(_QWORD *)(v262 + 24) )
            {
              ExAcquireResourceSharedLite(*(PERESOURCE *)(v262 + 136), 1u);
              v263 = *(_QWORD *)(*(_QWORD *)(v258 + 512) + 64LL);
              v264 = *(_QWORD *)(v263 + 24);
              if ( v264 )
                v255 = *(_QWORD *)(v264 + 232);
              ExReleaseResourceLite(*(PERESOURCE *)(v263 + 136));
            }
          }
          if ( !v255 && (*(_DWORD *)(*(_QWORD *)(v258 + 280) + 68LL) & 2) != 0 )
            goto LABEL_849;
        }
      }
    }
  }
LABEL_867:
  if ( (*(_DWORD *)(v5 + 12) & 2) != 0 || *(_QWORD *)(v6 + 136) )
  {
    v270 = v277;
    if ( NtfsStatusDebugFlags
      && v277
      && v277 != 294
      && (unsigned int)(v277 - 298) > 1
      && (unsigned int)v277 < 0xFFFFFFED
      && v277 != -1073741802
      && (unsigned int)(v277 + 2147483643) > 1
      && v277 != -1073741807
      && v277 != 259
      && v277 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(v279, v277, 0xA600Du);
    }
    v271 = v277 >= 0;
    LOBYTE(v42) = 1;
    v272 = 0LL;
  }
  else
  {
    v269 = *(_DWORD *)(v5 + 16);
    if ( (v269 & 1) != 0 )
    {
      *(_DWORD *)(v5 + 16) = v269 | 2;
      return (unsigned int)NewFile;
    }
    v270 = v277;
    if ( NtfsStatusDebugFlags
      && v277
      && v277 != 294
      && (unsigned int)(v277 - 298) > 1
      && (unsigned int)v277 < 0xFFFFFFED
      && v277 != -1073741802
      && (unsigned int)(v277 + 2147483643) > 1
      && v277 != -1073741807
      && v277 != 259
      && v277 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(v279, v277, 0xA6024u);
    }
    v271 = v277 >= 0;
    v272 = Irp;
    LOBYTE(v42) = Irp != 0LL;
  }
  NtfsExtendedCompleteRequestInternal(v279, (__int64)v272, v270, v42, v271);
  return v270;
}
