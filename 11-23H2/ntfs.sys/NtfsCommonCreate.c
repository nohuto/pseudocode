/*
 * XREFs of NtfsCommonCreate
 * Callers:
 *     NtfsCommonCreateCallout
 *     NtfsCommonQueryOpen
 *     NtfsFsdCreate
 *     NtfsFspDispatch
 * Callees:
 *     __security_check_cookie
 *     FsLibTelemetryAddDeleteFileTableEntry
 *     McTemplateU0pddpw_EtwWriteTransfer
 *     McTemplateU0pppppeddddd_EtwWriteTransfer
 *     McTemplateU0pppppwddddd_EtwWriteTransfer
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     memcmp
 *     memmove
 *     memset
 *     NtfsAccessCheck
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedVcbEx
 *     NtfsAddScbToFspClose
 *     NtfsBackoutFailedOpensPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupIndexContext
 *     NtfsCommitCurrentTransaction
 *     NtfsCompleteCreateRequest
 *     NtfsCompleteLargeAllocation
 *     NtfsCreateNewFile
 *     NtfsCreateScb
 *     NtfsDeleteInternalAttributeStream
 *     NtfsEffectiveMode
 *     NtfsExpandHashTable
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFillNetworkOpenInfo
 *     NtfsFillStatInfoFromMftRecord
 *     NtfsFindIndexEntry
 *     NtfsFindRollbackStructByType
 *     NtfsFindStartingNode
 *     NtfsFspCloseInternal
 *     NtfsGetReparsePointValue
 *     NtfsIncrementCloseCounts
 *     NtfsInsertPrefix
 *     NtfsLookupObjectId
 *     NtfsLookupOpenReparseEcp
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsOpenSubdirectory
 *     NtfsPostRequest
 *     NtfsPrivilegeCheck
 *     NtfsQueryCaseSensitiveInfo
 *     NtfsQueryInformationForCreate
 *     NtfsQueryInformationForQueryOpen
 *     NtfsQueryStatInfo
 *     NtfsQueryStatLxInfo
 *     NtfsQueueClose
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbWithPaging
 *     NtfsReleaseSharedResources
 *     NtfsReleaseVcb
 *     NtfsRemoveFromFileRecordCache
 *     NtfsReportDirNotify
 *     NtfsSetCcbAccessFlags
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTelemetryCreateFile
 *     NtfsTelemetryGuard
 *     NtfsTelemetryNamedStreams
 *     NtfsTelemetryTxf
 *     NtfsUpdateNormalizedName
 *     NtfsUpdateStandardInformationForExclusiveFcbs
 *     NtfsWriteUsnJournalChanges
 *     SetFlagInterlocked
 *     TxfCheckOpenThroughDeletedComponent
 *     TxfCheckPathComponent
 *     TxfGetCurrentFileInfo
 *     TxfGetTransFileInfo
 *     TxfGetWriteLockTransaction
 *     TxfUseCurrentFileInfo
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
  _ECP_LIST *v12; // rcx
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
  signed int v27; // ebx
  __int64 v29; // r10
  unsigned int v30; // r8d
  KPROCESSOR_MODE v31; // al
  unsigned __int16 *v32; // rcx
  int v33; // eax
  void *v34; // rcx
  __int64 *v35; // rbx
  __int64 v36; // rcx
  PIO_APC_ROUTINE UserApcRoutine; // rax
  int v38; // eax
  __int128 v39; // xmm0
  __int64 v40; // r14
  char v41; // r8
  int v42; // eax
  int *v43; // r15
  int v44; // r9d
  int v45; // r10d
  int v46; // r9d
  int v47; // r14d
  _DWORD *v48; // r12
  __int64 v49; // r8
  unsigned int v50; // eax
  unsigned __int16 v51; // cx
  __int64 v52; // r8
  unsigned __int8 v53; // dl
  unsigned int v54; // r8d
  int v55; // r9d
  int v56; // edx
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // r8
  __int16 v60; // dx
  __int64 *v61; // rax
  __int64 v62; // rax
  __int64 *v63; // rax
  signed int v64; // eax
  __int64 v65; // rdx
  int v66; // eax
  unsigned int v67; // eax
  unsigned __int16 v68; // ax
  __int64 v69; // rdx
  _WORD *v70; // r8
  unsigned __int64 v71; // r9
  unsigned __int64 v72; // rcx
  int v73; // edx
  unsigned int v74; // edx
  int StartingNode; // eax
  int v76; // ecx
  unsigned __int64 v77; // rax
  __int64 *v78; // r12
  UNICODE_STRING v79; // xmm6
  __int64 *v80; // r14
  __int64 v81; // r9
  __int64 v82; // rbx
  int v83; // ecx
  char v84; // bl
  int v85; // eax
  int CurrentFileInfo; // eax
  char v87; // r9
  __int64 v88; // r8
  __int64 v89; // rdx
  int v90; // ecx
  unsigned int v91; // ecx
  __int64 *v92; // r8
  __int16 v93; // cx
  int ReparsePointValue; // eax
  __int16 *Scb; // r14
  __int64 v96; // rcx
  __int64 v97; // rdx
  _QWORD *v98; // r14
  int v99; // r12d
  int v100; // r13d
  __int64 v101; // rbx
  _DWORD *PoolWithTag; // rax
  __int64 v103; // rdx
  _DWORD *v104; // r15
  __int64 v105; // rcx
  __int64 v106; // rsi
  int v107; // edx
  unsigned int v108; // ecx
  __int64 v109; // rdi
  __int64 v110; // rbx
  __int64 *v111; // r14
  char v112; // r10
  char v113; // r11
  USHORT Length; // r15
  unsigned int v115; // ebx
  unsigned int v116; // r9d
  __int64 v117; // r8
  int v118; // eax
  _QWORD *v119; // r12
  _OWORD *v120; // rbx
  __int64 v121; // rax
  char v122; // r14
  unsigned int v123; // ebx
  unsigned __int8 IndexEntry; // al
  PIRP v125; // rbx
  __int64 v126; // r14
  int v127; // edx
  unsigned int v128; // eax
  unsigned int v129; // ebx
  _WORD *v130; // r15
  unsigned __int8 v131; // r9
  unsigned int v132; // ecx
  unsigned int v133; // ecx
  int v134; // r10d
  unsigned int v135; // eax
  __int64 v136; // rax
  int v137; // r9d
  signed int v138; // eax
  __int64 v139; // rbx
  int v140; // eax
  signed int v141; // eax
  __int64 v142; // rcx
  int v143; // eax
  __int64 v144; // rax
  __int64 v145; // r9
  __int64 v146; // rbx
  int v147; // ecx
  ULONG v148; // eax
  unsigned int v149; // eax
  _WORD *v150; // rbx
  _QWORD *v151; // r14
  __int64 v152; // rcx
  _ERESOURCE *v153; // rcx
  unsigned int v154; // r14d
  unsigned __int64 v155; // r15
  void *v156; // rcx
  char *v157; // rcx
  void *v158; // rcx
  void *v159; // rcx
  void *v160; // rcx
  __int64 v161; // r14
  char v162; // al
  int *v163; // r15
  PIRP v164; // r14
  __int64 v165; // r14
  int v166; // edx
  int v167; // ecx
  int v168; // ecx
  int v169; // ecx
  int v170; // ecx
  __int64 v171; // rbx
  void *v172; // rcx
  _OWORD *v173; // rcx
  _WORD *v174; // rbx
  _QWORD *v175; // r14
  __int64 v176; // rcx
  _ERESOURCE *v177; // rcx
  unsigned int v178; // r14d
  unsigned __int64 v179; // r15
  void *v180; // rcx
  void *v181; // rcx
  void *v182; // rcx
  void *v183; // rcx
  __int64 v184; // r14
  __int64 v185; // rcx
  int v186; // r8d
  _QWORD *v187; // rdx
  __int64 v188; // rax
  __int64 v189; // r13
  _QWORD *v190; // r12
  int v191; // eax
  _QWORD *i; // r13
  __int64 v193; // r15
  __int64 v194; // rax
  _QWORD *v195; // r15
  __int64 v196; // rcx
  _QWORD *v197; // rax
  __int64 v198; // rax
  unsigned int v199; // ecx
  __int64 v200; // rcx
  _QWORD *v201; // rax
  __int64 v202; // r13
  _WORD *v203; // r15
  __int64 v204; // rcx
  _ERESOURCE *v205; // rcx
  unsigned int j; // r13d
  unsigned __int64 v207; // r12
  void *v208; // rcx
  char *v209; // rcx
  void *v210; // rcx
  void *v211; // rcx
  void *v212; // rcx
  _DWORD *v213; // r12
  __int64 v214; // rax
  __int64 *v215; // r15
  __int64 v216; // rdx
  __int64 v217; // rax
  volatile signed __int32 *v218; // rcx
  _QWORD *v219; // r9
  __int64 v220; // r15
  _QWORD *v221; // rdx
  __int64 v222; // r13
  __int64 v223; // rax
  unsigned int *v224; // rcx
  __int64 v225; // r11
  __int64 v226; // r8
  __int64 v227; // rax
  PEPROCESS CurrentProcess; // rax
  const char *ProcessImageFileName; // rax
  __int64 v230; // r10
  __int64 v231; // rax
  __int64 v232; // rax
  _WORD *v233; // r8
  unsigned int v234; // edx
  int v235; // eax
  int v236; // r14d
  __int64 *v237; // rbx
  _DWORD *v238; // rax
  __int64 v239; // rbx
  _OWORD *v240; // rax
  __int64 v241; // rcx
  __int64 v242; // r15
  __int64 *v243; // rcx
  __int64 v244; // rdx
  __int64 **v245; // rax
  __int64 v246; // rax
  __int64 **v247; // rdx
  _OWORD *v248; // rax
  const GUID *v249; // rcx
  LPCGUID ActivityIdThread; // rax
  const GUID *v251; // rbx
  __int64 v252; // r14
  int v253; // eax
  _QWORD *v254; // r9
  __int64 v255; // rdx
  int v256; // eax
  __int64 v257; // r14
  void *v258; // rcx
  _KTRANSACTION *v259; // rcx
  __int64 v260; // r13
  __int64 v261; // rax
  _FILE_OBJECT *v262; // r15
  __int64 FsContext; // r14
  PVOID TransactionObject; // r12
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax
  __int64 v266; // rax
  __int64 v267; // rcx
  __int64 v268; // rcx
  __int64 v269; // rax
  unsigned __int32 v270; // eax
  __int64 v271; // rcx
  int v272; // eax
  unsigned int v273; // eax
  int v274; // eax
  unsigned int v275; // ebx
  BOOL v276; // eax
  _IRP *v277; // rdx
  char v278; // r9
  __int64 v279; // rbx
  PLARGE_INTEGER Timeout; // [rsp+98h] [rbp-2A8h]
  __int64 v281; // [rsp+A8h] [rbp-298h]
  __int64 v282; // [rsp+B8h] [rbp-288h]
  int v283; // [rsp+E8h] [rbp-258h]
  unsigned __int8 v284; // [rsp+ECh] [rbp-254h]
  _LIST_ENTRY *v285; // [rsp+F0h] [rbp-250h]
  __int64 v286; // [rsp+F8h] [rbp-248h]
  __int64 v287; // [rsp+100h] [rbp-240h] BYREF
  PIRP Irp; // [rsp+108h] [rbp-238h]
  char v289; // [rsp+110h] [rbp-230h]
  unsigned __int8 v290; // [rsp+111h] [rbp-22Fh]
  char v291; // [rsp+112h] [rbp-22Eh] BYREF
  char v292; // [rsp+113h] [rbp-22Dh] BYREF
  unsigned __int8 v293; // [rsp+114h] [rbp-22Ch]
  __int64 v294; // [rsp+118h] [rbp-228h] BYREF
  __int64 v295; // [rsp+120h] [rbp-220h]
  unsigned __int64 v296; // [rsp+128h] [rbp-218h]
  _QWORD *v297; // [rsp+130h] [rbp-210h] BYREF
  char v298; // [rsp+138h] [rbp-208h]
  char v299; // [rsp+139h] [rbp-207h]
  int v300; // [rsp+13Ch] [rbp-204h]
  PVOID Entry; // [rsp+140h] [rbp-200h] BYREF
  unsigned __int16 v302; // [rsp+148h] [rbp-1F8h]
  PVOID Bcb; // [rsp+150h] [rbp-1F0h] BYREF
  unsigned int *v304; // [rsp+158h] [rbp-1E8h]
  __int64 *v305; // [rsp+160h] [rbp-1E0h]
  __int64 v306; // [rsp+168h] [rbp-1D8h] BYREF
  int v307; // [rsp+170h] [rbp-1D0h] BYREF
  __int64 v308; // [rsp+178h] [rbp-1C8h] BYREF
  unsigned __int64 LowLimit; // [rsp+180h] [rbp-1C0h] BYREF
  UNICODE_STRING FirstName; // [rsp+188h] [rbp-1B8h] BYREF
  __int128 v311; // [rsp+198h] [rbp-1A8h]
  __int16 v312; // [rsp+1A8h] [rbp-198h]
  PVOID P; // [rsp+1B0h] [rbp-190h]
  int v314; // [rsp+1B8h] [rbp-188h] BYREF
  unsigned __int64 HighLimit; // [rsp+1C0h] [rbp-180h] BYREF
  int v316[4]; // [rsp+1C8h] [rbp-178h] BYREF
  UNICODE_STRING RemainingName; // [rsp+1D8h] [rbp-168h] BYREF
  struct _ECP_LIST *ExtraCreateParameter; // [rsp+1E8h] [rbp-158h] BYREF
  __int64 v319; // [rsp+1F0h] [rbp-150h] BYREF
  __int64 v320; // [rsp+1F8h] [rbp-148h]
  unsigned __int64 v321; // [rsp+200h] [rbp-140h]
  __int64 *CurrentThread; // [rsp+208h] [rbp-138h]
  PIRP v323; // [rsp+210h] [rbp-130h]
  unsigned int v324; // [rsp+218h] [rbp-128h]
  unsigned int v325; // [rsp+21Ch] [rbp-124h]
  __int16 *v326; // [rsp+220h] [rbp-120h]
  _QWORD *v327; // [rsp+228h] [rbp-118h]
  int v328; // [rsp+230h] [rbp-110h] BYREF
  unsigned int v329; // [rsp+234h] [rbp-10Ch]
  __int64 v330; // [rsp+238h] [rbp-108h]
  unsigned int v331; // [rsp+240h] [rbp-100h]
  int v332; // [rsp+244h] [rbp-FCh] BYREF
  int v333; // [rsp+248h] [rbp-F8h]
  __int128 v334; // [rsp+258h] [rbp-E8h]
  __int64 v335[2]; // [rsp+268h] [rbp-D8h] BYREF
  UNICODE_STRING v336; // [rsp+288h] [rbp-B8h]
  UNICODE_STRING Path; // [rsp+2A8h] [rbp-98h] BYREF
  _BYTE v338[24]; // [rsp+2B8h] [rbp-88h] BYREF
  POPLOCK_FS_PREPOST_IRP v339[2]; // [rsp+2D0h] [rbp-70h] BYREF
  __int64 v340; // [rsp+2E0h] [rbp-60h]

  v3 = a3;
  v5 = a1;
  v285 = (_LIST_ENTRY *)a1;
  Irp = a2;
  v286 = a3;
  HighLimit = a3;
  v300 = 0;
  *(_OWORD *)v335 = 0LL;
  v307 = 0;
  v308 = 0LL;
  v297 = 0LL;
  v284 = 0;
  v293 = 0;
  v302 = 0;
  P = 0LL;
  v319 = 0LL;
  Bcb = 0LL;
  *(_OWORD *)v339 = 0LL;
  v340 = 0LL;
  v306 = 0LL;
  Entry = 0LL;
  v292 = 0;
  LOWORD(v287) = 1;
  v321 = a3;
  v320 = a3 + 16;
  RemainingName = 0LL;
  FirstName = 0LL;
  v291 = 0;
  ExtraCreateParameter = 0LL;
  v327 = (_QWORD *)(a1 + 96);
  v6 = *(_QWORD *)(a1 + 96);
  v296 = v6;
  LowLimit = v6;
  *(_QWORD *)&v311 = v3 + 176;
  v7 = *(_QWORD *)(v3 + 176);
  v8 = v3 + 32;
  v9 = *(_QWORD *)(v7 + 48);
  *(_QWORD *)(v3 + 32) = v9;
  *(_DWORD *)(v3 + 40) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL) + 16LL);
  *(_DWORD *)(v3 + 44) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL) + 20LL);
  v10 = *(_DWORD *)(*(_QWORD *)(v7 + 8) + 16LL);
  *(_DWORD *)(v3 + 48) = v10;
  *(_QWORD *)&v334 = v3 + 64;
  *(_WORD *)(v3 + 64) = 0;
  v330 = v3 + 66;
  *(_WORD *)(v3 + 66) = 0;
  CurrentThread = (__int64 *)(v3 + 128);
  *(_QWORD *)(v3 + 128) = 0LL;
  v11 = *(_DWORD *)(v7 + 16);
  v294 = a1 + 16;
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
  {
    if ( (v11 & 0x2000) != 0 )
    {
      if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x4000) != 0 )
      {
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
    }
    else if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x4000) != 0 )
    {
      McTemplateU0pppppwddddd_EtwWriteTransfer(
        *(unsigned __int16 *)(v7 + 26),
        *(unsigned __int16 *)(v7 + 24),
        Irp,
        a1,
        v296,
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
      if ( !Irp->RequestorMode )
      {
        if ( FsRtlFindExtraCreateParameter(ExtraCreateParameter, &ECP_TYPE_CLFS_CREATE_CONTAINER, 0LL, 0LL) >= 0 )
        {
          *(_DWORD *)(v5 + 428) |= 0x100000u;
        }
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
        {
          FsRtlAcknowledgeEcp(v34);
        }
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
      {
        goto LABEL_21;
      }
      v16 = v14[1];
      if ( (v16 & 2) != 0 && v15 < 0x10u )
      {
        goto LABEL_21;
      }
      if ( (v16 & 4) != 0 )
      {
        if ( v15 < 0x18u )
        {
          goto LABEL_21;
        }
        v17 = *((_QWORD *)v14 + 2);
        if ( v17 < 0 )
        {
          goto LABEL_21;
        }
        v18 = v296;
        if ( v17 > *(_QWORD *)(v296 + 7856) )
        {
          goto LABEL_21;
        }
      }
      else
      {
        v18 = v296;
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
        NtfsCompleteCreateRequest(v5, v3, Irp, 0xC000000D);
        if ( NtfsStatusDebugFlags )
        {
          v19 = 658072;
LABEL_885:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v19);
          return 3221225485LL;
        }
        return 3221225485LL;
      }
      if ( (v16 & 0x80) != 0 && (v15 < 0x44u || (*((_DWORD *)v14 + 15) & 1) != 0 && v15 < 0x58u) )
      {
        NtfsCompleteCreateRequest(v5, v3, Irp, 0xC000000D);
        if ( NtfsStatusDebugFlags )
        {
          v19 = 658090;
          goto LABEL_885;
        }
        return 3221225485LL;
      }
      if ( v16 < 0 && v15 < 0x4Cu )
      {
        NtfsCompleteCreateRequest(v5, v3, Irp, 0xC000000D);
        if ( NtfsStatusDebugFlags )
        {
          v19 = 658105;
          goto LABEL_885;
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
          v27 = -1073741637;
          NtfsCompleteCreateRequest(v5, v3, Irp, 0xC00000BB);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0xA0AD6u);
            return 3221225659LL;
          }
          return (unsigned int)v27;
        }
      }
      if ( (v16 & 0x100) == 0 )
      {
        if ( (v16 & 0x40) == 0 )
        {
          goto LABEL_82;
        }
        if ( (*((_DWORD *)v14 + 14) & 0xFFA54048) != 0 )
        {
          *((_DWORD *)v14 + 14) &= 0xFFA54048;
          (*v13)[2] |= 0x40u;
          v27 = -1073741637;
          NtfsCompleteCreateRequest(v5, v3, Irp, 0xC00000BB);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0xA0AE8u);
            return 3221225659LL;
          }
          return (unsigned int)v27;
        }
      }
      if ( (v16 & 0x40) != 0 && _bittest((const signed __int32 *)v14 + 14, 0xBu) )
      {
        v29 = v311;
        if ( (*(_WORD *)(*(_QWORD *)v311 + 24LL) & 0x4000) != 0 )
        {
          v27 = -1073741637;
          NtfsCompleteCreateRequest(v5, v3, Irp, 0xC00000BB);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0xA0AF4u);
          }
          return (unsigned int)v27;
        }
        goto LABEL_83;
      }
LABEL_82:
      v29 = v311;
LABEL_83:
      if ( (*(_DWORD *)(v18 + 24) & 0x40000) != 0
        && ((v16 & 1) != 0 || (v16 & 0x40) != 0 && (v14[28] & *(_WORD *)(*(_QWORD *)v29 + 24LL) & 0xA00) != 0) )
      {
        NtfsCompleteCreateRequest(v5, v3, Irp, 0xC000049A);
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
        v31 = NtfsEffectiveMode((__int64)Irp);
        if ( !NtfsPrivilegeCheck(
                28,
                (_SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v311 + 8LL) + 8LL) + 32LL),
                v31) )
        {
          NtfsCompleteCreateRequest(v5, v3, Irp, 0xC0000061);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000061, 0xA0B15u);
          }
          return 3221225569LL;
        }
      }
      if ( _bittest16((const signed __int16 *)*v13 + 1, 0xBu) )
      {
        *(_DWORD *)(v5 + 264) = *((_DWORD *)*v13 + 11);
        (*v13)[2] |= 0x400u;
      }
      if ( *((char *)*v13 + 2) < 0 )
      {
        (*v13)[2] |= 0x80u;
      }
      v32 = *v13;
      if ( *((char *)*v13 + 2) >= 0 )
      {
        LOBYTE(v33) = 0;
      }
      else
      {
        v33 = *((_DWORD *)v32 + 15);
      }
      if ( (v33 & 1) != 0 )
      {
        *((_DWORD *)v32 + 16) |= 1u;
        *((_DWORD *)*v13 + 21) = 0;
      }
      goto LABEL_107;
    }
  }
LABEL_110:
  v35 = (__int64 *)v311;
  v36 = *(_QWORD *)v311;
  if ( (*(_BYTE *)(*(_QWORD *)v311 + 16LL) & 0x41) == 0x41
    || (UserApcRoutine = Irp->Overlay.AsynchronousParameters.UserApcRoutine,
        (__int64)UserApcRoutine > *(_QWORD *)(v296 + 7856))
    || (__int64)UserApcRoutine < 0 )
  {
    NtfsCompleteCreateRequest(v5, v3, Irp, 0xC000000D);
    if ( NtfsStatusDebugFlags )
    {
      v19 = 658262;
      goto LABEL_885;
    }
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v296 + 24) & 0x40000) != 0 )
  {
    if ( (*(_WORD *)(v36 + 24) & 0x4000) != 0 )
    {
      NtfsCompleteCreateRequest(v5, v3, Irp, 0xC000049A);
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
    *(_DWORD *)(v36 + 16) = *(_DWORD *)(*(_QWORD *)v311 + 16LL) | 0x8000;
  }
  v38 = *(_DWORD *)(v5 + 12);
  if ( (v38 & 1) == 0 )
  {
    return NtfsPostRequest((char *)v5, Irp, 1, 0);
  }
  if ( (v38 & 0x200000) != 0 )
  {
    KeWaitForSingleObject(&NtfsEncryptionPendingEvent, Executive, 0, 0, 0LL);
    *(_DWORD *)(v5 + 12) &= ~0x200000u;
  }
  if ( Irp->Cancel )
  {
    NtfsCompleteCreateRequest(v5, v3, Irp, 0xC0000120);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0xA0BA7u);
    }
    return 3221225760LL;
  }
  *(_QWORD *)(v5 + 200) = v3;
  v39 = *(_OWORD *)(*(_QWORD *)v8 + 88LL);
  *(_OWORD *)v3 = v39;
  *(_OWORD *)v320 = v39;
  v40 = v296;
  if ( (*(_BYTE *)(*v35 + 2) & 2) != 0 )
  {
    *(_DWORD *)(v5 + 12) |= 0x100u;
    v41 = 1;
LABEL_134:
    NtfsFspCloseInternal(0LL, v40, v41, 0, 0);
    goto LABEL_135;
  }
  if ( *(_BYTE *)(v296 + 8497)
    || *(_DWORD *)(v296 + 8500) + *(_DWORD *)(v296 + 8508) > (unsigned int)NtfsThrottleCreates )
  {
    v41 = 0;
    goto LABEL_134;
  }
LABEL_135:
  v42 = *(_DWORD *)(v5 + 12);
  if ( (v42 & 0x100) != 0 )
  {
    NtfsAcquireExclusiveVcb(v5, v40, 1);
  }
  else
  {
    NtfsAcquireSharedVcbEx(v5, v40, 4 * (v42 & 1));
  }
  v43 = (int *)(v3 + 156);
  v304 = (unsigned int *)(v3 + 156);
  v44 = *(_DWORD *)(v3 + 156) | 0x800;
  *(_DWORD *)(v3 + 156) = v44;
  v45 = *(_DWORD *)(v40 + 4);
  if ( (v45 & 0x802) != 0 )
  {
    if ( (v45 & 0x800) != 0 && (*(_DWORD *)(v5 + 12) & 0x100) == 0 )
    {
      NtfsReleaseVcb(v5, v40);
      *v43 &= ~0x800u;
      *(_DWORD *)(v5 + 12) |= 0x100u;
      NtfsAcquireExclusiveVcb(v5, v40, 1);
      *v43 |= 0x800u;
    }
    v46 = *(_DWORD *)(v40 + 4);
    if ( (v46 & 1) == 0 )
    {
      v27 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xA0C12u);
      }
      v283 = -1073741202;
      v295 = 512LL;
      v47 = 8;
      v5 = (__int64)v285;
      v3 = v286;
      goto LABEL_593;
    }
    v48 = (_DWORD *)v294;
    if ( (*(_DWORD *)v294 & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v49 = *(_QWORD *)(v40 + 248);
      v50 = *(unsigned __int16 *)(v49 + 6);
      if ( v50 > 0x40 || (v50 & 1) != 0 )
      {
        v51 = 0;
        LODWORD(v294) = 0;
        LOWORD(v50) = 0;
      }
      else
      {
        v51 = *(_WORD *)(v49 + 6);
        LODWORD(v294) = v51;
      }
      *(_QWORD *)&v311 = v51;
      *((_QWORD *)&v311 + 1) = v49 + 32;
      v334 = v311;
      CurrentThread = (__int64 *)KeGetCurrentThread();
      LODWORD(v282) = v46;
      LODWORD(v281) = (unsigned __int16)v50 >> 1;
      LODWORD(Timeout) = *(unsigned __int16 *)(v40 + 7952) >> 1;
      McTemplateU0ppwwd_EtwWriteTransfer(
        (unsigned int)Timeout,
        &create_c3094,
        CurrentThread,
        v40,
        Timeout,
        *(_QWORD *)(v40 + 7960),
        v281,
        v49 + 32,
        v282);
    }
    v27 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA0C21u);
    }
    v283 = -1073741790;
    v295 = 512LL;
    v47 = 8;
    v5 = (__int64)v285;
    v3 = v286;
LABEL_594:
    *v43 |= 0x100u;
    v188 = *(_QWORD *)(v5 + 136);
    v65 = *(unsigned int *)(v188 + 20);
    if ( (int)v65 < 0 )
    {
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v65 >= 0xFFFFFFED
        || (_DWORD)v65 == -1073741802
        || (unsigned int)(v65 + 2147483643) <= 1
        || (_DWORD)v65 == -1073741807
        || (_DWORD)v65 == -1073741608 )
      {
        v279 = (__int64)v285;
      }
      else
      {
        v279 = (__int64)v285;
        NtfsStatusTraceAndDebugInternal(v285, v65, 0xA12DFu);
      }
      NtfsRaiseStatusInternal(v279, *(_DWORD *)(*(_QWORD *)(v5 + 136) + 20LL), 0LL, 0LL, 660191LL);
    }
    if ( v27 < 0 && *(_DWORD *)(v188 + 24) )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v283 < 0xFFFFFFED
        && v283 != -1073741802
        && (unsigned int)(v283 + 2147483643) > 1
        && v283 != -1073741807
        && v283 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(v285, v283, 0xA12DFu);
      }
      NtfsRaiseStatusInternal((__int64)v285, v283, 0LL, 0LL, 660191LL);
    }
    v189 = *v327;
    if ( (*v48 & 0x80000) == 0 )
    {
      if ( *(_QWORD *)(v5 + 248) )
      {
        NtfsWriteUsnJournalChanges(v5);
      }
      if ( (*v48 & 4) != 0 )
      {
        NtfsUpdateStandardInformationForExclusiveFcbs(v5);
      }
      NtfsCommitCurrentTransaction(v5);
      while ( 1 )
      {
        v190 = *(_QWORD **)(v5 + 160);
        if ( v190 == (_QWORD *)(v5 + 160) )
        {
          break;
        }
        v195 = v190 - 2;
        NtfsAcquireExclusiveScbEx((_QWORD *)v5, v190[2], 4);
        v196 = *(v190 - 2);
        v197 = (_QWORD *)*(v190 - 1);
        if ( *(_QWORD **)(*v195 + 8LL) != v195 || (_QWORD *)*v197 != v195 )
        {
          __fastfail(3u);
        }
        *v197 = v196;
        *(_QWORD *)(v196 + 8) = v197;
        v198 = v195[4];
        v199 = *(_DWORD *)(v198 + 620);
        if ( *(_DWORD *)(v198 + 616) > v199 )
        {
          *(_DWORD *)(v198 + 616) = v199;
        }
        *(_DWORD *)(v195[4] + 620LL) = -1;
        NtfsReleaseFcbEx(v5, *(_QWORD *)(v195[4] + 176LL), 0);
        v200 = *v190;
        v201 = (_QWORD *)v190[1];
        if ( *(_QWORD **)(*v190 + 8LL) != v190 || (_QWORD *)*v201 != v190 )
        {
          __fastfail(3u);
        }
        *v201 = v200;
        *(_QWORD *)(v200 + 8) = v201;
        if ( *((_DWORD *)v195 + 10) == 32 )
        {
          ExFreeToPagedLookasideList(&NtfsDeallocatedRecordsLookasideList, v190 - 2);
        }
        else
        {
          ExFreePoolWithTag(v190 - 2, 0);
        }
      }
      *(_QWORD *)(v5 + 176) = 0LL;
      if ( !*(_DWORD *)(v189 + 4848) )
      {
        v191 = *(_DWORD *)(v5 + 4);
        if ( (v191 & 0x2000) != 0 )
        {
          *(_DWORD *)(v5 + 4) = v191 & 0xFFFFDFFF;
          NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v189 + 40) + 176LL), 0);
        }
      }
      *(_DWORD *)(v5 + 4) &= ~0x2000u;
      for ( i = NtfsFindRollbackStructByType((_QWORD **)(v5 + 272), 1831, 0LL);
            ;
            i = NtfsFindRollbackStructByType((_QWORD **)(v5 + 272), 1831, (__int64)i) )
      {
        v65 = 0x7FFFFFFFFFFFFFFFLL;
        if ( !i )
        {
          break;
        }
        v193 = i[10];
        if ( v193 )
        {
          i[3] = *(_QWORD *)(v193 + 24);
          v194 = *(_QWORD *)(v193 + 184);
          if ( v193 == *(_QWORD *)(v194 + 48) || v193 == *(_QWORD *)(v194 + 208) )
          {
            FsRtlTruncateLargeMcb((PLARGE_MCB)(v193 + 624), 0LL);
            FsRtlTruncateLargeMcb((PLARGE_MCB)(v193 + 656), 0LL);
          }
          i[4] = *(_QWORD *)(v193 + 32);
          i[5] = *(_QWORD *)(v193 + 40);
          i[6] = *(_QWORD *)(v193 + 448);
          i[7] = *(_QWORD *)(v193 + 456);
          if ( (*(_DWORD *)(*(_QWORD *)(v193 + 176) + 4LL) & 4) != 0 )
          {
            i[8] = 0x7FFFFFFFFFFFFFFFLL;
            i[9] = 0LL;
          }
          *((_DWORD *)i + 22) = *(_DWORD *)(v193 + 192) & 0x208;
        }
      }
    }
    goto LABEL_629;
  }
  v52 = *v35;
  v53 = *(_BYTE *)(*v35 + 19);
  v284 = v53;
  if ( *(_DWORD *)(v40 + 272)
    && ((*(_DWORD *)(*(_QWORD *)(v52 + 8) + 16LL) & 0x116) != 0
     || v53 != 1 && v53 < 6u
     || (*(_DWORD *)(v52 + 16) & 0x1000) != 0) )
  {
    v27 = -1073740589;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_164:
      v283 = v27;
      v295 = 512LL;
      v47 = 8;
      v5 = (__int64)v285;
      v3 = v286;
      goto LABEL_593;
    }
    v54 = 658494;
LABEL_163:
    NtfsStatusTraceAndDebugInternal(0LL, v27, v54);
    goto LABEL_164;
  }
  if ( (v45 & 0x20) != 0 )
  {
    v27 = -1073741431;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_164;
    }
    v54 = 658504;
    goto LABEL_163;
  }
  if ( *(char *)(v52 + 2) >= 0 )
  {
    *v43 = v44 | 0x20;
  }
  if ( (*(_DWORD *)(v52 + 16) & 0x2000) != 0 )
  {
    *v43 |= 0x40u;
  }
  if ( *(_QWORD *)(v3 + 224) )
  {
    if ( v53 == 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA0C6Cu);
      }
LABEL_176:
      v27 = -1073741811;
      goto LABEL_164;
    }
    if ( v53 != 2 )
    {
      v27 = -1073741637;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_164;
      }
      v54 = 658545;
      goto LABEL_163;
    }
  }
  if ( (*(_DWORD *)(v40 + 4) & 1) == 0 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v40 + 248) + 16LL) + 48LL) & 2) != 0 )
  {
    *(_DWORD *)(v5 + 4) |= 0x200000u;
    NtfsRaiseStatusInternal((__int64)v285, 0xC00000D8, 0LL, 0LL, 658565LL);
  }
  if ( (v53 & 0xFA) == 0 && v53 != 1
    || (*(_DWORD *)(v52 + 16) & 8) != 0
    || (v55 = *(_DWORD *)(v5 + 428), (v55 & 0x10000) != 0)
    || *(_QWORD *)(v3 + 184)
    && ((v56 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v52 + 8) + 8LL) + 16LL) | *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v52 + 8) + 8LL)
                                                                                       + 24LL),
         (v56 & 0x2000000) != 0)
     || (v55 & 6) != 0
     || (v56 & 0x10D0116) != 0) )
  {
    *(_DWORD *)(v5 + 4) |= 0x10000u;
  }
  if ( (*(_BYTE *)(*v35 + 2) & 2) != 0 )
  {
    NtfsFspCloseInternal(0LL, v40, 1, 0, 0);
  }
  v57 = *(_QWORD *)v8;
  v58 = *(_QWORD *)(*(_QWORD *)v8 + 64LL);
  if ( v58 )
  {
    *(_QWORD *)(v57 + 16) = *(_QWORD *)(v58 + 16);
    if ( *(_WORD *)v3 && **(_WORD **)(v3 + 8) == 58 && (unsigned __int8)(v284 - 2) <= 1u )
    {
      *(_DWORD *)(v5 + 4) |= 0x10000u;
    }
    v59 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 64LL) + 32LL);
    v57 = *(_QWORD *)v8;
    if ( v59 && (*(_DWORD *)(v59 + 8) & 0x10) != 0 )
    {
      *v43 |= 0x400000u;
    }
  }
  if ( (*v43 & 0x40) != 0 )
  {
    v60 = *(_WORD *)v3;
    if ( ((*(_WORD *)v3 - 8) & 0xFFFD) != 0 )
    {
      if ( ((v60 - 16) & 0xFFFD) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA0D26u);
          v27 = -1073741811;
          goto LABEL_164;
        }
        goto LABEL_176;
      }
      if ( v60 == 16 )
      {
        v61 = *(__int64 **)(v57 + 96);
        if ( !v61[1] )
        {
          v62 = *v61;
LABEL_221:
          v306 = v62;
          goto LABEL_222;
        }
      }
      if ( v60 != 18 || (v63 = *(__int64 **)(v57 + 96), *(__int64 *)((char *)v63 + 10)) )
      {
        if ( !*(_QWORD *)(v40 + 160) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA0D21u);
            v27 = -1073741811;
            goto LABEL_164;
          }
          goto LABEL_176;
        }
        if ( (int)NtfsLookupObjectId((_LIST_ENTRY *)v5, v40, v3, &v306) < 0 )
        {
          v27 = -1073741772;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_164;
          }
          v54 = 658712;
          goto LABEL_163;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v40 + 8632));
        v57 = *(_QWORD *)v8;
        v5 = (__int64)v285;
        v3 = v286;
LABEL_222:
        *(_QWORD *)(v57 + 96) = 0LL;
        *(_WORD *)(*(_QWORD *)v8 + 88LL) = 0;
        v64 = NtfsOpenFcbById(v5, Irp, 0LL, v306, &NtfsEmptyString, 0, v3);
        v27 = v64;
        v283 = v64;
        if ( v64 != 259 && v64 != 871 )
        {
          v66 = *v43;
          v65 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v311 + 8LL) + 8LL) + 12LL);
          if ( (v65 & 1) != 0 )
          {
            v67 = v66 & 0xFFFFFFEF;
          }
          else
          {
            v67 = v66 | 0x10;
          }
          *v43 = v67;
          *(_QWORD *)(*(_QWORD *)v8 + 96LL) = *(_QWORD *)(v3 + 8);
          *(_WORD *)(*(_QWORD *)v8 + 88LL) = *(_WORD *)v3;
        }
        v295 = 512LL;
LABEL_585:
        v47 = 8;
        goto LABEL_586;
      }
    }
    else
    {
      v63 = *(__int64 **)(v57 + 96);
      if ( v60 == 8 )
      {
        v62 = *v63;
        goto LABEL_221;
      }
    }
    v62 = *(__int64 *)((char *)v63 + 2);
    goto LABEL_221;
  }
  v68 = *(_WORD *)(v57 + 88);
  v69 = v57;
  if ( v68 > 2u )
  {
    v70 = *(_WORD **)(v57 + 96);
    if ( v70[1] == 92 && *v70 == 92 )
    {
      *(_WORD *)(v57 + 88) = v68 - 2;
      memmove(
        *(void **)(*(_QWORD *)v8 + 96LL),
        (const void *)(*(_QWORD *)(*(_QWORD *)v8 + 96LL) + 2LL),
        *(unsigned __int16 *)(*(_QWORD *)v8 + 88LL));
      v69 = *(_QWORD *)v8;
      if ( *(_WORD *)(*(_QWORD *)v8 + 88LL) > 2u && *(_WORD *)(*(_QWORD *)(*(_QWORD *)v8 + 96LL) + 2LL) == 92 )
      {
        v27 = -1073741773;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_164;
        }
        v54 = 658796;
        goto LABEL_163;
      }
    }
  }
  v71 = *(unsigned __int16 *)(v69 + 88);
  if ( (_WORD)v71 )
  {
    if ( *(_QWORD *)(v69 + 64) && **(_WORD **)(v69 + 96) == 92 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA0D7Au);
        v27 = -1073741811;
        goto LABEL_164;
      }
      goto LABEL_176;
    }
    if ( *(_WORD *)(*(_QWORD *)(v69 + 96) + 2 * (v71 >> 1) - 2) == 92 && (unsigned int)v71 > 2 )
    {
      *v43 |= 8u;
      *(_WORD *)(v69 + 88) -= 2;
      v72 = *(unsigned __int16 *)(*(_QWORD *)v8 + 88LL);
      if ( (_WORD)v72 )
      {
        if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)v8 + 96LL) + 2 * (v72 >> 1) - 2) == 92 )
        {
          v27 = -1073741773;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_164;
          }
          v54 = 658832;
          goto LABEL_163;
        }
      }
    }
  }
  v73 = *v43;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*v35 + 8) + 8LL) + 12LL) & 1) != 0 )
  {
    v74 = v73 & 0xFFFFFFEF;
  }
  else
  {
    v74 = v73 | 0x10;
  }
  *v43 = v74;
  StartingNode = NtfsFindStartingNode(
                   v5,
                   Irp,
                   &RemainingName,
                   v335,
                   (unsigned int *)&v307,
                   (__int64 *)&v297,
                   &v308,
                   (unsigned __int16 *)v3);
  v27 = StartingNode;
  v283 = StartingNode;
  if ( StartingNode < 0 || StartingNode == 259 || StartingNode == 871 )
  {
    v295 = 512LL;
    v47 = 8;
    goto LABEL_586;
  }
  if ( !RemainingName.Length )
  {
    v295 = 512LL;
    v47 = 8;
    goto LABEL_586;
  }
  v300 = StartingNode;
  *v43 |= 0x2000u;
  v76 = *v43;
  v77 = HighLimit;
  v78 = (__int64 *)(HighLimit + 96);
  v65 = 512LL;
  v295 = 512LL;
  while ( 1 )
  {
    v305 = v78;
    v79 = 0LL;
    v336 = 0LL;
    if ( (v76 & 0x80000) != 0 )
    {
      v80 = (__int64 *)(v77 + 184);
    }
    else
    {
      if ( (v76 & 0x200) == 0 )
      {
        goto LABEL_303;
      }
      v80 = (__int64 *)(v3 + 184);
      v81 = *(_QWORD *)(v3 + 184);
      v82 = *v78;
      v314 = 0;
      v332 = 0;
      if ( !*(_QWORD *)(v82 + 328) || TxfUseCurrentFileInfo(v5, v82, 1, v81) )
      {
        v83 = *(_DWORD *)(v82 + 176);
        v314 = v83;
        v332 = *(_DWORD *)(v82 + 180);
      }
      else
      {
        TxfGetTransFileInfo(v82, &v314, &v332);
        LOWORD(v83) = v314;
      }
      if ( (v83 & 0x400) == 0 )
      {
        goto LABEL_303;
      }
    }
    v84 = 1;
    v298 = 1;
    v85 = *v43;
    if ( (*v43 & 0x80000) == 0 )
    {
      CurrentFileInfo = TxfGetCurrentFileInfo(v5, *v78, 0, 1, *v80);
      NtfsLookupOpenReparseEcp(v5, v3, CurrentFileInfo, 0LL);
      if ( (*(_DWORD *)(*v78 + 176) & 0x10000000) != 0
        && FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(_DWORD *)(v3 + 200)) )
      {
        v87 = 1;
        v88 = *(_QWORD *)(v3 + 216);
        v89 = v88;
        if ( v88 && (*(_DWORD *)(v88 + 20) & 2) != 0 )
        {
LABEL_270:
          *v43 &= ~0x20000u;
          v89 = v88;
          goto LABEL_271;
        }
      }
      else
      {
        v87 = 0;
        v89 = *(_QWORD *)(v3 + 216);
        v88 = v89;
        if ( !v89 || (*(_DWORD *)(v89 + 20) & 0x10) != 0 )
        {
          goto LABEL_270;
        }
      }
      *v43 |= 0x20000u;
LABEL_271:
      v90 = *v43;
      if ( v87 )
      {
        if ( !v89 || (*(_DWORD *)(v89 + 20) & 4) == 0 )
        {
          goto LABEL_281;
        }
      }
      else if ( v89 && (*(_DWORD *)(v89 + 20) & 0x10) == 0 )
      {
LABEL_281:
        v91 = v90 | 0x40000;
        goto LABEL_282;
      }
      v91 = v90 & 0xFFFBFFFF;
LABEL_282:
      *v43 = v91;
      v65 = v91 & 0x60000;
      LOBYTE(v85) = v91;
      if ( (v91 & 0x60000) != 0 )
      {
        v84 = 0;
        v298 = 0;
        if ( (_DWORD)v65 != 393216 )
        {
          LOBYTE(v85) = v91;
          *v43 = v91 | 0x80000;
          v79 = RemainingName;
          v336 = RemainingName;
        }
      }
    }
    if ( v84 )
    {
      if ( (v85 & 0x10) != 0 )
      {
        v92 = (__int64 *)*v78;
        if ( (*(_DWORD *)(*v78 + 176) & 0x10000000) != 0 )
        {
          NtfsAccessCheck((_LIST_ENTRY *)v5, v3, v92, 0LL, (__int64)Irp, 32, 1, 0, 1);
        }
        else
        {
          NtfsAccessCheck((_LIST_ENTRY *)v5, v3, v92, 0LL, (__int64)Irp, 1179785, 1, 0, 0);
        }
      }
      if ( *(_QWORD *)(v3 + 136) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0x104u, 0xA0EC6u);
        }
        v27 = 260;
        v283 = 260;
        v47 = 8;
        v5 = (__int64)v285;
        v3 = v286;
        goto LABEL_586;
      }
      v93 = *(_WORD *)v330 + *(_WORD *)v334;
      if ( *(_WORD *)v330 )
      {
        v93 += 4;
      }
      else if ( *(_WORD *)v334 )
      {
        v93 += 2;
      }
      if ( RemainingName.Length )
      {
        v93 += 2;
      }
      ReparsePointValue = NtfsGetReparsePointValue(v5, v3, Irp, *v78, RemainingName.Length + v93, 0);
      v27 = ReparsePointValue;
      v283 = ReparsePointValue;
      if ( ReparsePointValue < 0 || ReparsePointValue == 260 )
      {
        v47 = 8;
        goto LABEL_586;
      }
    }
LABEL_303:
    if ( (*(_DWORD *)(*v78 + 176) & 0x10000000) == 0 )
    {
      v27 = -1073741766;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA0F01u);
      }
      v283 = -1073741766;
      v47 = 8;
      v5 = (__int64)v285;
      v3 = v286;
      goto LABEL_586;
    }
    Path = RemainingName;
    FsRtlDissectName(&Path, &FirstName, &RemainingName);
    if ( RemainingName.Length && *RemainingName.Buffer == 92 )
    {
      v27 = -1073741773;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0x442B04u);
      }
      v283 = -1073741773;
      v47 = 8;
      v5 = (__int64)v285;
      v3 = v286;
      goto LABEL_586;
    }
    if ( FirstName.Length > 0x1FEu )
    {
      if ( RemainingName.Length )
      {
        v27 = -1073741766;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA0F1Fu);
        }
        v283 = -1073741766;
        v47 = 8;
        v5 = (__int64)v285;
        v3 = v286;
      }
      else
      {
        v27 = -1073741773;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA0F1Bu);
        }
        v283 = -1073741773;
        v47 = 8;
        v5 = (__int64)v285;
        v3 = v286;
      }
      goto LABEL_586;
    }
    if ( FirstName.Length == 2 && *FirstName.Buffer == 46 )
    {
      if ( RemainingName.Length )
      {
        v27 = -1073741766;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA0F2Du);
        }
        v283 = -1073741766;
        v47 = 8;
        v5 = (__int64)v285;
        v3 = v286;
      }
      else
      {
        v27 = -1073741773;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA0F35u);
        }
        v283 = -1073741773;
        v47 = 8;
        v5 = (__int64)v285;
        v3 = v286;
      }
      goto LABEL_586;
    }
    Scb = NtfsCreateScb(v5, *v78, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
    v326 = Scb;
    v323 = (PIRP)(Scb + 88);
    if ( (*(_DWORD *)(*((_QWORD *)Scb + 22) + 16LL) & 0x400) != 0 )
    {
      v96 = *(_QWORD *)(v3 + 232);
      if ( v96 && *(_WORD *)v96 >= 8u && (*(_DWORD *)(v96 + 4) & 0x10) != 0 )
      {
        v27 = -1073740614;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00004BA, 0xA0F60u);
        }
        v283 = -1073740614;
        v47 = 8;
        v5 = (__int64)v285;
        v3 = v286;
        goto LABEL_586;
      }
      *v43 |= 0x1000u;
    }
    v97 = *CurrentThread;
    if ( *CurrentThread && !Scb[320] && *(_WORD *)(v97 + 640) )
    {
      NtfsUpdateNormalizedName((_LIST_ENTRY *)v5, v97, (__int64)Scb, 0LL, 0);
    }
    v98 = v297;
    if ( v297 && (*(_DWORD *)(v297[6] + 4LL) & 0x20100) == 0 && (*v43 & 0x201000) == 0 )
    {
      v99 = *(_DWORD *)(v3 + 84);
      if ( !v99 )
      {
        goto LABEL_364;
      }
      if ( RemainingName.Length )
      {
        goto LABEL_364;
      }
      if ( (*((_DWORD *)v297 + 1) & 0x20) != 0 )
      {
        goto LABEL_364;
      }
      if ( (*v43 & 1) != 0 )
      {
        goto LABEL_364;
      }
      if ( (*(_BYTE *)(v297[24] + 65LL) & 3) == 2 )
      {
        goto LABEL_364;
      }
      v100 = *(_DWORD *)(v3 + 80);
      v101 = v296 + 5008;
      if ( !*(_WORD *)(v297[3] + 640LL) )
      {
        goto LABEL_364;
      }
      PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x18uLL, '0ftN');
      v104 = PoolWithTag;
      if ( !PoolWithTag )
      {
        v43 = (int *)v304;
LABEL_364:
        v78 = v305;
        goto LABEL_365;
      }
      PoolWithTag[4] = v100;
      PoolWithTag[5] = v99;
      *((_QWORD *)PoolWithTag + 1) = v98;
      if ( (!v5 || (*(_DWORD *)v294 & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40000000) != 0 )
      {
        v105 = *((unsigned __int16 *)v98 + 36) >> 1;
        McTemplateU0pddpw_EtwWriteTransfer(v105, v103, v101, v100, v99, (char)v98, v105, v98[10]);
      }
      v106 = v101 + 16;
      ExAcquirePushLockSharedEx((PULONG_PTR)(v101 + 16), 0);
      if ( *(_DWORD *)(v101 + 8) == 1 )
      {
        ExReleasePushLockEx(v101 + 16, 0LL);
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v101 + 16), 0);
        if ( *(_DWORD *)(v101 + 8) == 1 )
        {
          NtfsExpandHashTable((unsigned int *)v101);
        }
      }
      v107 = v104[4];
      v108 = v107 & (*(_DWORD *)v101 - 1);
      if ( v108 < *(_DWORD *)(v101 + 4) )
      {
        v108 = v107 & (2 * *(_DWORD *)v101 - 1);
      }
      v109 = v101 + 8LL * (v108 >> 10);
      v110 = 16LL * (v108 & 0x3FF);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v110 + *(_QWORD *)(v109 + 24) + 8LL), 0);
      *(_QWORD *)v104 = *(_QWORD *)(v110 + *(_QWORD *)(v109 + 24));
      *(_QWORD *)(v110 + *(_QWORD *)(v109 + 24)) = v104;
      ExReleasePushLockEx(v110 + *(_QWORD *)(v109 + 24) + 8LL, 0LL);
      ExReleasePushLockEx(v106, 0LL);
      *((_DWORD *)v98 + 46) = v100;
      v43 = (int *)v304;
      v78 = v305;
      if ( (*((_DWORD *)v98 + 1) & 0x20) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)v98 + 1, 0x20u);
      }
      v79 = v336;
      v5 = (__int64)v285;
      v3 = v286;
    }
LABEL_365:
    v111 = CurrentThread;
    v65 = *CurrentThread;
    if ( *CurrentThread )
    {
      *v43 &= ~0x400u;
    }
    if ( (*v43 & 0x2000) == 0 )
    {
      NtfsReleaseFcbWithPaging(v5, *(_QWORD *)(v65 + 176));
      *v111 = 0LL;
    }
    if ( (*v43 & 0x10) != 0 )
    {
      NtfsAccessCheck((_LIST_ENTRY *)v5, v3, (__int64 *)*v78, 0LL, (__int64)Irp, 32, 1, 0, 1);
    }
    v331 = 0;
    v112 = 1;
    v299 = 1;
    v113 = 1;
    v289 = 1;
    Length = FirstName.Length;
    if ( !FirstName.Length || (FirstName.Length & 1) != 0 )
    {
      break;
    }
    v115 = FirstName.Length >> 1;
    v116 = 0;
    v331 = 0;
    while ( v116 < v115 )
    {
      v312 = 0;
      v117 = FirstName.Buffer[v116];
      v312 = v117;
      if ( (unsigned __int16)v117 <= 0xFFu
        && ((v117 & 0x80u) == 0LL ? (v118 = *((_BYTE *)FsRtlLegalAnsiCharacterArray + v117) & 4) : (v118 = 1), !v118)
        || (_DWORD)v117 == 58
        || (_DWORD)v117 == 92 )
      {
        v113 = 0;
        v289 = 0;
        break;
      }
      if ( (_DWORD)v117 != 46 )
      {
        v112 = 0;
      }
      v299 = v112;
      v331 = ++v116;
    }
    if ( v112 )
    {
      if ( v115 - 1 <= 1 )
      {
        v113 = 0;
      }
      v289 = v113;
    }
    if ( !v113 )
    {
      goto LABEL_577;
    }
    v119 = Entry;
    if ( !Entry )
    {
      v120 = ExAllocateFromPagedLookasideList(&NtfsIndexContextLookasideList);
      Entry = v120;
      memset((char *)v120 + 88, 0, 0x118uLL);
      *v120 = 0LL;
      v120[1] = 0LL;
      v120[2] = 0LL;
      v120[3] = 0LL;
      v120[4] = 0LL;
      *((_QWORD *)v120 + 10) = 0LL;
      *((_QWORD *)v120 + 12) = v120 + 7;
      *((_WORD *)v120 + 164) = 3;
      v119 = Entry;
      Length = FirstName.Length;
    }
    if ( (*v304 & 0x20) != 0
      && ((v121 = *(_QWORD *)(v3 + 232)) != 0 && *(_WORD *)v121 >= 8u && (*(_DWORD *)(v121 + 4) & 8) != 0
       || (*(_DWORD *)(*(_QWORD *)&v323->Type + 16LL) & 0x400) == 0) )
    {
      v122 = 1;
      v333 = 1;
    }
    else
    {
      v122 = 0;
      v333 = 0;
    }
    v123 = Length + 66;
    v329 = v123;
    if ( v123 > v302 )
    {
      if ( v123 > 0xFFFF )
      {
        IndexEntry = 0;
        v125 = v323;
        v126 = (__int64)v326;
        goto LABEL_409;
      }
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
      }
      v127 = 2 * v123;
      v128 = 2 * v123;
      v129 = 0xFFFF;
      if ( v128 < 0xFFFF )
      {
        v129 = v127;
      }
      v329 = v129;
      P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v129, 'AFtN');
      v302 = v129;
    }
    v125 = v323;
    v130 = P;
    *(_QWORD *)P = *(_QWORD *)(*(_QWORD *)&v323->Type + 8LL);
    v130[32] = (unsigned __int8)(FirstName.Length >> 1);
    memmove(v130 + 33, FirstName.Buffer, FirstName.Length);
    v131 = v122;
    v126 = (__int64)v326;
    IndexEntry = NtfsFindIndexEntry(
                   (_LIST_ENTRY *)v5,
                   (__int64)v326,
                   (__int64)v130,
                   v131,
                   (__int64)v339,
                   &Bcb,
                   &v319,
                   v119);
LABEL_409:
    v290 = IndexEntry;
    v43 = (int *)v304;
    v132 = *v304;
    if ( IndexEntry )
    {
      v133 = v132 | 0x4000;
    }
    else
    {
      v133 = v132 & 0xFFFFBFFF;
    }
    *v304 = v133;
    if ( *(_DWORD *)(v5 + 24) )
    {
      NtfsCheckpointCurrentTransaction(v5);
      NtfsReleaseSharedResources(v5);
    }
    v134 = *v43;
    v135 = *v43 & 0xFFEFFFFF;
    *v43 = v135;
    if ( !*(_QWORD *)(v126 + 512) )
    {
      goto LABEL_437;
    }
    v137 = 0;
    if ( (v135 & 0x20) != 0
      && ((v136 = *(_QWORD *)(v3 + 232)) != 0 && *(_WORD *)v136 >= 8u && (*(_DWORD *)(v136 + 4) & 8) != 0
       || (*(_DWORD *)(*(_QWORD *)&v125->Type + 16LL) & 0x400) == 0) )
    {
      v137 = 1;
    }
    v138 = TxfCheckPathComponent(
             v5,
             v3,
             v126,
             &FirstName.Length,
             v134 & 0x4000,
             RemainingName.Length == 0,
             v284,
             *(_BYTE *)(*(_QWORD *)v311 + 2LL) & 4,
             v134 & 0x400000,
             v137,
             &v306,
             &v292,
             &v291);
    v27 = v138;
    v283 = v138;
    if ( v291 )
    {
      *v43 |= 0x200000u;
    }
    if ( v138 )
    {
      if ( v138 != -1 )
      {
        v47 = 8;
        goto LABEL_586;
      }
      if ( v292 )
      {
        *v43 |= 0x400000u;
      }
      *v43 |= 0x4000u;
      HIDWORD(v339[0]) = 0;
      NtfsRemoveFromFileRecordCache(v5, *(_DWORD *)(*(_QWORD *)&v323->Type + 8LL));
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      v139 = 0LL;
      v319 = 0LL;
      v78 = v305;
      NtfsReleaseFcbWithPaging(v5, *v305);
      *v78 = 0LL;
      v126 = 0LL;
      v326 = 0LL;
      *v43 &= ~0x400u;
      v140 = *v43 | 0x100000;
      *v43 = v140;
      v65 = RemainingName.Length;
      if ( !RemainingName.Length )
      {
        *v43 = v140 | 0x40;
        v141 = NtfsOpenFcbById(v5, Irp, 0LL, v306, v335, 0, v3);
        v27 = v141;
        v283 = v141;
        if ( v141 == 259 || v141 == 871 || (v142 = *(_QWORD *)(v3 + 112)) == 0 )
        {
          v47 = 8;
        }
        else
        {
          v47 = 8;
          SetFlagInterlocked((unsigned int *)(v142 + 8), 8u);
        }
        goto LABEL_586;
      }
    }
    else
    {
LABEL_437:
      v65 = RemainingName.Length;
      v78 = v305;
      v139 = v319;
    }
    v76 = *v43;
    v143 = *v43;
    if ( (*v43 & 0x4000) != 0 )
    {
      if ( (v143 & 0xA0000) == 0x80000 )
      {
        goto LABEL_440;
      }
      if ( (v76 & 0x100000) == 0
        && (v76 & 0x20) != 0
        && ((v144 = *(_QWORD *)(v3 + 232)) != 0 && *(_WORD *)v144 >= 8u && (*(_DWORD *)(v144 + 4) & 8) != 0
         || (*(_DWORD *)(*(_QWORD *)(v126 + 176) + 16LL) & 0x400) == 0) )
      {
        memmove(FirstName.Buffer, (const void *)(v139 + 82), FirstName.Length);
      }
    }
    else
    {
      if ( (v143 & 0xC0000) == 0x80000 )
      {
LABEL_440:
        RemainingName = v79;
        goto LABEL_441;
      }
      if ( (_WORD)v65 || (*(_BYTE *)(*(_QWORD *)v311 + 2LL) & 4) != 0 )
      {
        v27 = -1073741766;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA1144u);
        }
        v283 = -1073741766;
        v47 = 8;
        v5 = (__int64)v285;
        v3 = v286;
        goto LABEL_586;
      }
      v145 = *(_QWORD *)(v3 + 184);
      v146 = *v78;
      v316[0] = 0;
      v328 = 0;
      if ( !*(_QWORD *)(v146 + 328) || TxfUseCurrentFileInfo(v5, v146, 1, v145) )
      {
        v147 = *(_DWORD *)(v146 + 176);
        v316[0] = v147;
        v328 = *(_DWORD *)(v146 + 180);
      }
      else
      {
        TxfGetTransFileInfo(v146, v316, &v328);
        LOWORD(v147) = v316[0];
      }
      if ( (v147 & 0x400) != 0 )
      {
        v148 = TxfGetCurrentFileInfo(v5, *v78, 0, 1, *(_QWORD *)(v3 + 184));
        if ( !FsRtlIsNonEmptyDirectoryReparsePointAllowed(v148) )
        {
          v27 = -1073741183;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000281, 0xA115Au);
          }
          v283 = -1073741183;
          v47 = 8;
          v5 = (__int64)v285;
          v3 = v286;
          goto LABEL_586;
        }
      }
      v65 = v284;
      if ( v284 == 1 || v284 == 4 )
      {
        v27 = -1073741772;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xA115Fu);
        }
        v283 = -1073741772;
        v47 = 8;
        v5 = (__int64)v285;
        v3 = v286;
        goto LABEL_586;
      }
      if ( (*(_DWORD *)(*(_QWORD *)v311 + 16LL) & 1) != 0 && v284 == 5 )
      {
        v27 = -1073741773;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA1167u);
        }
        v283 = -1073741773;
        v47 = 8;
        v5 = (__int64)v285;
        v3 = v286;
        goto LABEL_586;
      }
      if ( (*(_DWORD *)(v296 + 4) & 0x2000000) != 0 )
      {
        v27 = -1073741662;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xA116Cu);
        }
        v283 = -1073741662;
        v47 = 8;
        v5 = (__int64)v285;
        v3 = v286;
        goto LABEL_586;
      }
    }
    v149 = *v43 & 0xFFF7FFFF;
    *v43 = v149;
    if ( !RemainingName.Length )
    {
      if ( (v149 & 0x4000) != 0 )
      {
        v150 = Entry;
        v324 = 0;
        v151 = v327;
        if ( (*((_BYTE *)Entry + 330) & 1) != 0 )
        {
          ExReleasePushLockEx(*v327 + 656LL, 0LL);
          v150[165] &= ~1u;
        }
        if ( *((_QWORD *)v150 + 44) )
        {
          ExAcquirePushLockSharedEx((PULONG_PTR)(*v151 + 656LL), 0);
          _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v150 + 44) + 28LL));
          ExReleasePushLockEx(*v151 + 656LL, 0LL);
          v152 = *((_QWORD *)v150 + 44);
          if ( *(_WORD *)v152 == 1794 )
          {
            v153 = (_ERESOURCE *)(*(_QWORD *)(v152 + 104) + 64LL);
          }
          else
          {
            v153 = *(_ERESOURCE **)(v152 + 8);
          }
          ExReleaseResourceLite(v153);
          *((_QWORD *)v150 + 44) = 0LL;
          v5 = (__int64)v285;
          v3 = v286;
        }
        v154 = 0;
        v324 = 0;
        while ( v154 < (unsigned __int16)v150[164] )
        {
          v155 = (unsigned __int64)v154 << 6;
          v156 = *(void **)(v155 + *((_QWORD *)v150 + 12));
          if ( v156 )
          {
            CcUnpinData(v156);
            *(_QWORD *)(v155 + *((_QWORD *)v150 + 12)) = 0LL;
          }
          v324 = ++v154;
        }
        v157 = (char *)*((_QWORD *)v150 + 12);
        if ( v157 != (char *)(v150 + 56) )
        {
          ExFreePoolWithTag(v157, 0);
        }
        v158 = (void *)*((_QWORD *)v150 + 2);
        if ( v158 )
        {
          CcUnpinData(v158);
          *((_QWORD *)v150 + 2) = 0LL;
        }
        v159 = (void *)*((_QWORD *)v150 + 5);
        if ( v159 )
        {
          CcUnpinData(v159);
          *((_QWORD *)v150 + 5) = 0LL;
        }
        v160 = (void *)*((_QWORD *)v150 + 9);
        if ( v160 )
        {
          CcUnpinData(v160);
          *((_QWORD *)v150 + 9) = 0LL;
        }
        ExFreeToPagedLookasideList(&NtfsIndexContextLookasideList, Entry);
        Entry = 0LL;
        v161 = (__int64)v326;
        *CurrentThread = (__int64)v326;
        if ( *(_QWORD *)(v3 + 136) && ((*(_DWORD *)(v3 + 152) - 68) & 0xFFFFFFFD) == 0 )
        {
          v162 = v287;
          if ( !*(_QWORD *)(v3 + 208) )
          {
            v162 = 0;
          }
          LOBYTE(v287) = v162;
        }
        v163 = (int *)v319;
        v27 = NtfsOpenFile(
                v5,
                Irp,
                v161,
                v319,
                (__int64)&Bcb,
                (const void **)&FirstName,
                v335,
                v307,
                v339,
                v3,
                (struct _KTHREAD *)&v308,
                (char *)&v287);
        v283 = v27;
        if ( v27 == -1073741792 )
        {
          v283 = NtfsFillStatInfoFromMftRecord(
                   (_LIST_ENTRY *)v5,
                   (_SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v311 + 8LL) + 8LL) + 32LL),
                   *(_QWORD *)(v3 + 136),
                   *(_DWORD **)(v3 + 144),
                   *(_DWORD *)(v3 + 152),
                   v163);
          if ( v283 < 0 )
          {
            LOBYTE(v287) = 1;
            v27 = NtfsOpenFile(
                    v5,
                    Irp,
                    v161,
                    (__int64)v163,
                    (__int64)&Bcb,
                    (const void **)&FirstName,
                    v335,
                    v307,
                    v339,
                    v3,
                    (struct _KTHREAD *)&v308,
                    (char *)&v287);
            v283 = v27;
          }
          else
          {
            BYTE1(v287) = 1;
            v27 = v283;
            if ( NtfsStatusDebugFlags && v283 && v283 != 294 && (unsigned int)(v283 - 298) > 1 && v283 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v283, 0xA128Bu);
            }
            v164 = Irp;
            Irp->IoStatus.Status = v283;
            v164->IoStatus.Information = **(unsigned int **)(v3 + 144);
            v5 = (__int64)v285;
            v3 = v286;
          }
        }
        v43 = (int *)v304;
      }
      else
      {
        *CurrentThread = v126;
        if ( *(_QWORD *)(v3 + 136) )
        {
          v27 = -1073741772;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xA1226u);
          }
          v283 = -1073741772;
          v5 = (__int64)v285;
          v3 = v286;
          *v43 |= 2u;
        }
        else
        {
          v27 = NtfsCreateNewFile(
                  v5,
                  Irp,
                  v126,
                  (unsigned __int8 *)P,
                  v320,
                  &FirstName,
                  (const UNICODE_STRING *)v335,
                  v307,
                  (__int64)&Entry,
                  v3,
                  (struct _KTHREAD *)&v308);
          v283 = v27;
          *v43 |= 2u;
        }
      }
      v165 = v296;
      if ( v27 >= 0 && *(_QWORD *)(v3 + 184) && NtfsTelemetryGuard(0x200u) )
      {
        NtfsTelemetryTxf(v165);
      }
      goto LABEL_585;
    }
    if ( (v149 & 0x100000) == 0 )
    {
      v166 = *(_DWORD *)(*(_QWORD *)(v126 + 176) + 8LL);
      v167 = *(_DWORD *)(v5 + 288);
      if ( !v167 )
      {
        goto LABEL_531;
      }
      v168 = v167 - 1;
      if ( !v168 )
      {
        goto LABEL_525;
      }
      v169 = v168 - 1;
      if ( !v169 )
      {
        goto LABEL_524;
      }
      v170 = v169 - 1;
      if ( !v170 )
      {
        goto LABEL_523;
      }
      if ( v170 != 1 )
      {
        goto LABEL_531;
      }
      v171 = v5 + 344;
      if ( *(_DWORD *)(*(_QWORD *)(v5 + 344) + 44LL) != v166 )
      {
LABEL_523:
        v171 = v5 + 328;
        if ( *(_DWORD *)(*(_QWORD *)(v5 + 328) + 44LL) != v166 )
        {
LABEL_524:
          v171 = v5 + 312;
          if ( *(_DWORD *)(*(_QWORD *)(v5 + 312) + 44LL) != v166 )
          {
LABEL_525:
            v171 = v5 + 296;
            if ( *(_DWORD *)(*(_QWORD *)(v5 + 296) + 44LL) == v166 )
            {
              goto LABEL_526;
            }
LABEL_531:
            v306 = *(_QWORD *)v319;
            v293 = *(_BYTE *)(v319 + 81);
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            v319 = 0LL;
            goto LABEL_534;
          }
        }
      }
LABEL_526:
      if ( v171 )
      {
        v172 = *(void **)(v171 + 8);
        if ( v172 )
        {
          CcUnpinData(v172);
          *(_QWORD *)(v171 + 8) = 0LL;
        }
        v173 = (_OWORD *)(16LL * (unsigned int)--*(_DWORD *)(v5 + 288) + v5 + 296);
        if ( v173 != (_OWORD *)v171 )
        {
          *(_OWORD *)v171 = *v173;
        }
      }
      goto LABEL_531;
    }
LABEL_534:
    v174 = Entry;
    v325 = 0;
    v175 = v327;
    if ( (*((_BYTE *)Entry + 330) & 1) != 0 )
    {
      ExReleasePushLockEx(*v327 + 656LL, 0LL);
      v174[165] &= ~1u;
    }
    if ( *((_QWORD *)v174 + 44) )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)(*v175 + 656LL), 0);
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v174 + 44) + 28LL));
      ExReleasePushLockEx(*v175 + 656LL, 0LL);
      v176 = *((_QWORD *)v174 + 44);
      if ( *(_WORD *)v176 == 1794 )
      {
        v177 = (_ERESOURCE *)(*(_QWORD *)(v176 + 104) + 64LL);
      }
      else
      {
        v177 = *(_ERESOURCE **)(v176 + 8);
      }
      ExReleaseResourceLite(v177);
      *((_QWORD *)v174 + 44) = 0LL;
      v5 = (__int64)v285;
      v3 = v286;
    }
    v178 = 0;
    v325 = 0;
    while ( v178 < (unsigned __int16)v174[164] )
    {
      v179 = (unsigned __int64)v178 << 6;
      v180 = *(void **)(v179 + *((_QWORD *)v174 + 12));
      if ( v180 )
      {
        CcUnpinData(v180);
        *(_QWORD *)(v179 + *((_QWORD *)v174 + 12)) = 0LL;
      }
      v325 = ++v178;
    }
    v181 = (void *)*((_QWORD *)v174 + 2);
    if ( v181 )
    {
      CcUnpinData(v181);
      *((_QWORD *)v174 + 2) = 0LL;
    }
    v182 = (void *)*((_QWORD *)v174 + 5);
    if ( v182 )
    {
      CcUnpinData(v182);
      *((_QWORD *)v174 + 5) = 0LL;
    }
    v183 = (void *)*((_QWORD *)v174 + 9);
    if ( v183 )
    {
      CcUnpinData(v183);
      *((_QWORD *)v174 + 9) = 0LL;
    }
    *(_OWORD *)v174 = 0LL;
    *((_OWORD *)v174 + 1) = 0LL;
    *((_OWORD *)v174 + 2) = 0LL;
    *((_OWORD *)v174 + 3) = 0LL;
    *((_OWORD *)v174 + 4) = 0LL;
    *((_QWORD *)v174 + 10) = 0LL;
    v184 = (__int64)v326;
    *CurrentThread = (__int64)v326;
    v297 = NtfsOpenSubdirectory(v5, v184, &v306, (const void **)&FirstName, v293, v3, &v308);
    v43 = (int *)v304;
    *v304 |= 0x200u;
    v187 = v297;
    if ( v297
      && ((*((_DWORD *)v297 + 1) & 1) != 0
       || (*(_BYTE *)(v297[24] + 65LL) & 3) != 0 && (v185 = *(unsigned int *)(v297[6] + 4LL), (v185 & 0x20) != 0))
      || !*(_WORD *)(*v78 + 188) )
    {
      if ( !TxfCheckOpenThroughDeletedComponent(v5, v3, *v78) )
      {
        v27 = -1073741738;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA11D6u);
        }
        v283 = -1073741738;
        v47 = 8;
        v5 = (__int64)v285;
        v3 = v286;
        goto LABEL_586;
      }
      v187 = v297;
    }
    if ( v187 )
    {
      if ( (*(_DWORD *)(v187[6] + 4LL) & 0x20100) == 0 && (*v43 & 0x200000) == 0 )
      {
        NtfsInsertPrefix(v185, (__int64)v187, v186);
        v187 = v297;
      }
      *(_OWORD *)(v187 + 19) = *(_OWORD *)v339;
      v187[21] = v340;
      if ( (*(_BYTE *)(v297[24] + 65LL) & 3) == 2 )
      {
        *v43 |= 1u;
      }
      *v43 &= ~0x2000u;
      v76 = *v43;
    }
    else
    {
      *v43 |= 0x2000u;
      v76 = *v43;
    }
LABEL_441:
    v77 = HighLimit;
    v65 = 512LL;
  }
  v289 = 0;
LABEL_577:
  v27 = -1073741773;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA0FC7u);
  }
  v283 = -1073741773;
  v47 = 8;
  v5 = (__int64)v285;
  v3 = v286;
  v43 = (int *)v304;
LABEL_586:
  if ( !v27 )
  {
    if ( v300 <= 0 || (v27 = 0, v300 == 264) )
    {
      v27 = v300;
    }
    v283 = v27;
  }
  if ( v27 != 259 && v27 != 871 )
  {
LABEL_593:
    v48 = (_DWORD *)v294;
    goto LABEL_594;
  }
  v5 = 0LL;
  v285 = 0LL;
  Irp = 0LL;
  v3 = 0LL;
  v286 = 0LL;
LABEL_629:
  v202 = v3;
  *(_QWORD *)&v334 = v3;
  v323 = Irp;
  v330 = v3;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  v203 = Entry;
  if ( Entry )
  {
    if ( (*((_BYTE *)Entry + 330) & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      v203[165] &= ~1u;
    }
    if ( *((_QWORD *)v203 + 44) )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v5 + 96) + 656LL), 0);
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v203 + 44) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(v5 + 96) + 656LL, 0LL);
      v204 = *((_QWORD *)v203 + 44);
      if ( *(_WORD *)v204 == 1794 )
      {
        v205 = (_ERESOURCE *)(*(_QWORD *)(v204 + 104) + 64LL);
      }
      else
      {
        v205 = *(_ERESOURCE **)(v204 + 8);
      }
      ExReleaseResourceLite(v205);
      *((_QWORD *)v203 + 44) = 0LL;
      v27 = v283;
      v5 = (__int64)v285;
      v3 = v286;
    }
    for ( j = 0; j < (unsigned __int16)v203[164]; ++j )
    {
      v207 = (unsigned __int64)j << 6;
      v208 = *(void **)(v207 + *((_QWORD *)v203 + 12));
      if ( v208 )
      {
        CcUnpinData(v208);
        *(_QWORD *)(v207 + *((_QWORD *)v203 + 12)) = 0LL;
      }
    }
    v209 = (char *)*((_QWORD *)v203 + 12);
    if ( v209 != (char *)(v203 + 56) )
    {
      ExFreePoolWithTag(v209, 0);
    }
    v210 = (void *)*((_QWORD *)v203 + 2);
    if ( v210 )
    {
      CcUnpinData(v210);
      *((_QWORD *)v203 + 2) = 0LL;
    }
    v211 = (void *)*((_QWORD *)v203 + 5);
    if ( v211 )
    {
      CcUnpinData(v211);
      *((_QWORD *)v203 + 5) = 0LL;
    }
    v212 = (void *)*((_QWORD *)v203 + 9);
    if ( v212 )
    {
      CcUnpinData(v212);
      *((_QWORD *)v203 + 9) = 0LL;
    }
    ExFreeToPagedLookasideList(&NtfsIndexContextLookasideList, Entry);
    v202 = v334;
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v27 == 259 )
  {
    return (unsigned int)v27;
  }
  if ( v27 != 871 )
  {
    v213 = (_DWORD *)(v3 + 156);
    if ( (*(_DWORD *)(v3 + 156) & 0x400) != 0 )
    {
      v214 = *(_QWORD *)(v3 + 128);
      if ( v214 )
      {
        v215 = (__int64 *)(v3 + 96);
        v216 = *(_QWORD *)(v214 + 176);
        if ( v216 != *(_QWORD *)(v3 + 96) )
        {
          NtfsReleaseFcbWithPaging(v5, v216);
          goto LABEL_663;
        }
      }
      else
      {
        v215 = (__int64 *)(v202 + 96);
      }
      v65 = *v215;
      if ( *v215 )
      {
        NtfsReleaseFcbWithPaging(v5, v65);
        *v215 = 0LL;
      }
    }
LABEL_663:
    if ( v27 < 0 || v27 == 260 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v3 + 176) + 16LL) & 0x10000) != 0 && v27 != -1073739511 )
      {
        v252 = *(_QWORD *)(v3 + 104);
        if ( v252 )
        {
          if ( (v253 = *(_DWORD *)(v252 + 248), v253 == 128) && *(_WORD *)v252 == 1797
            || v253 == 160
            && *(_WORD *)(v252 + 256) == 8
            && !memcmp(*(const void **)(v252 + 264), L"$I30", 8uLL)
            && (unsigned __int16)(*(_WORD *)v252 - 1795) <= 1u )
          {
            FsRtlCheckOplockEx((POPLOCK)(v252 + 88), *(PIRP *)(v5 + 104), 4u, 0LL, 0LL, 0LL);
          }
        }
      }
      if ( (*v213 & 0x100) != 0 )
      {
        v254 = *(_QWORD **)(v3 + 104);
        if ( v254 )
        {
          if ( *(_QWORD *)(v3 + 112) )
          {
            NtfsBackoutFailedOpensPriv(
              v5,
              *(_QWORD *)(*(_QWORD *)(v3 + 176) + 48LL),
              *(_QWORD *)(v3 + 96),
              v254,
              (__int64 *)(v3 + 112));
          }
        }
      }
      v255 = *(_QWORD *)(v3 + 96);
      if ( v255 )
      {
        v256 = *(_DWORD *)(v255 + 8);
        if ( v256 == 6 || !v256 )
        {
          NtfsReleaseFcbEx(v5, v255, 0);
        }
        else
        {
          if ( *(_QWORD *)(v3 + 104) )
          {
            v255 = *(_QWORD *)(v3 + 104);
          }
          NtfsTeardownStructures(v5, v255, v308, *(_DWORD *)(v5 + 24) != 0, 0LL);
        }
      }
      if ( v27 == -1073741432 || v27 == -1073741608 || v27 == 260 )
      {
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 16LL) = *(_DWORD *)(v3 + 40);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 20LL) = *(_DWORD *)(v3 + 44);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 16LL) = *(_DWORD *)(v3 + 48);
      }
      v257 = v320;
      v258 = *(void **)(v320 + 8);
      if ( v258 && *(void **)(v321 + 8) != v258 )
      {
        ExFreePoolWithTag(v258, 0);
        *(_QWORD *)(v257 + 8) = 0LL;
      }
      *(_OWORD *)(*(_QWORD *)(v3 + 32) + 88LL) = *(_OWORD *)v321;
      *(_DWORD *)(v5 + 4) &= ~1u;
    }
    else
    {
      if ( !BYTE1(v287) )
      {
        v217 = *(_QWORD *)(v3 + 104);
        if ( *(_WORD *)(v217 + 256) && *(_DWORD *)(v217 + 248) == 128 && NtfsTelemetryGuard(0x200u) )
        {
          NtfsTelemetryNamedStreams(v296, *(_QWORD *)(*(_QWORD *)(v3 + 104) + 32LL));
        }
        if ( (unsigned int)dword_1C00A70B8 > 5 )
        {
          HighLimit = 0LL;
          LowLimit = 0LL;
          IoGetStackLimits(&LowLimit, &HighLimit);
          if ( (unsigned __int64)&v316[-2] - LowLimit >= 0x200 )
          {
            NtfsTelemetryCreateFile(v296, v3, v284);
          }
          else
          {
            _InterlockedIncrement(&dword_1C00A7D04);
            v27 = v283;
            v5 = (__int64)v285;
            v3 = v286;
          }
        }
        else
        {
          _InterlockedIncrement(&TelemetryGlobalData);
          v27 = v283;
          v5 = (__int64)v285;
          v3 = v286;
        }
      }
      if ( *(_QWORD *)(v3 + 208) )
      {
        NtfsQueryInformationForCreate((_LIST_ENTRY *)v5, (void *)v65, v3);
      }
      v218 = *(volatile signed __int32 **)(v321 + 8);
      if ( v218
        && v218 != *(volatile signed __int32 **)(v320 + 8)
        && v218 != *(volatile signed __int32 **)(*(_QWORD *)(v3 + 32) + 96LL) )
      {
        ExFreePoolWithTag((PVOID)v218, 0);
      }
      v219 = *(_QWORD **)(v3 + 136);
      if ( v219 )
      {
        if ( !BYTE1(v287) )
        {
          v236 = 0;
          LODWORD(v294) = **(_DWORD **)(v3 + 144);
          switch ( *(_DWORD *)(v3 + 152) )
          {
            case '"':
              v237 = (__int64 *)(v3 + 104);
              NtfsFillNetworkOpenInfo(v5, v3, 0LL, (__int64)v219, *(_QWORD *)(v3 + 104), 0LL);
              Irp->IoStatus.Information = 56LL;
              **(_DWORD **)(v3 + 144) = 56;
              break;
            case 'D':
              v237 = (__int64 *)(v3 + 104);
              NtfsQueryStatInfo(
                v5,
                (_SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 32LL),
                0LL,
                *(_QWORD *)(v3 + 104),
                v219,
                &v294,
                0LL,
                1);
              Irp->IoStatus.Information = 72LL;
              **(_DWORD **)(v3 + 144) = 72;
              break;
            case 'F':
              v237 = (__int64 *)(v3 + 104);
              v236 = NtfsQueryStatLxInfo(
                       (_LIST_ENTRY *)v5,
                       (_SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 32LL),
                       0LL,
                       *(_QWORD *)(v3 + 104),
                       v219,
                       &v294,
                       0LL);
              if ( v236 >= 0 )
              {
                Irp->IoStatus.Information = 96LL;
                **(_DWORD **)(v3 + 144) = 96;
              }
              break;
            case 'G':
              v237 = (__int64 *)(v3 + 104);
              v236 = NtfsQueryCaseSensitiveInfo(v5, (__int64)Irp, *(_QWORD *)(v3 + 104), v3, 0LL, v219, &v294);
              v238 = *(_DWORD **)(v330 + 144);
              if ( v236 < 0 )
              {
                *v238 = 0;
                v323->IoStatus.Information = 0LL;
              }
              else
              {
                **(_DWORD **)(v3 + 144) = *v238 - v294;
                v323->IoStatus.Information = **(unsigned int **)(v3 + 144);
              }
              break;
            default:
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0913u);
              }
              v236 = -1073741811;
              v237 = (__int64 *)(v202 + 104);
              v5 = (__int64)v285;
              v3 = v286;
              break;
          }
          v283 = v236;
          v239 = *v237;
          if ( !*(_DWORD *)(v239 + 200) && !*(_DWORD *)(*(_QWORD *)(v239 + 176) + 268LL) )
          {
            memset(v338, 0, sizeof(v338));
            v240 = ExAllocateFromPagedLookasideList(&NtfsCloseEntryLookasideList);
            v242 = (__int64)v240;
            if ( v240 )
            {
              *v240 = 0LL;
              v240[1] = 0LL;
              v240[2] = 0LL;
              v240[3] = 0LL;
              v240[4] = 0LL;
              *((_QWORD *)v240 + 10) = 0LL;
              *((_QWORD *)v240 + 1) = v240;
              *(_QWORD *)v240 = v240;
              *((_QWORD *)v240 + 3) = v240 + 1;
              *((_QWORD *)v240 + 2) = v240 + 1;
              *((_QWORD *)v240 + 4) = v239;
              *((_BYTE *)v240 + 56) = 5;
              NtfsIncrementCloseCounts(v241, v239, 1, 0);
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v239 + 176) + 104LL) + 8LL));
              v243 = (__int64 *)(v239 + 160);
              v244 = *(_QWORD *)(v239 + 160);
              if ( v244 != *(_QWORD *)(v239 + 176) + 64LL )
              {
                v245 = *(__int64 ***)(v239 + 168);
                if ( *(__int64 **)(v244 + 8) != v243
                  || *v245 != v243
                  || (*v245 = (__int64 *)v244,
                      *(_QWORD *)(v244 + 8) = v245,
                      v246 = *(_QWORD *)(v239 + 176) + 64LL,
                      v247 = *(__int64 ***)(*(_QWORD *)(v239 + 176) + 72LL),
                      *v247 != (__int64 *)v246) )
                {
                  __fastfail(3u);
                }
                *v243 = v246;
                *(_QWORD *)(v239 + 168) = v247;
                *v247 = v243;
                *(_QWORD *)(v246 + 8) = v243;
              }
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v239 + 176) + 104LL) + 8LL));
              if ( v5 && (v248 = *(_OWORD **)(v5 + 112)) != 0LL )
              {
                *(_OWORD *)&v338[8] = *v248;
                *(_QWORD *)v338 = &v338[8];
                v249 = (const GUID *)&v338[8];
              }
              else
              {
                ActivityIdThread = IoGetActivityIdThread();
                if ( ActivityIdThread )
                {
                  *(GUID *)&v338[8] = *ActivityIdThread;
                  v249 = (const GUID *)&v338[8];
                }
                else
                {
                  v249 = 0LL;
                }
                *(_QWORD *)v338 = v249;
              }
              v251 = IoSetActivityIdThread(v249);
              NtfsQueueClose(v5, v242, 1);
              IoClearActivityIdThread(v251);
            }
            else
            {
              NtfsTeardownStructures(v5, *(_QWORD *)(v3 + 96), v308, *(_DWORD *)(v5 + 24) != 0, 0LL);
            }
          }
          if ( NtfsStatusDebugFlags
            && v236
            && v236 != 294
            && (unsigned int)(v236 - 298) > 1
            && (unsigned int)v236 < 0xFFFFFFED
            && v236 != -1073741802
            && (unsigned int)(v236 + 2147483643) > 1
            && v236 != -1073741807
            && v236 != 259
            && v236 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v236, 0xA14C1u);
          }
          Irp->IoStatus.Status = v236;
          v27 = v236;
          v5 = (__int64)v285;
          v3 = v286;
        }
      }
      else
      {
        v220 = v3 + 112;
        v221 = *(_QWORD **)(*(_QWORD *)(v3 + 112) + 72LL);
        v297 = v221;
        *(_QWORD *)&v334 = v3 + 176;
        if ( (*(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 2) != 0 )
        {
          v222 = v3 + 104;
          NtfsDeleteInternalAttributeStream(v5, *(_QWORD *)(v3 + 104), 1, 0);
          v221 = v297;
        }
        else
        {
          v222 = v202 + 104;
        }
        v330 = v5 + 4;
        if ( (*(_DWORD *)(v5 + 4) & 1) != 0 )
        {
          v218 = (volatile signed __int32 *)*(unsigned int *)(*(_QWORD *)v220 + 4LL);
          if ( ((unsigned __int8)v218 & 2) != 0 )
          {
            if ( v221 )
            {
              --*(_WORD *)(*(_QWORD *)(v3 + 96) + 188LL);
              SetFlagInterlocked((unsigned int *)v297 + 1, 1u);
              if ( (*(_BYTE *)(v297[24] + 65LL) & 3) != 0 )
              {
                *(_DWORD *)(v297[6] + 4LL) |= 0x20u;
              }
            }
          }
          else
          {
            SetFlagInterlocked((unsigned int *)(*(_QWORD *)v222 + 192LL), 2u);
          }
        }
        if ( (*v213 & 0x20) != 0 )
        {
          v218 = *(volatile signed __int32 **)v220;
          if ( (*(_DWORD *)(*(_QWORD *)v220 + 4LL) & 1) == 0 )
          {
            _InterlockedOr(v218 + 1, 1u);
          }
          v3 = v286;
          v5 = (__int64)v285;
          v27 = v283;
        }
        v223 = *(_QWORD *)(v3 + 232);
        if ( v223 && *(_WORD *)v223 >= 8u && (*(_DWORD *)(v223 + 4) & 8) != 0 )
        {
          v218 = *(volatile signed __int32 **)v220;
          if ( (*(_DWORD *)(*(_QWORD *)v220 + 4LL) & 0x4000000) == 0 )
          {
            _InterlockedOr(v218 + 1, 0x4000000u);
          }
          v3 = v286;
          v5 = (__int64)v285;
          v27 = v283;
        }
        if ( (*v213 & 0x10) != 0 )
        {
          SetFlagInterlocked((unsigned int *)(*(_QWORD *)v220 + 4LL), 0x80u);
        }
        NtfsSetCcbAccessFlags((__int64)v218, (__int64)Irp, v3);
        if ( (*(_DWORD *)(*(_QWORD *)v334 + 16LL) & 0x1000) != 0 )
        {
          v224 = (unsigned int *)(*(_QWORD *)v220 + 4LL);
          v225 = v296;
          if ( (*(_BYTE *)v224 & 0xA) != 0xA )
          {
            v226 = *(_QWORD *)(v3 + 96);
            if ( v226 != *(_QWORD *)(*(_QWORD *)(v296 + 136) + 176LL)
              && v226 != *(_QWORD *)(*(_QWORD *)(v296 + 152) + 176LL)
              && v226 != *(_QWORD *)(*(_QWORD *)(v296 + 160) + 176LL) )
            {
              *v213 |= 4u;
              if ( (*(_DWORD *)v330 & 1) == 0 )
              {
                SetFlagInterlocked(v224, 0x40000u);
              }
              if ( v297 )
              {
                v227 = v297[3];
                if ( v227 )
                {
                  v290 = *(_BYTE *)(*(_QWORD *)(v227 + 176) + 36LL);
                  if ( (unsigned __int8)(v290 - 1) <= 6u )
                  {
                    CurrentProcess = IoGetCurrentProcess();
                    ProcessImageFileName = (const char *)PsGetProcessImageFileName((__int64)CurrentProcess);
                    FsLibTelemetryAddDeleteFileTableEntry(v296 + 9648, ProcessImageFileName, v290);
                    goto LABEL_714;
                  }
                }
              }
            }
          }
        }
        else
        {
LABEL_714:
          v225 = v296;
        }
        v230 = *(_QWORD *)v220;
        if ( (*(_DWORD *)(*(_QWORD *)v220 + 4LL) & 8) == 0 )
        {
          v231 = *(_QWORD *)(v3 + 224);
          if ( !v231 || (*(_WORD *)(v231 + 2) & 0x400) == 0 )
          {
            v232 = *(_QWORD *)v222;
            v233 = (_WORD *)(*(_QWORD *)v222 + 256LL);
            if ( *v233 )
            {
              if ( *(_DWORD *)(v232 + 248) == 128 )
              {
                v234 = *(_DWORD *)(v232 + 496);
                if ( (v234 & 0x1A00) != 0 )
                {
                  if ( (v234 & 0x200) != 0 )
                  {
                    v47 = 6;
                  }
                  else
                  {
                    v235 = (v234 >> 1) & 0x400 | 0x800;
                    if ( (v234 & 0x1000) == 0 )
                    {
                      v235 = (v234 >> 1) & 0x400;
                    }
                    LODWORD(v295) = v235;
                  }
                  NtfsReportDirNotify(
                    v5,
                    *(_QWORD *)(v230 + 72),
                    v225,
                    (unsigned __int16 *)(v230 + 16),
                    *(unsigned __int16 *)(v230 + 32),
                    (__int64)v233,
                    v295,
                    v47,
                    0LL,
                    0LL);
                }
              }
            }
          }
        }
        *(_DWORD *)(*(_QWORD *)v222 + 496LL) &= 0xFFFFE1FF;
      }
    }
    if ( (*v213 & 0x800) != 0 && (*(_DWORD *)(v5 + 16) & 0x20) == 0 )
    {
      NtfsReleaseVcb(v5, v296);
      *v213 &= ~0x800u;
    }
  }
  if ( v27 == 259 || v27 == 871 )
  {
    return (unsigned int)v27;
  }
  if ( v27 < 0 )
  {
    v259 = *(_KTRANSACTION **)(v3 + 184);
    if ( v259 )
    {
      if ( !TmIsTransactionActive(v259) )
      {
        v27 = -1072103421;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0xA155Fu);
        }
        v283 = -1072103421;
        v5 = (__int64)v285;
        v3 = v286;
      }
    }
  }
  if ( (*(_DWORD *)(v5 + 4) & 1) == 0
    || v27 < 0
    || (v27 = NtfsCompleteLargeAllocation(
                v5,
                (__int64)Irp,
                (__int64)v297,
                *(_QWORD *)(v3 + 104),
                *(_QWORD *)(v3 + 112),
                *(_DWORD *)(v3 + 156)),
        (v283 = v27) != 0) )
  {
LABEL_820:
    v260 = 0LL;
    goto LABEL_821;
  }
  if ( v300 <= 0 || v300 == 264 )
  {
    v27 = v300;
    v283 = v300;
    goto LABEL_820;
  }
  v260 = 0LL;
  v27 = 0;
  v283 = 0;
LABEL_821:
  if ( v27 >= 0 )
  {
    v261 = *(_QWORD *)(v3 + 176);
    v262 = *(_FILE_OBJECT **)(v261 + 48);
    if ( v262->SectionObjectPointer )
    {
      FsContext = (__int64)v262->FsContext;
      TransactionObject = 0LL;
      TransactionParameterBlock = IoGetTransactionParameterBlock(*(PFILE_OBJECT *)(v261 + 48));
      if ( TransactionParameterBlock )
      {
        TransactionObject = TransactionParameterBlock->TransactionObject;
      }
      if ( TransactionObject )
      {
        if ( TransactionObject != (PVOID)TxfGetWriteLockTransaction(FsContext)
          || *(_WORD *)(*(_QWORD *)(*(_QWORD *)(FsContext + 512) + 64LL) + 144LL) >= 2u )
        {
          goto LABEL_854;
        }
LABEL_836:
        if ( v262->SectionObjectPointer->DataSectionObject )
        {
          v270 = FsRtlChangeBackingFileObject(0LL, v262, ChangeDataControlArea, 0);
          LODWORD(v260) = v270;
          if ( NtfsStatusDebugFlags
            && v270
            && v270 != 294
            && v270 - 298 > 1
            && v270 < 0xFFFFFFED
            && v270 != -1073741802
            && v270 + 2147483643 > 1
            && v270 != -1073741807
            && v270 != 259
            && v270 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v270, 0x50814u);
          }
          v3 = v286;
          v5 = (__int64)v285;
          v27 = v283;
        }
        if ( (int)v260 >= 0 )
        {
          v271 = *(_QWORD *)(FsContext + 280);
          v272 = *(_DWORD *)(v271 + 68);
          if ( TransactionObject )
          {
            v273 = v272 | 2;
          }
          else
          {
            v273 = v272 & 0xFFFFFFFD;
          }
          *(_DWORD *)(v271 + 68) = v273;
        }
      }
      else
      {
        v266 = *(_QWORD *)(FsContext + 512);
        if ( v266 )
        {
          v267 = *(_QWORD *)(v266 + 64);
          if ( *(_QWORD *)(v267 + 24) )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v267 + 136), 1u);
            v268 = *(_QWORD *)(*(_QWORD *)(FsContext + 512) + 64LL);
            v269 = *(_QWORD *)(v268 + 24);
            if ( v269 )
            {
              v260 = *(_QWORD *)(v269 + 232);
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v268 + 136));
          }
        }
        if ( !v260 && (*(_DWORD *)(*(_QWORD *)(FsContext + 280) + 68LL) & 2) != 0 )
        {
          goto LABEL_836;
        }
      }
    }
  }
LABEL_854:
  if ( (*(_DWORD *)(v5 + 12) & 2) != 0 || *(_QWORD *)(v3 + 136) )
  {
    v275 = v283;
    if ( NtfsStatusDebugFlags
      && v283
      && v283 != 294
      && (unsigned int)(v283 - 298) > 1
      && (unsigned int)v283 < 0xFFFFFFED
      && v283 != -1073741802
      && (unsigned int)(v283 + 2147483643) > 1
      && v283 != -1073741807
      && v283 != 259
      && v283 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(v285, v283, 0xA5F69u);
    }
    v276 = v283 >= 0;
    v278 = 1;
    v277 = 0LL;
  }
  else
  {
    v274 = *(_DWORD *)(v5 + 16);
    if ( (v274 & 1) != 0 )
    {
      *(_DWORD *)(v5 + 16) = v274 | 2;
      return (unsigned int)v27;
    }
    v275 = v283;
    if ( NtfsStatusDebugFlags
      && v283
      && v283 != 294
      && (unsigned int)(v283 - 298) > 1
      && (unsigned int)v283 < 0xFFFFFFED
      && v283 != -1073741802
      && (unsigned int)(v283 + 2147483643) > 1
      && v283 != -1073741807
      && v283 != 259
      && v283 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(v285, v283, 0xA5F80u);
    }
    v276 = v283 >= 0;
    v277 = Irp;
    v278 = Irp != 0LL;
  }
  NtfsExtendedCompleteRequestInternal((__int64)v285, v277, v275, v278, v276);
  return v275;
}
