/*
 * XREFs of CmpDoParseKey
 * Callers:
 *     CmpParseKey
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmEqualTrans
 *     CmListGetNextElement
 *     CmListGetPrevElement
 *     CmpAllocatePool
 *     CmpArmDelayedCloseTimer
 *     CmpAttachToRegistryProcess
 *     CmpCheckCreateAccessOnKcbStack
 *     CmpCheckExeOwnerForPca
 *     CmpCheckKeyOwnerForPca
 *     CmpCleanUpKcbCachedSymlink
 *     CmpCleanUpKcbCacheWithLock
 *     CmpCleanupPathInfo
 *     CmpComputeComponentHashes
 *     CmpConstructNameWithStatus
 *     CmpCreateChild
 *     CmpCreateHiveRootCell
 *     CmpCreateKeyBody
 *     CmpCreateKeyControlBlock
 *     CmpDeleteHive
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceKeyControlBlockUnsafe
 *     CmpDetachFromRegistryProcess
 *     CmpDoesProcessBelongToServiceSession
 *     CmpDoQueueLateUnloadWorker
 *     CmpDoWritethroughReparse
 *     CmpDrainDelayDerefContext
 *     CmpEnlistKeyBody
 *     CmpExpandPathInfo
 *     CmpFreeKeyControlBlock
 *     CmpFreeTransientPoolWithTag
 *     CmpGetComponentHashAtIndex
 *     CmpGetComponentNameAtIndex
 *     CmpGetKcbAtLayerHeight
 *     CmpGetKeyNodeForKcb
 *     CmpGetSecurityDescriptorForKcbStackEx
 *     CmpGetSymbolicLinkTarget
 *     CmpInitializeDelayDerefContext
 *     CmpIsKeyDeletedForKeyBody
 *     CmpIsKeyStackDeleted
 *     CmpIsKeyStackSymlink
 *     CmpLockHashEntrySharedByKcb
 *     CmpLockKcbExclusive
 *     CmpLockKcbShared
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpLogUnsupportedOperation
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpPromoteKey
 *     CmpPublishEventForPcaResolver
 *     CmpRebuildKcbCacheFromNode
 *     CmpRecordParseFailure
 *     CmpReferenceKeyControlBlockUnsafe
 *     CmpSearchKeyControlBlockTreeEx
 *     CmpSetAccessStateForBackupRestore
 *     CmpSetKcbAtLayerHeight
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpTransSearchAddTransFromHive
 *     CmpTransSilentIgnore
 *     CmpTryToLockHashEntryExclusive
 *     CmpUnlockHashEntry
 *     CmpUnlockHashEntryByKcb
 *     CmpUnlockKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmpUpdateHiveRootCellFlags
 *     CmpVEExecuteCreateLogic
 *     CmpVEExecuteOpenLogic
 *     CmpVEExecuteRealStoreParseLogic
 *     CmpVEExecuteVirtualStoreParseLogic
 *     CmpVEPerformOpenAccessCheck
 *     CmpWaitForHiveMount
 *     CmpWalkOneLevel
 *     CmRmIsKcbStackVisible
 *     CmRmIsKCBVisible
 *     CmSiFreeMemory
 *     ExAcquireResourceSharedLite
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLock
 *     ExfReleasePushLockShared
 *     ExpAcquireFastMutexContended
 *     ExpReleaseFastMutexContended
 *     ExReleaseResourceLite
 *     HvLockHiveFlusherExclusive
 *     HvpGetBinContextInitialize
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvResetDirtyData
 *     HvUnlockHiveFlusherExclusive
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KeLeaveCriticalRegion
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MmGetSessionIdEx
 *     NLS_UPCASE
 *     ObfDereferenceObject
 *     PsGetCurrentServerSiloGlobals
 *     PsGetCurrentThreadProcess
 *     PsGetProcessServerSilo
 *     PsGetServerSiloServiceSessionId
 *     PsIsCurrentThreadInServerSilo
 *     RtlInitUnicodeString
 *     RtlpInterlockedPushEntrySList
 *     SeAccessCheck
 *     SeAppendPrivileges
 *     SeCaptureSubjectContextEx
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SeQueryInformationToken
 *     SeReleaseSubjectContext
 */

__int64 __fastcall CmpDoParseKey(
        __int64 a1,
        struct _ACCESS_STATE *a2,
        KPROCESSOR_MODE a3,
        __int16 a4,
        __int64 a5,
        __m128i *a6,
        __int64 a7,
        int a8,
        PVOID *a9)
{
  __int64 v9; // r14
  unsigned __int16 v11; // si
  __m128i v13; // xmm6
  ULONG_PTR v14; // r12
  __int64 v15; // rbx
  int v16; // r9d
  __int64 v17; // rax
  __int64 v18; // r13
  unsigned __int64 v19; // r12
  char v20; // al
  _QWORD *v21; // rax
  UNICODE_STRING *v22; // r11
  char *v23; // r10
  __int64 v24; // r15
  __int64 v25; // rax
  char *v26; // rdi
  __int64 v27; // rsi
  unsigned __int16 v28; // dx
  unsigned __int16 v29; // r11
  unsigned __int16 v30; // ax
  __int16 v31; // r9
  wchar_t *v32; // r8
  __int16 v33; // cx
  __int16 v34; // ax
  int v35; // edi
  __int16 v36; // dx
  wchar_t *Buffer; // rax
  unsigned __int64 v38; // rcx
  ULONG_PTR v39; // r12
  __int16 v40; // r8
  __int16 v41; // r10
  __int64 v42; // r9
  __int64 v43; // rax
  __int16 v44; // cx
  __int64 v45; // r9
  __int16 v46; // r8
  int v47; // eax
  unsigned int v48; // edx
  int *v49; // rcx
  char v50; // r15
  bool v51; // zf
  int v52; // edi
  struct _PRIVILEGE_SET *v53; // r8
  __int64 v54; // rdx
  __int64 v55; // r10
  __int64 v56; // r10
  unsigned __int16 ii; // cx
  __int64 v58; // rax
  char v59; // di
  ULONG_PTR v60; // r15
  __int16 v61; // r10
  char v62; // di
  char v63; // cl
  __int16 v64; // di
  __int16 v65; // r13
  _WORD *v66; // rsi
  __int16 v67; // r12
  __int16 v68; // r15
  int v69; // eax
  __m128i v70; // xmm0
  __int64 v71; // rax
  unsigned __int16 *v72; // r10
  __int64 v73; // r11
  unsigned __int16 v74; // dx
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned __int16 v76; // dx
  __int64 v77; // rax
  unsigned int v78; // esi
  __int16 v79; // r13
  int v80; // r9d
  __int16 v81; // ax
  unsigned __int16 *v82; // r10
  __int64 v83; // r11
  unsigned __int16 v84; // dx
  _QWORD *v85; // rax
  unsigned __int16 v86; // dx
  unsigned int v87; // edx
  int *v88; // rcx
  int v89; // eax
  int v90; // r8d
  int v91; // eax
  char v92; // al
  __int16 v93; // di
  __int64 v94; // rsi
  signed __int64 *v95; // rdi
  signed __int64 v96; // rax
  signed __int64 v97; // rdx
  signed __int64 v98; // rtt
  __int64 v99; // rax
  int *v100; // rax
  SECURITY_SUBJECT_CONTEXT *p_SubjectSecurityContext; // r12
  unsigned __int16 v102; // cx
  __int64 v103; // rax
  char v104; // di
  int *v105; // rsi
  char v106; // r15
  NTSTATUS v107; // eax
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // rcx
  struct _KTHREAD *CurrentThread; // rdi
  struct _KPROCESS *CurrentThreadProcess; // rax
  bool v111; // di
  int v112; // eax
  _QWORD *v113; // rdi
  __int64 v114; // r15
  __int64 v115; // rsi
  _QWORD *v116; // rax
  _QWORD *v117; // rcx
  signed __int64 v118; // rdx
  ULONG_PTR v119; // rtt
  __int64 v120; // r8
  unsigned int v121; // r9d
  signed __int64 v122; // rdx
  ULONG_PTR v123; // rtt
  __int16 v124; // r15
  __int64 v125; // rdi
  struct _PRIVILEGE_SET *v126; // r9
  int v127; // r8d
  __int64 v128; // rdi
  int v129; // ebx
  struct _PRIVILEGE_SET *Pool; // rcx
  struct _PRIVILEGE_SET *v131; // rcx
  int v132; // ebx
  int *v133; // r12
  __int64 *v134; // rsi
  __int64 v135; // rdx
  __int64 v136; // r10
  __int64 v137; // r10
  __int16 v138; // cx
  __int16 v139; // bx
  __int64 v140; // rcx
  __int64 v141; // rdx
  __m128i *v142; // rax
  __int64 v143; // rdx
  __int64 v144; // r8
  char *v145; // rax
  __int64 v146; // r9
  int v147; // ecx
  unsigned __int16 v148; // r8
  __int64 v149; // rdx
  __int16 v150; // bx
  ULONG_PTR v151; // rcx
  int v152; // ebx
  __int64 v153; // r8
  int v154; // edx
  UNICODE_STRING *v155; // r9
  char v156; // al
  int v157; // ecx
  __m128i *v158; // rax
  __int64 v159; // rdx
  __int64 v160; // r8
  __m128i *v161; // rax
  __int64 v162; // rdx
  __int64 v163; // r8
  ULONG_PTR v164; // rax
  __int64 *v165; // rax
  int v166; // eax
  __int64 v167; // rcx
  __int64 v168; // rax
  __int64 v169; // rax
  __int64 v170; // r10
  __int64 v171; // rdi
  __int64 v172; // rdx
  __int64 i; // r10
  __int64 v174; // r10
  __int64 v175; // r12
  __int64 v176; // rcx
  __int16 j; // bx
  __int64 v178; // rcx
  __int16 k; // bx
  __int64 v180; // rcx
  int v181; // r8d
  __int16 v182; // bx
  __int64 v183; // r15
  __m128i *ComponentNameAtIndex; // r12
  unsigned int v185; // edx
  int ComponentHashAtIndex; // ebx
  int v187; // r8d
  __int64 v188; // rcx
  ULONG_PTR v189; // rdx
  ULONG_PTR v190; // rcx
  int HiveRootCell; // eax
  int updated; // eax
  ULONG_PTR v193; // rbx
  __int64 v194; // rdi
  int started; // eax
  __int16 m; // bx
  ULONG_PTR v197; // rcx
  char v198; // dl
  int KeyBody; // eax
  signed __int64 *v200; // rbx
  __int64 v201; // r15
  ULONG_PTR v202; // rbx
  ULONG_PTR v203; // rcx
  int v204; // r15d
  int v205; // eax
  __int64 v206; // rbx
  PACCESS_STATE v207; // r13
  __int64 KeyNodeForKcb; // rax
  __int64 v209; // rcx
  __int64 v210; // rbx
  int v211; // r12d
  volatile signed __int64 *v212; // rbx
  KPROCESSOR_MODE v213; // di
  UNICODE_STRING *v214; // rbx
  char v215; // dl
  unsigned __int16 v216; // dx
  __int64 v217; // rcx
  char *NextElement; // rax
  __int64 v219; // r9
  int v220; // ecx
  unsigned __int16 v221; // r8
  __int64 v222; // rdx
  int SymbolicLinkTarget; // eax
  __int64 v224; // rcx
  UNICODE_STRING *v225; // rbx
  int v226; // eax
  int v227; // eax
  int v228; // eax
  __m128i *v229; // rax
  __int64 v230; // rdx
  __int64 v231; // r8
  __m128i *v232; // rax
  __int64 v233; // rdx
  __int64 v234; // r8
  const UNICODE_STRING *v235; // rax
  UNICODE_STRING *v236; // r12
  __m128i *v237; // rbx
  int v238; // eax
  int v239; // eax
  __int64 v240; // rcx
  _KPROCESS *v241; // rdi
  _EJOB *ProcessServerSilo; // rax
  ULONG ServerSiloServiceSessionId; // ebx
  __int64 v244; // rcx
  int v245; // eax
  ULONG_PTR v246; // rcx
  struct _ACCESS_STATE *v247; // r12
  int Logic; // eax
  __int64 v249; // rcx
  _KPROCESS *v250; // rdi
  _EJOB *v251; // rax
  ULONG v252; // ebx
  __int64 v253; // rcx
  int v254; // eax
  int v255; // eax
  int v256; // eax
  __int64 v257; // rcx
  int v258; // eax
  int v259; // eax
  int v260; // eax
  int v261; // ebx
  __int64 SecurityDescriptorForKcbStack; // rax
  int v263; // r15d
  ACCESS_MASK OriginalDesiredAccess; // ecx
  __int64 v265; // rdi
  __int64 v266; // rdx
  __int16 v267; // bx
  __int64 KcbAtLayerHeight; // rax
  __int64 v269; // r13
  ACCESS_MASK v270; // ecx
  __int64 v271; // r13
  PACCESS_STATE v272; // r12
  BOOLEAN v273; // di
  struct _PRIVILEGE_SET *v274; // r13
  __int64 v275; // rbx
  int v276; // edi
  __int64 v277; // rdx
  __int64 v278; // r10
  __int64 v279; // r10
  unsigned __int16 v280; // bx
  ULONG_PTR v281; // rax
  __int64 v282; // r14
  PPRIVILEGE_SET v283; // rdi
  __int64 v284; // r12
  __int64 v285; // rdi
  __int64 PrevElement; // rbx
  __int64 v287; // r9
  struct _KTHREAD *v288; // rax
  PACCESS_STATE v289; // r13
  void *v290; // r12
  struct _KTHREAD *v291; // rax
  ACCESS_MASK RemainingDesiredAccess; // r9d
  struct _ACCESS_STATE *v293; // r8
  ACCESS_MASK v294; // eax
  _WORD *v295; // rbx
  UNICODE_STRING *v296; // rcx
  PERESOURCE *ClientToken; // rcx
  _KPROCESS *v298; // rax
  BOOLEAN v299; // al
  ULONG_PTR v300; // rbx
  int v301; // edi
  __int16 n; // bx
  ULONG_PTR v303; // rcx
  ULONG_PTR v304; // rbx
  int v305; // eax
  unsigned __int16 *v306; // rbx
  _SLIST_ENTRY *v307; // rdx
  struct _KPRCB *v308; // r8
  _GENERAL_LOOKASIDE *P; // rcx
  signed __int64 v310; // rcx
  __int64 v311; // r11
  unsigned __int64 v312; // r8
  signed __int64 v313; // r10
  bool v314; // r9
  unsigned __int64 v315; // rax
  ULONG_PTR v316; // rbx
  unsigned int v317; // r12d
  unsigned __int64 *v318; // rdi
  __int64 *v319; // rax
  __int64 *v320; // rsi
  signed __int32 v321; // eax
  signed __int32 v322; // ett
  unsigned __int64 *v323; // rdi
  __int64 *v324; // rax
  __int64 *v325; // rsi
  ULONG_PTR v326; // rdi
  ULONG_PTR v327; // rsi
  __int64 v328; // rax
  __int64 v329; // rcx
  __int64 v330; // rcx
  signed __int64 v331; // rax
  ULONG_PTR v332; // rdi
  __int64 v333; // rdi
  struct _KTHREAD *v334; // rax
  signed __int64 *v335; // rdi
  signed __int64 v336; // rax
  signed __int64 v337; // rdx
  signed __int64 v338; // rtt
  bool v339; // dl
  int v340; // ecx
  __int64 *v341; // rax
  __int64 *v342; // rdi
  unsigned __int8 CurrentIrql; // r15
  ULONG_PTR v344; // r8
  _QWORD *v345; // rax
  __int64 v346; // rdx
  unsigned __int64 OldIrql_low; // rdi
  bool v348; // r15
  signed __int32 v349; // eax
  unsigned __int8 v350; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v353; // eax
  PGENERIC_MAPPING GenericMapping; // [rsp+30h] [rbp-D0h]
  KPROCESSOR_MODE AccessMode[8]; // [rsp+38h] [rbp-C8h]
  UNICODE_STRING *GrantedAccess; // [rsp+40h] [rbp-C0h]
  NTSTATUS Child; // [rsp+60h] [rbp-A0h] BYREF
  KPROCESSOR_MODE v359; // [rsp+64h] [rbp-9Ch]
  char v360[11]; // [rsp+65h] [rbp-9Bh] BYREF
  char v361; // [rsp+70h] [rbp-90h]
  ULONG_PTR BugCheckParameter4; // [rsp+78h] [rbp-88h] BYREF
  int v363; // [rsp+80h] [rbp-80h]
  char v364; // [rsp+84h] [rbp-7Ch]
  char v365; // [rsp+85h] [rbp-7Bh]
  unsigned __int16 v366[2]; // [rsp+88h] [rbp-78h] BYREF
  char v367; // [rsp+8Ch] [rbp-74h] BYREF
  int v368; // [rsp+90h] [rbp-70h]
  PACCESS_STATE AccessState; // [rsp+98h] [rbp-68h] BYREF
  ULONG_PTR v370; // [rsp+A0h] [rbp-60h]
  char v371; // [rsp+A8h] [rbp-58h]
  char v372; // [rsp+A9h] [rbp-57h]
  PVOID Object; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v374; // [rsp+B8h] [rbp-48h] BYREF
  ACCESS_MASK v375[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v376; // [rsp+C8h] [rbp-38h] BYREF
  NTSTATUS AccessStatus[2]; // [rsp+D0h] [rbp-30h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+D8h] [rbp-28h]
  __m128i v379; // [rsp+E0h] [rbp-20h] BYREF
  ULONG_PTR v380; // [rsp+F0h] [rbp-10h]
  __int64 v381; // [rsp+F8h] [rbp-8h] BYREF
  int *v382; // [rsp+100h] [rbp+0h]
  __int64 v383; // [rsp+108h] [rbp+8h] BYREF
  ULONG_PTR v384; // [rsp+110h] [rbp+10h] BYREF
  PVOID TokenInformation; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v386[2]; // [rsp+120h] [rbp+20h] BYREF
  __m128i v387; // [rsp+130h] [rbp+30h]
  ULONG_PTR v388; // [rsp+140h] [rbp+40h] BYREF
  PPRIVILEGE_SET v389; // [rsp+148h] [rbp+48h] BYREF
  PACCESS_STATE v390; // [rsp+150h] [rbp+50h]
  PVOID *v391; // [rsp+158h] [rbp+58h] BYREF
  __int64 v392; // [rsp+160h] [rbp+60h] BYREF
  __m128i v393; // [rsp+170h] [rbp+70h]
  __int128 v394; // [rsp+180h] [rbp+80h] BYREF
  UNICODE_STRING DestinationString; // [rsp+190h] [rbp+90h] BYREF
  __int128 v396; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v397; // [rsp+1B0h] [rbp+B0h]
  __int128 v398; // [rsp+1C0h] [rbp+C0h] BYREF
  PPRIVILEGE_SET v399[2]; // [rsp+1D0h] [rbp+D0h]
  struct _PRIVILEGE_SET *v400; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD *v401; // [rsp+1E8h] [rbp+E8h] BYREF
  __int64 v402; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v403; // [rsp+1F8h] [rbp+F8h]
  __int128 v404; // [rsp+208h] [rbp+108h]
  __int128 v405; // [rsp+218h] [rbp+118h] BYREF
  __int64 v406[2]; // [rsp+230h] [rbp+130h] BYREF
  PPRIVILEGE_SET v407[2]; // [rsp+240h] [rbp+140h]
  int v408[4]; // [rsp+250h] [rbp+150h] BYREF
  PPRIVILEGE_SET v409[2]; // [rsp+260h] [rbp+160h]
  __int128 v410; // [rsp+270h] [rbp+170h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+280h] [rbp+180h]
  __int64 v412[2]; // [rsp+290h] [rbp+190h] BYREF
  PPRIVILEGE_SET v413[2]; // [rsp+2A0h] [rbp+1A0h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+2B0h] [rbp+1B0h] BYREF
  __m128i v415; // [rsp+2D0h] [rbp+1D0h]
  __m128i v416; // [rsp+2E0h] [rbp+1E0h]
  int v417[44]; // [rsp+2F0h] [rbp+1F0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v418; // [rsp+3A0h] [rbp+2A0h] BYREF
  __int64 *v419; // [rsp+3C0h] [rbp+2C0h]
  __int64 v420; // [rsp+3C8h] [rbp+2C8h]
  struct _EVENT_DATA_DESCRIPTOR v421; // [rsp+3D0h] [rbp+2D0h] BYREF

  v9 = a7;
  *(_QWORD *)v375 = a5;
  v11 = 0;
  v391 = a9;
  v381 = a1;
  v370 = 0LL;
  BugCheckParameter4 = 0LL;
  v367 = 0;
  v372 = 0;
  v364 = 0;
  *(_DWORD *)&v360[1] = 0;
  v361 = 0;
  v359 = a3;
  AccessState = a2;
  v392 = a7;
  LOWORD(v376) = 0;
  v374 = 0LL;
  DestinationString = 0LL;
  v383 = 0LL;
  v394 = 0LL;
  v365 = 0;
  Object = 0LL;
  v384 = 0LL;
  v382 = 0LL;
  v368 = 0;
  v366[0] = 0;
  v388 = 0LL;
  v386[0] = 0xFFFFFFFFLL;
  HvpGetBinContextInitialize((_WORD *)v386 + 2);
  v13 = *a6;
  v360[0] = 0;
  v379 = v13;
  CmpInitializeDelayDerefContext(&v394);
  LOBYTE(v363) = 0;
  v390 = 0LL;
  memset(v417, 0, 0xA8uLL);
  *(_OWORD *)(a7 + 160) = 0LL;
  *(_OWORD *)(a7 + 176) = 0LL;
  *(_OWORD *)(a7 + 192) = 0LL;
  *(_QWORD *)(a7 + 208) = 0LL;
  *(_OWORD *)v406 = 0LL;
  WORD1(v406[0]) = -1;
  *(_OWORD *)v408 = 0LL;
  HIWORD(v408[0]) = -1;
  *(_OWORD *)v412 = 0LL;
  WORD1(v412[0]) = -1;
  *(_OWORD *)v407 = 0LL;
  *(_OWORD *)v409 = 0LL;
  *(_OWORD *)v413 = 0LL;
  *(_QWORD *)(a7 + 224) = 0LL;
  *(_QWORD *)(a7 + 232) = 0LL;
  *(_QWORD *)(a7 + 240) = 0LL;
  *(_QWORD *)(a7 + 248) = 0LL;
  *(_QWORD *)(a7 + 256) = 0LL;
  *(_QWORD *)(a7 + 264) = 0LL;
  *(_QWORD *)(a7 + 272) = 0LL;
  *(_QWORD *)(a7 + 280) = 0LL;
  *(_QWORD *)(a7 + 288) = 0LL;
  v14 = *(_QWORD *)(a7 + 88);
  BugCheckParameter2 = v14;
  *(_QWORD *)(a7 + 216) = v14;
  if ( (a4 & 0x100) != 0 )
  {
    *(_DWORD *)a7 |= 0x200u;
  }
  v15 = *(_QWORD *)(a7 + 72);
  v16 = 0;
  *(_QWORD *)(a7 + 88) = 0LL;
  if ( v15 )
  {
    v17 = *(_QWORD *)(a1 + 56);
    if ( v17 && v15 != v17 )
    {
      Child = STATUS_INVALID_TRANSACTION;
      CmpRecordParseFailure(a7, 256, -1072103422);
      v18 = v370;
      goto LABEL_729;
    }
    *(_QWORD *)AccessStatus = 0LL;
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)AccessStatus = *(_QWORD *)(a1 + 64);
  }
  *(_DWORD *)(a7 + 20) = *(unsigned __int16 *)(a1 + 50);
  if ( !v14 )
  {
LABEL_83:
    v63 = 0;
    LODWORD(v39) = _mm_cvtsi128_si32(v13);
    v393 = v13;
    v387 = v13;
    v60 = *(_QWORD *)(v381 + 8);
    v380 = v60;
    v371 = 0;
    *(_DWORD *)&v360[7] = v39;
    v379.m128i_i16[0] = v39;
    if ( !(_WORD)v39 )
    {
      v61 = 0;
      *(_DWORD *)&v360[7] = 0;
      goto LABEL_132;
    }
    v64 = v387.m128i_i16[0];
    v65 = 0;
    v66 = (_WORD *)v387.m128i_i64[1];
    v67 = v387.m128i_i16[1];
    do
    {
      if ( v65 >= 32 )
      {
        break;
      }
      if ( *v66 == 92 )
      {
        ++v65;
        v68 = v393.m128i_i16[0] - v64;
        v393.m128i_i16[0] = v68;
        v393.m128i_i16[1] = v68;
        if ( v65 > 8 && !v63 )
        {
          v69 = CmpExpandPathInfo((__int64)v417);
          if ( v69 < 0 )
          {
            goto LABEL_117;
          }
          v371 = 1;
          v16 = 0;
        }
        v70 = v393;
        v71 = (unsigned int)(v65 - 1);
        if ( (unsigned int)v71 >= 8 )
        {
          *(__m128i *)(*(_QWORD *)&v417[40] + 16 * ((unsigned int)(v65 - 9) + 6LL)) = v393;
        }
        else
        {
          *(__m128i *)&v417[4 * v71 + 8] = v393;
        }
        v415 = v70;
        if ( v68 )
        {
          v72 = (unsigned __int16 *)v415.m128i_i64[1];
          v73 = (unsigned __int16)(((unsigned __int16)(v68 - 1) >> 1) + 1);
          do
          {
            v74 = *v72;
            if ( *v72 >= 0x61u )
            {
              if ( v74 <= 0x7Au )
              {
                v74 -= 32;
              }
              else
              {
                CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
                v74 = NLS_UPCASE(CurrentServerSiloGlobals[154], v76);
              }
            }
            ++v72;
            v16 = v74 + 37 * v16;
            --v73;
          }
          while ( v73 );
        }
        v77 = (unsigned int)(v65 - 1);
        if ( (unsigned int)v77 >= 8 )
        {
          *(_DWORD *)(*(_QWORD *)&v417[40] + 4LL * (unsigned int)(v65 - 9)) = v16;
        }
        else
        {
          v417[v77] = v16;
        }
        if ( v64 )
        {
          do
          {
            if ( *v66 != 92 )
            {
              break;
            }
            ++v66;
            v67 -= 2;
            v64 -= 2;
          }
          while ( v64 );
          v387.m128i_i16[0] = v64;
          v387.m128i_i64[1] = (__int64)v66;
          v387.m128i_i16[1] = v67;
        }
        v13 = v387;
        v63 = v371;
        v16 = 0;
        v393 = v387;
      }
      else
      {
        ++v66;
        v64 -= 2;
        v67 -= 2;
        v387.m128i_i64[1] = (__int64)v66;
        v387.m128i_i16[1] = v67;
        v387.m128i_i16[0] = v64;
      }
    }
    while ( v64 );
    LOWORD(v39) = *(_WORD *)&v360[7];
    v60 = v380;
    v78 = v65;
    if ( v64 )
    {
      v69 = -1073741811;
    }
    else
    {
      v79 = v65 + 1;
      if ( v79 <= 8 || v63 || (v69 = CmpExpandPathInfo((__int64)v417), v69 >= 0) )
      {
        if ( v78 >= 8 )
        {
          *(__m128i *)(*(_QWORD *)&v417[40] + 16 * (v78 - 8 + 6LL)) = v13;
        }
        else
        {
          *(__m128i *)&v417[4 * v78 + 8] = v13;
        }
        v416 = v13;
        v80 = 0;
        v81 = _mm_cvtsi128_si32(v13);
        v393.m128i_i16[0] = v81;
        if ( v81 )
        {
          v82 = (unsigned __int16 *)v416.m128i_i64[1];
          v83 = (unsigned __int16)(((unsigned __int16)(v81 - 1) >> 1) + 1);
          do
          {
            v84 = *v82;
            if ( *v82 >= 0x61u )
            {
              if ( v84 <= 0x7Au )
              {
                v84 -= 32;
              }
              else
              {
                v85 = PsGetCurrentServerSiloGlobals();
                v84 = NLS_UPCASE(v85[154], v86);
              }
            }
            ++v82;
            v80 = v84 + 37 * v80;
            --v83;
          }
          while ( v83 );
        }
        if ( v78 >= 8 )
        {
          *(_DWORD *)(*(_QWORD *)&v417[40] + 4LL * (v78 - 8)) = v80;
        }
        else
        {
          v417[v78] = v80;
        }
        v11 = v368;
        v61 = v79;
        *(_DWORD *)&v360[7] = (unsigned __int16)v79;
LABEL_132:
        v87 = 0;
        v366[0] = v61;
        if ( v61 )
        {
          while ( 1 )
          {
            v88 = v87 >= 8 ? (int *)(*(_QWORD *)&v417[40] + 16 * (v87 - 8 + 6LL)) : &v417[4 * v87 + 8];
            if ( *(_WORD *)v88 > 0x200u )
            {
              break;
            }
            if ( ++v87 >= v61 )
            {
              goto LABEL_73;
            }
          }
          Child = STATUS_INVALID_PARAMETER;
          CmpRecordParseFailure(a7, 1536, -1073741811);
          v18 = v370;
          goto LABEL_727;
        }
LABEL_73:
        v62 = v361;
        *(_QWORD *)(a7 + 224) = v60;
        *(_QWORD *)(a7 + 248) = v60;
        if ( v61 + ((*(_DWORD *)(v60 + 8) >> 21) & 0x3FF) - (unsigned int)v11 > 0x200 )
        {
          Child = STATUS_INVALID_PARAMETER;
          CmpRecordParseFailure(a7, 1792, -1073741811);
          v18 = v370;
          goto LABEL_727;
        }
        if ( !v360[2] )
        {
          if ( (*(_DWORD *)a7 & 0x400) != 0 )
          {
            CmpLockRegistryExclusive();
          }
          else
          {
            CmpLockRegistry();
          }
          v61 = *(_WORD *)&v360[7];
          v360[2] = 1;
        }
        v89 = *(_DWORD *)(v381 + 48);
        if ( (v89 & 9) != 0 )
        {
          v90 = -1073741444;
          if ( (v89 & 1) != 0 )
          {
            v90 = -1073740763;
          }
          Child = v90;
          CmpRecordParseFailure(a7, 2048, v90);
          v18 = v370;
          goto LABEL_727;
        }
        if ( (_WORD)v368 == v61 )
        {
          CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)v60);
          v18 = v60;
          v370 = v60;
          BugCheckParameter4 = v60;
          if ( v60 == BugCheckParameter2 )
          {
            LOWORD(v60) = v368;
            v361 = 0;
            v360[0] = v62;
          }
          else
          {
            CmpLockHashEntrySharedByKcb(v60);
            LOWORD(v60) = v368;
            v360[0] = 1;
          }
        }
        else
        {
          v91 = CmpPerformCompleteKcbCacheLookup(
                  v60,
                  v11,
                  v61,
                  (__int64)v417,
                  (_DWORD *)a7,
                  (volatile signed __int64 **)&BugCheckParameter4,
                  v360,
                  &v376);
          Child = v91;
          if ( v91 < 0 || v91 == 259 )
          {
            CmpRecordParseFailure(a7, 2432, v91);
            v18 = BugCheckParameter4;
LABEL_725:
            if ( v360[0] )
            {
              CmpUnlockHashEntryByKcb(v18);
            }
            goto LABEL_727;
          }
          v18 = BugCheckParameter4;
          v92 = v376;
          WORD1(v60) = HIWORD(v368);
          LOWORD(v60) = v376 + v368;
          v370 = BugCheckParameter4;
          v368 = v60;
          *(_QWORD *)(a7 + 232) = BugCheckParameter4;
          *(_BYTE *)(a7 + 256) = v92;
          *(_QWORD *)(a7 + 248) = v18;
        }
        v93 = *(_WORD *)&v360[7];
        if ( (_WORD)v60 == *(_WORD *)&v360[7] && (*(_DWORD *)a7 & 1) == 0 )
        {
          v94 = *(_QWORD *)(v18 + 32);
          *(_QWORD *)(*(_QWORD *)(v94 + 1648)
                    + 24
                    * ((unsigned int)(*(_DWORD *)(v94 + 1656) - 1) & ((unsigned int)(101027
                                                                                   * (*(_DWORD *)(v18 + 16) ^ (*(_DWORD *)(v18 + 16) >> 9))) ^ ((unsigned __int64)(unsigned int)(101027 * (*(_DWORD *)(v18 + 16) ^ (*(_DWORD *)(v18 + 16) >> 9))) >> 9)))
                    + 8) = 0LL;
          v95 = (signed __int64 *)(*(_QWORD *)(*(_QWORD *)(v18 + 32) + 1648LL)
                                 + 24
                                 * ((unsigned int)(*(_DWORD *)(*(_QWORD *)(v18 + 32) + 1656LL) - 1) & ((unsigned int)(101027 * (*(_DWORD *)(v18 + 16) ^ (*(_DWORD *)(v18 + 16) >> 9))) ^ ((unsigned __int64)(unsigned int)(101027 * (*(_DWORD *)(v18 + 16) ^ (*(_DWORD *)(v18 + 16) >> 9))) >> 9))));
          _m_prefetchw(v95);
          v96 = *v95;
          v97 = *v95 - 16;
          if ( (*v95 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
          {
            v97 = 0LL;
          }
          if ( (v96 & 2) != 0 || (v98 = *v95, v98 != _InterlockedCompareExchange64(v95, v97, v96)) )
          {
            ExfReleasePushLock(v95);
          }
          KeAbPostRelease((ULONG_PTR)v95);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v94 + 4232), 0xFFFFFFFF) == 1 )
          {
            CmpDeleteHive((_QWORD *)v94);
          }
          v93 = v366[0];
          v18 = BugCheckParameter4;
          LOWORD(v39) = v379.m128i_i16[0];
          *(_DWORD *)&v360[7] = v366[0];
          v370 = BugCheckParameter4;
          v360[0] = 0;
        }
        CmpLockKcbShared(v18);
        if ( (__int16)v60 >= v93 )
        {
          RtlInitUnicodeString(&DestinationString, 0LL);
        }
        else
        {
          v99 = (unsigned int)(__int16)v60;
          if ( (unsigned int)v99 >= 8 )
          {
            v100 = (int *)(*(_QWORD *)&v417[40] + 16 * ((unsigned int)(v99 - 8) + 6LL));
          }
          else
          {
            v100 = &v417[4 * v99 + 8];
          }
          DestinationString.Buffer = (wchar_t *)*((_QWORD *)v100 + 1);
          DestinationString.Length = v39 - 2 * (((__int64)DestinationString.Buffer - v379.m128i_i64[1]) >> 1);
          DestinationString.MaximumLength = DestinationString.Length;
        }
        p_SubjectSecurityContext = &AccessState->SubjectSecurityContext;
        if ( !CmpVEEnabled
          || (*(_DWORD *)(a7 + 24) & 0x10) != 0
          || *(_WORD *)(v18 + 66)
          || *(_QWORD *)(v18 + 32) == CmpMasterHive )
        {
          goto LABEL_193;
        }
        v51 = (*(_DWORD *)(v18 + 8) & 0x20000) == 0;
        v403 = 0LL;
        v404 = 0LL;
        if ( v51 )
        {
          LODWORD(v403) = 0;
          *((_QWORD *)&v404 + 1) = 0LL;
          *((_QWORD *)&v403 + 1) = v18;
          v102 = 0;
          while ( 1 )
          {
            if ( v102 < 2u )
            {
              v103 = *((_QWORD *)&v403 + v102 + 1);
            }
            else
            {
              v103 = *(_QWORD *)(*((_QWORD *)&v404 + 1) + 8LL * v102 - 16);
            }
            if ( *(_WORD *)(v103 + 66) && *(_BYTE *)(v103 + 65) == 1 )
            {
LABEL_185:
              v104 = 1;
              goto LABEL_186;
            }
            if ( *(_DWORD *)(v103 + 40) != -1 )
            {
              break;
            }
            if ( (--v102 & 0x8000u) != 0 )
            {
              goto LABEL_185;
            }
          }
          v104 = 0;
LABEL_186:
          if ( !v104
            && (*(_DWORD *)(*(_QWORD *)(v18 + 32) + 4112LL) & 0x10) == 0
            && (*(_DWORD *)(v18 + 184) & 0x2000000) == 0 )
          {
            goto LABEL_193;
          }
        }
        v105 = (int *)(a7 + 16);
        v106 = 0;
        memset(&SubjectContext, 0, sizeof(SubjectContext));
        if ( !CmpVEEnabled )
        {
          goto LABEL_193;
        }
        if ( a7 == -16 || (*v105 & 1) == 0 )
        {
          if ( !v359 )
          {
            goto LABEL_193;
          }
          if ( AccessState == (PACCESS_STATE)-32LL )
          {
            CurrentThread = KeGetCurrentThread();
            CurrentThreadProcess = PsGetCurrentThreadProcess();
            SeCaptureSubjectContextEx(CurrentThread, CurrentThreadProcess, &SubjectContext);
            p_SubjectContext = &SubjectContext;
            v18 = BugCheckParameter4;
            v106 = 1;
            *(_DWORD *)&v360[7] = v366[0];
            v370 = BugCheckParameter4;
          }
          else
          {
            p_SubjectContext = &AccessState->SubjectSecurityContext;
          }
          LODWORD(TokenInformation) = 0;
          v111 = 0;
          if ( !p_SubjectContext->ClientToken )
          {
            SeQueryInformationToken(p_SubjectContext->PrimaryToken, TokenVirtualizationEnabled, &TokenInformation);
            if ( (_DWORD)TokenInformation )
            {
              v111 = 1;
            }
          }
          if ( a7 != -16 )
          {
            if ( v111 )
            {
              v112 = *v105 | 5;
            }
            else
            {
              v112 = *v105 | 3;
            }
            *v105 = v112;
          }
          if ( v106 )
          {
            SeReleaseSubjectContext(&SubjectContext);
          }
          if ( !v111 )
          {
            goto LABEL_193;
          }
        }
        else if ( (*v105 & 2) != 0 )
        {
          goto LABEL_193;
        }
        if ( (*(_DWORD *)a7 & 8) == 0 )
        {
          if ( (*(_DWORD *)(a7 + 160) & 1) == 0 )
          {
            CmpAttachToRegistryProcess(a7 + 168);
            *(_DWORD *)(a7 + 160) |= 1u;
          }
          if ( (*(_DWORD *)(v18 + 184) & 0x2000000) != 0 )
          {
            v107 = CmpVEExecuteVirtualStoreParseLogic(
                     v18,
                     (__m128i *)&DestinationString,
                     (_DWORD *)a7,
                     *(UNICODE_STRING **)v375);
          }
          else
          {
            v107 = CmpVEExecuteRealStoreParseLogic(
                     v18,
                     (__m128i *)&DestinationString,
                     (_DWORD *)a7,
                     *(UNICODE_STRING **)v375,
                     (__int64)p_SubjectSecurityContext);
          }
LABEL_194:
          Child = v107;
          CmpUnlockKcb(v18);
          if ( Child != STATUS_VALIDATE_CONTINUE )
          {
            CmpRecordParseFailure(a7, 2496, Child);
            goto LABEL_725;
          }
          v113 = *(_QWORD **)(a7 + 64);
          v114 = *(_QWORD *)(v18 + 32);
          if ( v113 && v113 != (_QWORD *)v114 )
          {
            if ( (*(_DWORD *)(v114 + 4112) & 1) != 0 )
            {
              v115 = KeAbPreAcquire((__int64)&CmpHiveListHeadLock, 0LL);
              if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CmpHiveListHeadLock, 17LL, 0LL) )
              {
                ExfAcquirePushLockSharedEx(
                  (signed __int64 *)&CmpHiveListHeadLock,
                  0,
                  (__int64 *)v115,
                  (__int64)&CmpHiveListHeadLock);
              }
              if ( v115 )
              {
                *(_BYTE *)(v115 + 18) = 1;
              }
              v116 = *(_QWORD **)(v114 + 4120);
              if ( v116 != (_QWORD *)(v114 + 4120) )
              {
                while ( 1 )
                {
                  v117 = v116;
                  if ( v116 - 515 == v113 )
                  {
                    break;
                  }
                  v116 = (_QWORD *)*v116;
                  if ( *v117 == v114 + 4120 )
                  {
                    goto LABEL_229;
                  }
                }
                _m_prefetchw(&CmpHiveListHeadLock);
                v122 = CmpHiveListHeadLock - 16;
                if ( (CmpHiveListHeadLock & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
                {
                  v122 = 0LL;
                }
                if ( (CmpHiveListHeadLock & 2) != 0
                  || (v123 = CmpHiveListHeadLock,
                      v123 != _InterlockedCompareExchange64(
                                (volatile signed __int64 *)&CmpHiveListHeadLock,
                                v122,
                                CmpHiveListHeadLock)) )
                {
                  ExfReleasePushLock(&CmpHiveListHeadLock);
                }
                KeAbPostRelease((ULONG_PTR)&CmpHiveListHeadLock);
                v18 = BugCheckParameter4;
                v124 = v366[0];
                v370 = BugCheckParameter4;
LABEL_249:
                if ( v15 || *(_QWORD *)AccessStatus )
                {
                  if ( *(_QWORD *)(v18 + 32) == CmpMasterHive )
                  {
                    v364 = 1;
                    v15 = 0LL;
                    v125 = 0LL;
                  }
                  else if ( (v15 || *(_QWORD *)AccessStatus) && *(_WORD *)(v18 + 66) )
                  {
                    CmpLogUnsupportedOperation(8u);
                    if ( !PsIsCurrentThreadInServerSilo() )
                    {
                      Child = STATUS_RM_NOT_ACTIVE;
                      CmpRecordParseFailure(a7, 2816, -1072103419);
                      goto LABEL_725;
                    }
                    v15 = 0LL;
                    v125 = 0LL;
                  }
                  else
                  {
                    v125 = *(_QWORD *)AccessStatus;
                  }
                }
                else
                {
                  v125 = 0LL;
                }
                if ( !CmpTransSilentIgnore() && (v15 || v125) )
                {
                  Child = CmpTransSearchAddTransFromHive(*(_QWORD *)(v18 + 32), v15, v125, 0, &v374);
                  if ( Child < 0 )
                  {
                    if ( v360[0] )
                    {
                      CmpUnlockHashEntryByKcb(v18);
                      v360[0] = 0;
                    }
                    CmpUnlockRegistry();
                    Child = CmpTransSearchAddTransFromHive(*(_QWORD *)(v18 + 32), v15, v125, 1, &v374);
                    CmpLockRegistry();
                    v127 = Child;
                    v360[2] = 1;
                    if ( Child >= 0 )
                    {
                      v127 = -1073741267;
                    }
                    Child = v127;
                    CmpRecordParseFailure(a7, 3072, v127);
                    goto LABEL_725;
                  }
                  v128 = v374;
                  v126 = 0LL;
                }
                else
                {
                  v128 = (__int64)v126;
                  v374 = (__int64)v126;
                }
                v129 = *(__int16 *)(v18 + 66);
                Pool = v126;
                if ( v129 >= 2 )
                {
                  Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(
                                                    POOL_FLAG_PAGED,
                                                    8LL * (unsigned int)(v129 - 1),
                                                    0x35364D43u);
                  if ( !Pool )
                  {
                    Child = STATUS_INSUFFICIENT_RESOURCES;
                    CmpRecordParseFailure(a7, 3328, -1073741670);
                    goto LABEL_725;
                  }
                  v126 = 0LL;
                }
                v407[1] = Pool;
                WORD1(v406[0]) = -1;
                v131 = v126;
                LOWORD(v406[0]) = v129;
                v132 = *(__int16 *)(v18 + 66);
                if ( v132 >= 2 )
                {
                  v131 = (struct _PRIVILEGE_SET *)CmpAllocatePool(
                                                    POOL_FLAG_PAGED,
                                                    8LL * (unsigned int)(v132 - 1),
                                                    0x35364D43u);
                  if ( !v131 )
                  {
                    Child = STATUS_INSUFFICIENT_RESOURCES;
                    CmpRecordParseFailure(a7, 3584, -1073741670);
                    goto LABEL_725;
                  }
                  v126 = 0LL;
                }
                HIWORD(v408[0]) = -1;
                v133 = v408;
                LOWORD(v408[0]) = v132;
                v134 = v406;
                v409[1] = v131;
                Child = (int)v126;
                WORD1(v406[0]) = *(_WORD *)(v18 + 66);
                v135 = *(__int16 *)(v18 + 66);
                if ( (_WORD)v135 )
                {
                  v136 = *(_QWORD *)(v18 + 192);
                  if ( v136 )
                  {
                    do
                    {
                      CmpSetKcbAtLayerHeight((__int64)v406, v135, *(_QWORD *)(v136 + 16));
                      v136 = *(_QWORD *)(v137 + 24);
                      LOWORD(v135) = v135 - 1;
                    }
                    while ( v136 );
                    v126 = 0LL;
                  }
                }
                else
                {
                  v406[v135 + 1] = v18;
                }
                if ( (__int16)v368 >= v124 )
                {
LABEL_365:
                  v170 = *(_QWORD *)(v18 + 72);
                  v171 = (__int64)v133;
                  v382 = v133;
                  if ( v170 )
                  {
                    *((_WORD *)v133 + 1) = *(_WORD *)(v170 + 66);
                    v172 = *(__int16 *)(v170 + 66);
                    if ( (_WORD)v172 )
                    {
                      for ( i = *(_QWORD *)(v170 + 192); i; LOWORD(v172) = v172 - 1 )
                      {
                        CmpSetKcbAtLayerHeight((__int64)v133, v172, *(_QWORD *)(i + 16));
                        i = *(_QWORD *)(v174 + 24);
                      }
                    }
                    else
                    {
                      *(_QWORD *)&v133[2 * v172 + 2] = v170;
                    }
                  }
                  else
                  {
                    v171 = (__int64)v126;
                    v382 = (int *)v126;
                  }
                  v175 = v381;
                  v176 = *(_QWORD *)(v381 + 8);
                  if ( *(_QWORD *)(v18 + 72) != v176 && v18 != v176 )
                  {
                    CmpLockKcbShared(v176);
                    v360[1] = 1;
                  }
                  if ( v171 )
                  {
                    for ( j = 0; j <= *(__int16 *)(v171 + 2); ++j )
                    {
                      if ( j < 2 )
                      {
                        v178 = *(_QWORD *)(v171 + 8LL * j + 8);
                      }
                      else
                      {
                        v178 = *(_QWORD *)(*(_QWORD *)(v171 + 24) + 8LL * j - 16);
                      }
                      CmpLockKcbShared(v178);
                    }
                    v360[4] = 1;
                  }
                  for ( k = 0; k <= *((__int16 *)v134 + 1); ++k )
                  {
                    if ( k < 2 )
                    {
                      v180 = v134[k + 1];
                    }
                    else
                    {
                      v180 = *(_QWORD *)(v134[3] + 8LL * k - 16);
                    }
                    CmpLockKcbShared(v180);
                  }
                  if ( CmpIsKeyDeletedForKeyBody(v175, 0LL) )
                  {
                    v181 = -1073741444;
                    if ( (*(_BYTE *)(v175 + 48) & 1) != 0 )
                    {
                      v181 = -1073740763;
                    }
                    Child = v181;
                    CmpRecordParseFailure(a7, 5888, v181);
                    goto LABEL_426;
                  }
                  if ( (*(_DWORD *)(v18 + 8) & 0x20000) != 0 )
                  {
                    Child = STATUS_OBJECT_NAME_NOT_FOUND;
                    CmpRecordParseFailure(a7, 6016, -1073741772);
                    goto LABEL_426;
                  }
                  v182 = v368 - 1;
                  if ( (*(_DWORD *)(v18 + 184) & 0x20000) != 0 )
                  {
                    Child = STATUS_OBJECT_NAME_NOT_FOUND;
                    CmpRecordParseFailure(a7, 6144, -1073741772);
                    goto LABEL_426;
                  }
                  v183 = v374;
                  if ( !CmRmIsKcbStackVisible((__int64)v134, v374) )
                  {
                    Child = STATUS_OBJECT_NAME_NOT_FOUND;
                    CmpRecordParseFailure(a7, 6400, -1073741772);
                    goto LABEL_426;
                  }
                  if ( (*(_DWORD *)a7 & 2) != 0 )
                  {
                    CmpUnlockKcbStack((__int64)v134);
                    CmpUnlockKcbStack(v171);
                    if ( v360[1] )
                    {
                      CmpUnlockKcb(*(_QWORD *)(v175 + 8));
                    }
                    v365 = CmpTryToLockHashEntryExclusive(*(_QWORD *)(a7 + 48), 0LL);
                    if ( v360[1] )
                    {
                      CmpLockKcbShared(*(_QWORD *)(v175 + 8));
                    }
                    CmpLockKcbStackTopExclusiveRestShared(v171);
                    CmpLockKcbStackTopExclusiveRestShared((__int64)v134);
                    ComponentNameAtIndex = (__m128i *)CmpGetComponentNameAtIndex((__int64)v417, v182);
                    ComponentHashAtIndex = CmpGetComponentHashAtIndex((__int64)v417, v185);
                    if ( CmpIsKeyDeletedForKeyBody(v381, 0LL) )
                    {
                      v187 = -1073741444;
                      if ( (*(_BYTE *)(v381 + 48) & 1) != 0 )
                      {
                        v187 = -1073740763;
                      }
                      Child = v187;
                      CmpRecordParseFailure(a7, 6656, v187);
                      goto LABEL_426;
                    }
                    if ( CmpIsKeyStackDeleted(v171, v183) )
                    {
                      Child = STATUS_OBJECT_NAME_NOT_FOUND;
                      CmpRecordParseFailure(a7, 6912, -1073741772);
                      goto LABEL_426;
                    }
                    if ( !CmpIsKeyStackDeleted((__int64)v134, v183) )
                    {
                      Child = STATUS_ACCESS_DENIED;
                      CmpRecordParseFailure(a7, 7168, -1073741790);
                      goto LABEL_426;
                    }
                    v188 = *(_QWORD *)(v18 + 72);
                    if ( *(_QWORD *)(v188 + 32) != CmpMasterHive )
                    {
                      Child = STATUS_ACCESS_DENIED;
                      CmpRecordParseFailure(a7, 7424, -1073741790);
                      goto LABEL_426;
                    }
                    if ( (*(_DWORD *)(v188 + 184) & 0x20000) != 0 )
                    {
                      Child = STATUS_OBJECT_NAME_NOT_FOUND;
                      CmpRecordParseFailure(a7, 7680, -1073741772);
                      goto LABEL_426;
                    }
                    if ( (*(_DWORD *)(a7 + 160) & 1) == 0 )
                    {
                      CmpAttachToRegistryProcess(a7 + 168);
                      *(_DWORD *)(a7 + 160) |= 1u;
                    }
                    v189 = *(unsigned int *)(a7 + 40);
                    v190 = *(_QWORD *)(a7 + 48);
                    if ( (_DWORD)v189 == -1 )
                    {
                      HiveRootCell = CmpCreateHiveRootCell(
                                       v190,
                                       (__int64)AccessState,
                                       (unsigned __int16 *)ComponentNameAtIndex,
                                       a7,
                                       (_DWORD *)(a7 + 40));
                      Child = HiveRootCell;
                      if ( HiveRootCell < 0 )
                      {
                        CmpRecordParseFailure(a7, 7808, HiveRootCell);
                        goto LABEL_426;
                      }
                    }
                    else
                    {
                      updated = CmpUpdateHiveRootCellFlags(v190, v189);
                      Child = updated;
                      if ( updated < 0 )
                      {
                        CmpRecordParseFailure(a7, 7936, updated);
                        goto LABEL_426;
                      }
                    }
                    *(_WORD *)(v18 + 186) |= 2u;
                    *(_DWORD *)AccessMode = 0;
                    LODWORD(GenericMapping) = ComponentHashAtIndex;
                    Child = CmpCreateKeyControlBlock(
                              *(_QWORD *)(a7 + 48),
                              -1,
                              v18,
                              *(_QWORD *)(a7 + 80),
                              1,
                              ComponentNameAtIndex,
                              GenericMapping,
                              *(_QWORD *)AccessMode,
                              &v388);
                    *(_WORD *)(v18 + 186) &= ~2u;
                    if ( Child < 0 )
                    {
                      CmpRecordParseFailure(a7, 0x2000, Child);
                      goto LABEL_426;
                    }
                    v193 = v388;
                    v370 = v388;
                    v194 = v18;
                    BugCheckParameter4 = v388;
                    CmpDereferenceKeyControlBlockUnsafe((volatile signed __int64 *)v18);
                    CmpUnlockHashEntryByKcb(v18);
                    v360[0] = 0;
                    started = CmpStartKcbStackForTopLayerKcb((__int64)v412, v193);
                    Child = started;
                    if ( started < 0 )
                    {
                      CmpRecordParseFailure(a7, 8448, started);
LABEL_425:
                      v18 = v370;
                      goto LABEL_426;
                    }
                    *(_WORD *)(v18 + 186) |= 2u;
                    CmpLockKcbStackTopExclusiveRestShared((__int64)v412);
                    v198 = v359;
                    *(_WORD *)(v18 + 186) &= ~2u;
                    v372 = 1;
                    KeyBody = CmpCreateKeyBody(
                                v193,
                                v198,
                                a7,
                                v183,
                                3,
                                (__int64)v412,
                                (ULONG_PTR **)&Object,
                                (bool *)&v360[3]);
                    Child = KeyBody;
                    if ( KeyBody < 0 )
                    {
                      CmpRecordParseFailure(a7, 8576, KeyBody);
                      CmpUnlockKcbStack((__int64)v412);
                      goto LABEL_425;
                    }
                    v200 = (signed __int64 *)(*(_QWORD *)(v18 + 32) + 72LL);
                    v201 = KeAbPreAcquire((__int64)v200, 0LL);
                    if ( _InterlockedCompareExchange64(v200, 17LL, 0LL) )
                    {
                      ExfAcquirePushLockSharedEx(v200, 0, (__int64 *)v201, (__int64)v200);
                    }
                    if ( v201 )
                    {
                      *(_BYTE *)(v201 + 18) = 1;
                    }
                    v202 = v388;
                    HvLockHiveFlusherExclusive(*(_QWORD *)(v388 + 32));
                    v203 = *(_QWORD *)(v202 + 32);
                    v204 = *(_DWORD *)(v203 + 104);
                    v205 = HvpMarkCellDirty(v203, *(unsigned int *)(a7 + 40), 0, 0);
                    Child = v205;
                    if ( v205 < 0 )
                    {
                      CmpRecordParseFailure(a7, 8704, v205);
LABEL_437:
                      HvUnlockHiveFlusherExclusive(*(_QWORD *)(v202 + 32));
                      v206 = *(_QWORD *)(v194 + 32);
                      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v206 + 72), 0LL, 17LL) != 17 )
                      {
                        ExfReleasePushLockShared((signed __int64 *)(v206 + 72));
                      }
                      KeAbPostRelease(v206 + 72);
                      v370 = BugCheckParameter4;
                      CmpUnlockKcbStack((__int64)v412);
                      goto LABEL_425;
                    }
                    v207 = AccessState;
                    Child = CmpCreateChild(
                              (__int64)v382,
                              (__int64)v134,
                              (__int64)AccessState,
                              (UNICODE_STRING *)ComponentNameAtIndex,
                              a7,
                              10,
                              0,
                              1,
                              v374);
                    if ( Child < 0 )
                    {
                      goto LABEL_437;
                    }
                    *(_DWORD *)(v202 + 40) = *(_DWORD *)(a7 + 40);
                    KeyNodeForKcb = CmpGetKeyNodeForKcb(v202, (unsigned int *)v386, 1);
                    *(_DWORD *)(KeyNodeForKcb + 16) = *(_DWORD *)(v194 + 40);
                    ++*(_QWORD *)(v202 + 304);
                    CmpRebuildKcbCacheFromNode(v202, KeyNodeForKcb, 0LL, 0);
                    v209 = *(_QWORD *)(v202 + 32);
                    if ( (*(_BYTE *)(v209 + 140) & 1) != 0 )
                    {
                      HvpReleaseCellFlat(v209, (__int64)v386);
                    }
                    else
                    {
                      HvpReleaseCellPaged(v209, (unsigned int *)v386);
                    }
                    if ( !v204 )
                    {
                      HvResetDirtyData(*(_QWORD *)(v202 + 32));
                    }
                    HvUnlockHiveFlusherExclusive(*(_QWORD *)(v202 + 32));
                    v210 = *(_QWORD *)(v194 + 32);
                    v211 = 0;
                    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v210 + 72), 0LL, 17LL) != 17 )
                    {
                      ExfReleasePushLockShared((signed __int64 *)(v210 + 72));
                    }
                    KeAbPostRelease(v210 + 72);
                    v212 = (volatile signed __int64 *)v388;
                    *(_WORD *)(v194 + 8) |= 8u;
                    CmpReferenceKeyControlBlockUnsafe(v212);
                    *(_QWORD *)(v194 + 104) = v212;
                    CmpUnlockHashEntry(*(_QWORD **)(a7 + 48), 0);
                    v183 = v374;
                    v213 = v359;
                    v370 = BugCheckParameter4;
                    v365 = 0;
                    *(_DWORD *)(a7 + 32) = 1;
LABEL_604:
                    if ( *(_DWORD *)(a7 + 32) == 1 )
                    {
                      *((_WORD *)Object + 2) = *(_WORD *)(*((_QWORD *)Object + 1) + 66LL);
                      goto LABEL_705;
                    }
                    *(_DWORD *)&v360[7] = *(_DWORD *)(a7 + 24) & 4;
                    v261 = *(_DWORD *)&v360[7];
                    LOBYTE(v363) = 0;
                    SecurityDescriptorForKcbStack = CmpGetSecurityDescriptorForKcbStackEx(
                                                      (__int64)v134,
                                                      v183,
                                                      (_WORD *)Object + 2);
                    if ( v261
                      && (int)CmpSetAccessStateForBackupRestore((__int64)v207, v213, SecurityDescriptorForKcbStack, 1) < 0 )
                    {
                      v263 = -1073741790;
                      LOBYTE(v363) = 0;
                      Child = STATUS_ACCESS_DENIED;
LABEL_703:
                      CmpRecordParseFailure(v9, 15584, v263);
LABEL_708:
                      if ( v372 )
                      {
                        CmpUnlockKcbStack((__int64)v412);
                      }
                      goto LABEL_425;
                    }
                    OriginalDesiredAccess = v207->OriginalDesiredAccess;
                    v263 = -1073741790;
                    v410 = 0LL;
                    v265 = *((_QWORD *)Object + 1);
                    *(_OWORD *)Privileges = 0LL;
                    WORD1(v410) = -1;
                    v266 = *(_QWORD *)(v265 + 32);
                    if ( (*(_DWORD *)(v266 + 160) & 0x100000) != 0 && (OriginalDesiredAccess & 0xD0026) != 0 )
                    {
                      if ( (OriginalDesiredAccess & 0xD0002) != 0 || (*(_DWORD *)(v266 + 4112) & 0x2000) == 0 )
                      {
                        v211 = -1073741790;
                      }
                      else if ( *(_BYTE *)(v265 + 65) )
                      {
                        v211 = -1073741790;
                      }
                      else
                      {
                        v211 = CmpStartKcbStackForTopLayerKcb((__int64)&v410, v265);
                        if ( v211 >= 0 )
                        {
                          v267 = *(_WORD *)(v265 + 66) - 1;
                          if ( v267 >= 0 )
                          {
                            while ( 1 )
                            {
                              KcbAtLayerHeight = CmpGetKcbAtLayerHeight((__int64)&v410, v267);
                              WORD1(v410) = v267;
                              v269 = KcbAtLayerHeight;
                              if ( CmpIsKeyStackDeleted((__int64)&v410, 0LL) )
                              {
LABEL_623:
                                v211 = -1073741790;
                                goto LABEL_625;
                              }
                              if ( (*(_DWORD *)(*(_QWORD *)(v269 + 32) + 160LL) & 0x100000) == 0 )
                              {
                                break;
                              }
                              if ( (*(_DWORD *)(*(_QWORD *)(v265 + 32) + 4112LL) & 0x2000) == 0 || *(_BYTE *)(v265 + 65) )
                              {
                                goto LABEL_623;
                              }
                              if ( --v267 < 0 )
                              {
                                goto LABEL_625;
                              }
                            }
                            v211 = 0;
LABEL_625:
                            v207 = AccessState;
                          }
                          v261 = *(_DWORD *)&v360[7];
                        }
                      }
                    }
                    if ( Privileges[1] )
                    {
                      CmSiFreeMemory(Privileges[1]);
                    }
                    if ( v211 < 0 )
                    {
                      Child = STATUS_ACCESS_DENIED;
                      LOBYTE(v363) = 0;
                      goto LABEL_703;
                    }
                    v270 = v207->OriginalDesiredAccess;
                    if ( (v270 & *(_DWORD *)(a7 + 96)) != v270 )
                    {
                      Child = STATUS_ACCESS_DENIED;
                      LOBYTE(v363) = 0;
                      goto LABEL_703;
                    }
                    if ( v261 && !v207->RemainingDesiredAccess )
                    {
                      LOBYTE(v363) = 0;
LABEL_705:
                      *v391 = Object;
                      Object = 0LL;
                      if ( !*(_DWORD *)(v9 + 32) )
                      {
                        *(_DWORD *)(v9 + 32) = 2;
                      }
                      Child = v360[3] != 0 ? 0x40000016 : 0;
                      goto LABEL_708;
                    }
                    if ( !v270 && (*(_DWORD *)a7 & 0x1000) != 0 )
                    {
                      LOBYTE(v363) = 0;
                      goto LABEL_705;
                    }
                    v271 = v374;
                    v375[0] = 0;
                    v398 = 0LL;
                    WORD1(v398) = -1;
                    v389 = 0LL;
                    *(_OWORD *)v399 = 0LL;
                    if ( CmpIsKeyDeletedForKeyBody((__int64)Object, v374) )
                    {
                      v272 = AccessState;
                      AccessStatus[0] = STATUS_KEY_DELETED;
                      v273 = 0;
                      goto LABEL_683;
                    }
                    v274 = 0LL;
                    v275 = *((_QWORD *)Object + 1);
                    v276 = *(__int16 *)(v275 + 66);
                    if ( v276 >= 2 )
                    {
                      v274 = (struct _PRIVILEGE_SET *)CmpAllocatePool(
                                                        POOL_FLAG_PAGED,
                                                        8LL * (unsigned int)(v276 - 1),
                                                        0x35364D43u);
                      if ( !v274 )
                      {
                        v271 = v374;
                        v273 = 0;
                        v272 = AccessState;
                        AccessStatus[0] = STATUS_INSUFFICIENT_RESOURCES;
LABEL_682:
                        v261 = *(_DWORD *)&v360[7];
LABEL_683:
                        if ( v399[1] )
                        {
                          CmSiFreeMemory(v399[1]);
                        }
                        if ( v273 )
                        {
                          LOBYTE(v363) = 0;
                          goto LABEL_705;
                        }
                        if ( v261 )
                        {
                          v300 = v370;
                        }
                        else
                        {
                          if ( (int)CmpVEPerformOpenAccessCheck(Object, v271, (__int64)v272, v359, v9, AccessStatus[0]) >= 0 )
                          {
                            LOBYTE(v363) = 0;
                            goto LABEL_705;
                          }
                          if ( KeGetCurrentThread()->PreviousMode == 1 )
                          {
                            v298 = PsGetCurrentThreadProcess();
                            if ( !CmpDoesProcessBelongToServiceSession((__int64)v298)
                              && (v272->RemainingDesiredAccess & 0xD0026) != 0 )
                            {
                              v299 = CmpCheckKeyOwnerForPca((__int64)v134, v374);
                              v300 = BugCheckParameter4;
                              v301 = (unsigned __int8)v363;
                              if ( v299 )
                              {
                                v301 = 1;
                              }
                              v370 = BugCheckParameter4;
                              v363 = v301;
                              goto LABEL_699;
                            }
                          }
                          v300 = BugCheckParameter4;
                          v370 = BugCheckParameter4;
                        }
                        v301 = v363;
LABEL_699:
                        Child = STATUS_ACCESS_DENIED;
                        if ( (_BYTE)v301 )
                        {
                          if ( (*(_DWORD *)(v9 + 160) & 1) == 0 )
                          {
                            CmpAttachToRegistryProcess(v9 + 168);
                            *(_DWORD *)(v9 + 160) |= 1u;
                          }
                          v392 = 0LL;
                          CmpConstructNameWithStatus(v300, &v392);
                          v263 = Child;
                          v390 = (PACCESS_STATE)v392;
                          v363 = v301;
                        }
                        goto LABEL_703;
                      }
                    }
                    LOWORD(v398) = v276;
                    v399[1] = v274;
                    v277 = *(__int16 *)(v275 + 66);
                    WORD1(v398) = v277;
                    if ( (_WORD)v277 )
                    {
                      v278 = *(_QWORD *)(v275 + 192);
                      if ( !v278 )
                      {
LABEL_649:
                        v280 = WORD1(v398);
                        AccessStatus[0] = 0;
                        v281 = 0LL;
                        v380 = 0LL;
                        if ( (SWORD1(v398) & 0x8000u) == 0 )
                        {
                          v282 = v374;
                          do
                          {
                            if ( v280 < 2u )
                            {
                              v283 = v399[v280 - 1];
                            }
                            else
                            {
                              v283 = (PPRIVILEGE_SET)*((_QWORD *)v274 + v280 - 2);
                            }
                            if ( HIWORD(v283[3].Control) && BYTE1(v283[3].Control) == 1 )
                            {
                              break;
                            }
                            if ( v283[2].PrivilegeCount != -1 && CmRmIsKCBVisible((__int64)v283, v282) )
                            {
                              v380 = (ULONG_PTR)v283;
                              if ( HIWORD(v283[3].Control) )
                              {
                                if ( BYTE1(v283[3].Control) )
                                {
                                  break;
                                }
                              }
                            }
                            --v280;
                          }
                          while ( (v280 & 0x8000u) == 0 );
                          v9 = v392;
                          v263 = -1073741790;
                          v281 = v380;
                        }
                        v284 = *(_QWORD *)(v281 + 88);
                        if ( v374 )
                        {
                          v285 = v281 + 208;
                          v402 = 0LL;
                          PrevElement = CmListGetPrevElement(v281 + 208, &v402);
                          if ( PrevElement )
                          {
                            while ( !CmEqualTrans(*(_QWORD *)(PrevElement + 56), v287)
                                 || *(_DWORD *)(PrevElement + 68) != 9 )
                            {
                              PrevElement = CmListGetPrevElement(v285, &v402);
                              if ( !PrevElement )
                              {
                                goto LABEL_669;
                              }
                              v287 = v374;
                            }
                            v284 = *(_QWORD *)(PrevElement + 88);
                          }
                        }
LABEL_669:
                        v288 = KeGetCurrentThread();
                        v289 = AccessState;
                        v290 = (void *)(v284 + 32);
                        --v288->KernelApcDisable;
                        ExAcquireResourceSharedLite(*((PERESOURCE *)v289->SubjectSecurityContext.PrimaryToken + 6), 1u);
                        if ( v289->SubjectSecurityContext.ClientToken )
                        {
                          v291 = KeGetCurrentThread();
                          --v291->KernelApcDisable;
                          ExAcquireResourceSharedLite(*((PERESOURCE *)v289->SubjectSecurityContext.ClientToken + 6), 1u);
                        }
                        RemainingDesiredAccess = v289->RemainingDesiredAccess;
                        v375[0] = 0;
                        v389 = 0LL;
                        v273 = SeAccessCheck(
                                 v290,
                                 &v289->SubjectSecurityContext,
                                 1u,
                                 RemainingDesiredAccess,
                                 v289->PreviouslyGrantedAccess,
                                 &v389,
                                 (PGENERIC_MAPPING)((char *)CmKeyObjectType + 76),
                                 v359,
                                 v375,
                                 AccessStatus);
                        if ( v389 )
                        {
                          SeAppendPrivileges(v289, v389);
                          CmSiFreeMemory(v389);
                        }
                        v293 = v289;
                        if ( v273 )
                        {
                          v294 = v375[0];
                          v289->PreviouslyGrantedAccess |= v375[0];
                          v289->RemainingDesiredAccess &= ~(v294 | 0x2000000);
                        }
                        v295 = Object;
                        v271 = v374;
                        *((_WORD *)Object + 24) |= 2u;
                        v296 = (UNICODE_STRING *)(CmKeyObjectType + 2);
                        if ( v271 )
                        {
                          SeOpenObjectAuditAlarmWithTransaction(
                            v296,
                            v295,
                            0LL,
                            v290,
                            v293,
                            0,
                            v273,
                            v359,
                            (GUID *)(v271 + 88),
                            &v293->GenerateOnClose);
                        }
                        else if ( v359 )
                        {
                          SeOpenObjectAuditAlarmWithTransaction(
                            v296,
                            Object,
                            0LL,
                            v290,
                            v293,
                            0,
                            v273,
                            v359,
                            0LL,
                            &v293->GenerateOnClose);
                        }
                        v272 = AccessState;
                        v295[24] &= ~2u;
                        ExReleaseResourceLite(*((PERESOURCE *)v272->SubjectSecurityContext.PrimaryToken + 6));
                        KeLeaveCriticalRegion();
                        ClientToken = (PERESOURCE *)v272->SubjectSecurityContext.ClientToken;
                        if ( ClientToken )
                        {
                          ExReleaseResourceLite(ClientToken[6]);
                          KeLeaveCriticalRegion();
                        }
                        v370 = BugCheckParameter4;
                        goto LABEL_682;
                      }
                      do
                      {
                        CmpSetKcbAtLayerHeight((__int64)&v398, v277, *(_QWORD *)(v278 + 16));
                        v278 = *(_QWORD *)(v279 + 24);
                        LOWORD(v277) = v277 - 1;
                      }
                      while ( v278 );
                    }
                    else
                    {
                      v399[v277 - 1] = (PPRIVILEGE_SET)v275;
                    }
                    v274 = v399[1];
                    goto LABEL_649;
                  }
                  if ( (*(_DWORD *)a7 & 0x20) != 0 )
                  {
                    CmpUnlockKcbStack((__int64)v134);
                    CmpUnlockKcbStack(v171);
                    CmpLockKcbStackTopExclusiveRestShared(v171);
                    CmpLockKcbStackTopExclusiveRestShared((__int64)v134);
                    if ( CmpIsKeyStackDeleted(v171, v183) )
                    {
                      Child = STATUS_OBJECT_NAME_NOT_FOUND;
                      CmpRecordParseFailure(a7, 8960, -1073741772);
                      goto LABEL_426;
                    }
                    if ( (*(_DWORD *)(*(_QWORD *)(v18 + 72) + 184LL) & 0x20000) != 0 )
                    {
                      Child = STATUS_OBJECT_NAME_NOT_FOUND;
                      CmpRecordParseFailure(a7, 9216, -1073741772);
                      goto LABEL_426;
                    }
                    v214 = (UNICODE_STRING *)CmpGetComponentNameAtIndex((__int64)v417, v182);
                    CmpCleanUpKcbCachedSymlink(v18, (__int64)&v394);
                    *(_WORD *)(v18 + 186) |= 0x40u;
                    v215 = v359;
                    *(_DWORD *)(v18 + 100) = -1;
                    *(_DWORD *)(v18 + 96) = *(_DWORD *)(a7 + 56);
                    Child = CmpCreateKeyBody(
                              v18,
                              v215,
                              a7,
                              v183,
                              3,
                              (__int64)v134,
                              (ULONG_PTR **)&Object,
                              (bool *)&v360[3]);
                    if ( Child >= 0 )
                    {
                      v211 = 0;
                      if ( CmpIsKeyStackDeleted((__int64)v134, v183) )
                      {
                        Child = CmpCreateChild(v171, (__int64)v134, (__int64)AccessState, v214, a7, 64, 0, 0, v183);
                        if ( Child < 0 )
                        {
                          goto LABEL_426;
                        }
                        *(_DWORD *)(a7 + 32) = 1;
                      }
                      v213 = v359;
LABEL_603:
                      v207 = AccessState;
                      goto LABEL_604;
                    }
LABEL_426:
                    for ( m = 0; m <= *((__int16 *)v134 + 1); ++m )
                    {
                      if ( m < 2 )
                      {
                        v197 = v134[m + 1];
                      }
                      else
                      {
                        v197 = *(_QWORD *)(v134[3] + 8LL * m - 16);
                      }
                      CmpUnlockKcb(v197);
                    }
                    v171 = (__int64)v382;
LABEL_714:
                    if ( v360[4] )
                    {
                      for ( n = 0; n <= *(__int16 *)(v171 + 2); ++n )
                      {
                        if ( n < 2 )
                        {
                          v303 = *(_QWORD *)(v171 + 8LL * n + 8);
                        }
                        else
                        {
                          v303 = *(_QWORD *)(*(_QWORD *)(v171 + 24) + 8LL * n - 16);
                        }
                        CmpUnlockKcb(v303);
                      }
                    }
                    goto LABEL_720;
                  }
                  v216 = *((_WORD *)v134 + 1);
                  v401 = 0LL;
                  while ( (v216 & 0x8000u) == 0 )
                  {
                    v217 = v216 < 2u ? v134[v216 + 1] : *(_QWORD *)(v134[3] + 8LL * v216 - 16);
                    if ( *(_WORD *)(v217 + 66) && *(_BYTE *)(v217 + 65) == 1 )
                    {
                      break;
                    }
                    if ( *(_DWORD *)(v217 + 40) != -1 )
                    {
                      if ( v183 )
                      {
                        NextElement = CmListGetNextElement((_QWORD **)(v134[1] + 208), &v401, 32);
                        if ( NextElement )
                        {
                          while ( 1 )
                          {
                            v220 = *((_DWORD *)NextElement + 17);
                            if ( v220 == 2 || v220 == 11 )
                            {
                              break;
                            }
                            NextElement = CmListGetNextElement((_QWORD **)(v219 + 208), &v401, 32);
                            if ( !NextElement )
                            {
                              goto LABEL_476;
                            }
                          }
                          if ( CmEqualTrans(*((_QWORD *)NextElement + 7), v183) )
                          {
                            break;
                          }
                        }
                      }
LABEL_476:
                      v221 = *((_WORD *)v134 + 1);
                      if ( (v221 & 0x8000u) == 0 )
                      {
                        while ( 1 )
                        {
                          v222 = v221 < 2u ? v134[v221 + 1] : *(_QWORD *)(v134[3] + 8LL * v221 - 16);
                          if ( *(_DWORD *)(v222 + 40) != -1 )
                          {
                            break;
                          }
                          if ( (--v221 & 0x8000u) != 0 )
                          {
                            goto LABEL_482;
                          }
                        }
                        if ( (*(_DWORD *)(v222 + 184) & 0x100000) != 0 && !_bittest((const signed __int32 *)a7, 9u) )
                        {
                          if ( (*(_DWORD *)(a7 + 24) & 2) != 0 )
                          {
                            Child = STATUS_OBJECT_NAME_COLLISION;
                            CmpRecordParseFailure(a7, 14080, -1073741771);
                            goto LABEL_426;
                          }
                          if ( v360[4] )
                          {
                            CmpUnlockKcbStack(v171);
                            v360[4] = 0;
                          }
                          if ( v360[1] )
                          {
                            CmpUnlockKcb(*(_QWORD *)(v175 + 8));
                            v360[1] = 0;
                          }
                          if ( v360[0] )
                          {
                            CmpUnlockHashEntryByKcb(v18);
                            v360[0] = 0;
                          }
                          SymbolicLinkTarget = CmpGetSymbolicLinkTarget(
                                                 (__int64)v134,
                                                 (__int64)v417,
                                                 0,
                                                 0,
                                                 v183,
                                                 a7,
                                                 (__int64)&v394,
                                                 *(__int64 *)v375,
                                                 (volatile signed __int64 **)(a7 + 88),
                                                 &v383);
                          Child = SymbolicLinkTarget;
                          if ( SymbolicLinkTarget >= 0 )
                          {
                            *(_DWORD *)a7 &= ~8u;
                            if ( !*(_QWORD *)(a7 + 64) )
                            {
                              v224 = *(_QWORD *)(v383 + 32);
                              if ( (*(_DWORD *)(v224 + 4112) & 1) != 0 )
                              {
                                *(_QWORD *)(a7 + 64) = v224;
                              }
                            }
                            Child = STATUS_REPARSE;
                            CmpRecordParseFailure(a7, 14592, 260);
                          }
                          else
                          {
                            CmpRecordParseFailure(a7, 14336, SymbolicLinkTarget);
                          }
                          goto LABEL_714;
                        }
                      }
LABEL_482:
                      if ( v364 )
                      {
                        Child = STATUS_INVALID_PARAMETER;
                        CmpRecordParseFailure(a7, 14848, -1073741811);
                        goto LABEL_426;
                      }
                      if ( (*(_DWORD *)(v18 + 184) & 0x20000) != 0 )
                      {
                        Child = STATUS_OBJECT_NAME_NOT_FOUND;
                        CmpRecordParseFailure(a7, 15104, -1073741772);
                        goto LABEL_426;
                      }
                      if ( (*(_DWORD *)(a7 + 24) & 2) != 0 )
                      {
                        Child = STATUS_OBJECT_NAME_COLLISION;
                        CmpRecordParseFailure(a7, 15360, -1073741771);
                        goto LABEL_426;
                      }
                      v225 = *(UNICODE_STRING **)v375;
                      v211 = 0;
                      v226 = CmpDoWritethroughReparse(v18, (__int64)v134, v171, 0, 0LL, a7, *(UNICODE_STRING **)v375);
                      Child = v226;
                      if ( v226 != -1073741199 )
                      {
                        CmpRecordParseFailure(a7, 15424, v226);
                        goto LABEL_426;
                      }
                      v213 = v359;
                      v227 = CmpVEExecuteOpenLogic(
                               v18,
                               (_DWORD *)a7,
                               0,
                               (__m128i *)v225,
                               v359,
                               (__int64 *)&AccessState->SubjectSecurityContext);
                      Child = v227;
                      if ( v227 != -1073741199 )
                      {
                        CmpRecordParseFailure(a7, 15488, v227);
                        goto LABEL_426;
                      }
                      v228 = CmpCreateKeyBody(
                               v18,
                               v359,
                               a7,
                               v183,
                               2,
                               (__int64)v134,
                               (ULONG_PTR **)&Object,
                               (bool *)&v360[3]);
                      Child = v228;
                      if ( v228 < 0 )
                      {
                        if ( v228 == -1073741444 )
                        {
                          v228 = -1073741772;
                        }
                        Child = v228;
                        CmpRecordParseFailure(a7, 15552, v228);
                        goto LABEL_426;
                      }
                      goto LABEL_603;
                    }
                    --v216;
                  }
                  if ( v364 )
                  {
                    Child = STATUS_INVALID_PARAMETER;
                    CmpRecordParseFailure(a7, 9728, -1073741811);
                    goto LABEL_426;
                  }
                  if ( CmpIsKeyStackDeleted(v171, v183) || !CmRmIsKcbStackVisible(v171, v183) )
                  {
                    Child = STATUS_OBJECT_NAME_NOT_FOUND;
                    CmpRecordParseFailure(a7, 9984, -1073741772);
                    goto LABEL_426;
                  }
                  if ( (*(_DWORD *)(*(_QWORD *)(v18 + 72) + 184LL) & 0x20000) != 0 )
                  {
                    Child = STATUS_OBJECT_NAME_NOT_FOUND;
                    CmpRecordParseFailure(a7, 10240, -1073741772);
                    goto LABEL_426;
                  }
                  if ( (*(_DWORD *)a7 & 1) == 0 )
                  {
                    if ( CmpLoadingSystemHivesActive
                      && (v18 = BugCheckParameter4, (struct _KTHREAD *)CmpMountThread != KeGetCurrentThread())
                      && *(_QWORD *)(BugCheckParameter4 + 32) == CmpMasterHive
                      && (*(_DWORD *)(BugCheckParameter4 + 8) & 0x7FE00000) == 0x600000
                      && (v229 = (__m128i *)CmpGetComponentNameAtIndex((__int64)v417, v182),
                          CmpWaitForHiveMount(v229, v230, v231, (_DWORD *)(a7 + 136))) )
                    {
                      *(_DWORD *)a7 |= 0x100u;
                      Child = STATUS_PENDING;
                      CmpRecordParseFailure(a7, 10496, 259);
                    }
                    else
                    {
                      Child = STATUS_OBJECT_NAME_NOT_FOUND;
                      CmpRecordParseFailure(a7, 10752, -1073741772);
                    }
                    goto LABEL_426;
                  }
                  if ( *(_QWORD *)(v18 + 32) == CmpMasterHive && CmpNoMasterCreates )
                  {
                    v18 = BugCheckParameter4;
                    if ( (struct _KTHREAD *)CmpMountThread != KeGetCurrentThread() )
                    {
                      if ( CmpLoadingSystemHivesActive
                        && (*(_DWORD *)(BugCheckParameter4 + 8) & 0x7FE00000) == 0x600000
                        && (v232 = (__m128i *)CmpGetComponentNameAtIndex((__int64)v417, v182),
                            CmpWaitForHiveMount(v232, v233, v234, (_DWORD *)(a7 + 136))) )
                      {
                        *(_DWORD *)a7 |= 0x100u;
                        Child = STATUS_PENDING;
                        CmpRecordParseFailure(a7, 11008, 259);
                      }
                      else
                      {
                        Child = STATUS_INVALID_PARAMETER;
                        CmpRecordParseFailure(a7, 11264, -1073741811);
                      }
                      goto LABEL_426;
                    }
                    v183 = v374;
                    v370 = BugCheckParameter4;
                  }
                  v235 = (const UNICODE_STRING *)CmpGetComponentNameAtIndex((__int64)v417, v182);
                  v236 = *(UNICODE_STRING **)v375;
                  v237 = (__m128i *)v235;
                  v238 = CmpDoWritethroughReparse(v18, (__int64)v134, v171, 1, v235, a7, *(UNICODE_STRING **)v375);
                  Child = v238;
                  if ( v238 != -1073741199 )
                  {
                    CmpRecordParseFailure(a7, 11392, v238);
                    goto LABEL_426;
                  }
                  v239 = CmpCreateKeyBody(
                           v18,
                           v359,
                           a7,
                           v183,
                           0,
                           (__int64)v134,
                           (ULONG_PTR **)&Object,
                           (bool *)&v360[3]);
                  Child = v239;
                  if ( v239 < 0 )
                  {
                    CmpRecordParseFailure(a7, 11456, v239);
                    goto LABEL_426;
                  }
                  if ( (*(_DWORD *)(a7 + 160) & 1) == 0 )
                  {
                    CmpAttachToRegistryProcess(a7 + 168);
                    *(_DWORD *)(a7 + 160) |= 1u;
                  }
                  if ( *(_DWORD *)(*(_QWORD *)(v18 + 72) + 40LL) == -1 )
                  {
                    v240 = *(_DWORD *)(a7 + 24) >> 2;
                    LOBYTE(v240) = (*(_DWORD *)(a7 + 24) & 4) != 0;
                    if ( !CmpCheckCreateAccessOnKcbStack(
                            v240,
                            v171,
                            a7,
                            AccessState,
                            v359,
                            16 * (*(_DWORD *)(a7 + 24) & 2),
                            v240,
                            v183,
                            Object,
                            1,
                            &Child) )
                    {
                      v18 = BugCheckParameter4;
                      if ( KeGetCurrentThread()->PreviousMode == 1 )
                      {
                        v241 = PsGetCurrentThreadProcess();
                        ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo((__int64)v241);
                        ServerSiloServiceSessionId = PsGetServerSiloServiceSessionId(ProcessServerSilo);
                        if ( (unsigned int)MmGetSessionIdEx((__int64)v241) != ServerSiloServiceSessionId )
                        {
                          if ( CmpCheckKeyOwnerForPca((__int64)v382, v374) )
                          {
                            v244 = *(_QWORD *)(v18 + 72);
                            LOBYTE(v363) = 1;
                            AccessState = 0LL;
                            CmpConstructNameWithStatus(v244, &AccessState);
                            v390 = AccessState;
                          }
                        }
                      }
                      CmpRecordParseFailure(a7, 11520, Child);
                      goto LABEL_426;
                    }
                    CmpUnlockKcbStack((__int64)v134);
                    CmpUnlockKcbStack(v171);
                    if ( v360[1] )
                    {
                      CmpUnlockKcb(*(_QWORD *)(v381 + 8));
                      v360[1] = 0;
                    }
                    v245 = CmpPromoteKey(v171, 0, 1);
                    Child = v245;
                    if ( v245 < 0 )
                    {
                      if ( v245 == -1073741444 )
                      {
                        v245 = -1073741772;
                      }
                      Child = v245;
                      CmpRecordParseFailure(a7, 11776, v245);
                      goto LABEL_720;
                    }
                  }
                  else
                  {
                    CmpUnlockKcbStack((__int64)v134);
                    CmpUnlockKcbStack(v171);
                    CmpLockKcbStackTopExclusiveRestShared(v171);
                  }
                  v360[4] = 1;
                  CmpLockKcbStackTopExclusiveRestShared((__int64)v134);
                  if ( !CmRmIsKcbStackVisible((__int64)v134, v183) )
                  {
                    Child = STATUS_OBJECT_NAME_NOT_FOUND;
                    CmpRecordParseFailure(a7, 12032, -1073741772);
                    goto LABEL_426;
                  }
                  if ( (*(_DWORD *)(v18 + 8) & 0x20000) != 0 )
                  {
                    Child = STATUS_OBJECT_NAME_NOT_FOUND;
                    CmpRecordParseFailure(a7, 12160, -1073741772);
                    goto LABEL_426;
                  }
                  if ( CmpIsKeyStackDeleted((__int64)v134, v183) )
                  {
                    if ( CmpIsKeyStackDeleted(v171, v183) || !CmRmIsKcbStackVisible(v171, v183) )
                    {
                      Child = STATUS_OBJECT_NAME_NOT_FOUND;
                      CmpRecordParseFailure(a7, 12288, -1073741772);
                      goto LABEL_426;
                    }
                    v246 = *(_QWORD *)(v18 + 72);
                    if ( (*(_DWORD *)(v246 + 184) & 0x20000) != 0 )
                    {
                      Child = STATUS_OBJECT_NAME_NOT_FOUND;
                      CmpRecordParseFailure(a7, 12544, -1073741772);
                      goto LABEL_426;
                    }
                    GrantedAccess = v236;
                    v247 = AccessState;
                    Logic = CmpVEExecuteCreateLogic(
                              v246,
                              v18,
                              v237,
                              (__int64)AccessState,
                              v359,
                              16 * (*(_DWORD *)(a7 + 24) & 2u),
                              v183,
                              a7,
                              GrantedAccess);
                    Child = Logic;
                    if ( Logic == -1073741739 )
                    {
                      *(_DWORD *)a7 |= 0x400u;
                      Child = STATUS_RETRY;
                      CmpRecordParseFailure(a7, 12672, -1073741267);
                      goto LABEL_426;
                    }
                    if ( Logic != -1073741199 )
                    {
                      CmpRecordParseFailure(a7, 12736, Logic);
                      goto LABEL_426;
                    }
                    v249 = *(_DWORD *)(a7 + 24) >> 2;
                    LOBYTE(v249) = (*(_DWORD *)(a7 + 24) & 4) != 0;
                    if ( CmpCheckCreateAccessOnKcbStack(
                           v249,
                           v171,
                           a7,
                           v247,
                           v359,
                           16 * (*(_DWORD *)(a7 + 24) & 2),
                           v249,
                           v183,
                           Object,
                           0,
                           &Child) )
                    {
                      v254 = CmpEnlistKeyBody((signed __int64)Object, v18, v183, 1, (__int64)v134);
                      Child = v254;
                      if ( v254 < 0 )
                      {
                        CmpRecordParseFailure(a7, 12928, v254);
                        goto LABEL_426;
                      }
                      v255 = CmpCreateChild(
                               v171,
                               (__int64)v134,
                               (__int64)v247,
                               (UNICODE_STRING *)v237,
                               a7,
                               8 * (*(_WORD *)(a7 + 24) & 2u),
                               0,
                               0,
                               v183);
                      Child = v255;
                      if ( v255 < 0 )
                      {
                        CmpRecordParseFailure(a7, 12992, v255);
                        goto LABEL_426;
                      }
                      v213 = v359;
                      v207 = v247;
                      v211 = 0;
                      *(_DWORD *)(a7 + 32) = 1;
                      goto LABEL_604;
                    }
                    v18 = BugCheckParameter4;
                    if ( KeGetCurrentThread()->PreviousMode == 1 )
                    {
                      v250 = PsGetCurrentThreadProcess();
                      v251 = (_EJOB *)PsGetProcessServerSilo((__int64)v250);
                      v252 = PsGetServerSiloServiceSessionId(v251);
                      if ( (unsigned int)MmGetSessionIdEx((__int64)v250) != v252 )
                      {
                        if ( CmpCheckKeyOwnerForPca((__int64)v382, v374) )
                        {
                          v253 = *(_QWORD *)(v18 + 72);
                          LOBYTE(v363) = 1;
                          v391 = 0LL;
                          CmpConstructNameWithStatus(v253, &v391);
                          v390 = (PACCESS_STATE)v391;
                        }
                      }
                    }
                    CmpRecordParseFailure(a7, 12800, Child);
                    goto LABEL_426;
                  }
                  if ( !CmpIsKeyStackSymlink((__int64)v134) || _bittest((const signed __int32 *)a7, 9u) )
                  {
                    if ( (*(_DWORD *)(v18 + 184) & 0x20000) != 0 )
                    {
                      Child = STATUS_OBJECT_NAME_NOT_FOUND;
                      CmpRecordParseFailure(a7, 13568, -1073741772);
                      goto LABEL_426;
                    }
                    if ( (*(_DWORD *)(a7 + 24) & 2) != 0 )
                    {
                      Child = STATUS_OBJECT_NAME_COLLISION;
                      CmpRecordParseFailure(a7, 13824, -1073741771);
                      goto LABEL_426;
                    }
                    v258 = CmpDoWritethroughReparse(v18, (__int64)v134, v171, 0, 0LL, a7, v236);
                    Child = v258;
                    if ( v258 != -1073741199 )
                    {
                      CmpRecordParseFailure(a7, 13888, v258);
                      goto LABEL_426;
                    }
                    v213 = v359;
                    v259 = CmpVEExecuteOpenLogic(
                             v18,
                             (_DWORD *)a7,
                             1,
                             (__m128i *)v236,
                             v359,
                             (__int64 *)&AccessState->SubjectSecurityContext);
                    Child = v259;
                    if ( v259 != -1073741199 )
                    {
                      CmpRecordParseFailure(a7, 13952, v259);
                      goto LABEL_426;
                    }
                    v260 = CmpCreateKeyBody(
                             v18,
                             v213,
                             a7,
                             v183,
                             3,
                             (__int64)v134,
                             (ULONG_PTR **)&Object,
                             (bool *)&v360[3]);
                    Child = v260;
                    if ( v260 < 0 )
                    {
                      CmpRecordParseFailure(a7, 14016, v260);
                      goto LABEL_426;
                    }
                    v211 = 0;
                    goto LABEL_603;
                  }
                  if ( (*(_DWORD *)(a7 + 24) & 2) != 0 )
                  {
                    Child = STATUS_OBJECT_NAME_COLLISION;
                    CmpRecordParseFailure(a7, 13056, -1073741771);
                    goto LABEL_426;
                  }
                  CmpUnlockKcbStack(v171);
                  if ( v360[1] )
                  {
                    CmpUnlockKcb(*(_QWORD *)(v381 + 8));
                    v360[1] = 0;
                  }
                  if ( v360[0] )
                  {
                    CmpUnlockHashEntryByKcb(v18);
                    v360[0] = 0;
                  }
                  v256 = CmpGetSymbolicLinkTarget(
                           (__int64)v134,
                           (__int64)v417,
                           0,
                           0,
                           v183,
                           a7,
                           (__int64)&v394,
                           (__int64)v236,
                           (volatile signed __int64 **)(a7 + 88),
                           &v383);
                  Child = v256;
                  if ( v256 >= 0 )
                  {
                    *(_DWORD *)a7 &= ~8u;
                    if ( !*(_QWORD *)(a7 + 64) )
                    {
                      v257 = *(_QWORD *)(v383 + 32);
                      if ( (*(_DWORD *)(v257 + 4112) & 1) != 0 )
                      {
                        *(_QWORD *)(a7 + 64) = v257;
                      }
                    }
                    Child = STATUS_REPARSE;
                    CmpRecordParseFailure(a7, 13440, 260);
                  }
                  else
                  {
                    CmpRecordParseFailure(a7, 13312, v256);
                  }
LABEL_720:
                  if ( v360[1] )
                  {
                    CmpUnlockKcb(*(_QWORD *)(v381 + 8));
                  }
                  if ( v365 )
                  {
                    CmpUnlockHashEntry(*(_QWORD **)(v9 + 48), 0);
                  }
                  goto LABEL_725;
                }
                *(_DWORD *)&v360[7] = v124;
                while ( 2 )
                {
                  v138 = *((_WORD *)v134 + 1);
                  v139 = (__int16)v126;
                  if ( (__int16)v126 <= v138 )
                  {
                    do
                    {
                      if ( v139 < 2 )
                      {
                        v140 = v134[v139 + 1];
                      }
                      else
                      {
                        v140 = *(_QWORD *)(v134[3] + 8LL * v139 - 16);
                      }
                      CmpLockKcbShared(v140);
                      v138 = *((_WORD *)v134 + 1);
                      ++v139;
                    }
                    while ( v139 <= v138 );
                    v126 = 0LL;
                  }
                  if ( (*(_DWORD *)(v18 + 8) & 0x20000) != 0 )
                  {
                    Child = STATUS_OBJECT_NAME_NOT_FOUND;
                    CmpRecordParseFailure(a7, 3968, -1073741772);
                    goto LABEL_426;
                  }
                  v400 = v126;
                  if ( v138 >= 0 )
                  {
                    while ( 1 )
                    {
                      if ( v138 < 2 )
                      {
                        v141 = v134[v138 + 1];
                      }
                      else
                      {
                        v141 = *(_QWORD *)(v134[3] + 8LL * v138 - 16);
                      }
                      if ( *(_WORD *)(v141 + 66) && *(_BYTE *)(v141 + 65) == 1 )
                      {
                        goto LABEL_302;
                      }
                      if ( *(_DWORD *)(v141 + 40) != -1 )
                      {
                        break;
                      }
                      if ( --v138 < 0 )
                      {
                        goto LABEL_302;
                      }
                    }
                    if ( !v128 )
                    {
LABEL_317:
                      v148 = *((_WORD *)v134 + 1);
                      if ( (v148 & 0x8000u) != 0 )
                      {
LABEL_323:
                        v150 = (__int16)v126;
                        if ( (__int16)v126 > *((__int16 *)v134 + 1) )
                        {
                          goto LABEL_330;
                        }
                      }
                      else
                      {
                        while ( 1 )
                        {
                          v149 = v148 < 2u ? v134[v148 + 1] : *(_QWORD *)(v134[3] + 8LL * v148 - 16);
                          if ( *(_DWORD *)(v149 + 40) != -1 )
                          {
                            break;
                          }
                          if ( (--v148 & 0x8000u) != 0 )
                          {
                            goto LABEL_323;
                          }
                        }
                        if ( (*(_DWORD *)(v149 + 184) & 0x100000) != 0 )
                        {
                          v166 = CmpGetSymbolicLinkTarget(
                                   (__int64)v134,
                                   (__int64)v417,
                                   v368,
                                   v124,
                                   v128,
                                   a7,
                                   (__int64)&v394,
                                   *(__int64 *)v375,
                                   (volatile signed __int64 **)(a7 + 88),
                                   &v383);
                          Child = v166;
                          if ( v166 >= 0 )
                          {
                            *(_DWORD *)a7 &= ~8u;
                            if ( !*(_QWORD *)(a7 + 64) )
                            {
                              v167 = *(_QWORD *)(v383 + 32);
                              if ( (*(_DWORD *)(v167 + 4112) & 1) != 0 )
                              {
                                *(_QWORD *)(a7 + 64) = v167;
                              }
                            }
                            v168 = *(unsigned __int8 *)(a7 + 258);
                            Child = STATUS_REPARSE;
                            if ( (unsigned __int8)v168 < 4u )
                            {
                              *(_DWORD *)(a7 + 8 * v168 + 260) = 260;
                              *(_DWORD *)(a7 + 8LL * (unsigned __int8)(*(_BYTE *)(a7 + 258))++ + 264) = 4864;
                            }
                          }
                          else
                          {
                            CmpRecordParseFailure(a7, 4608, v166);
                          }
                          goto LABEL_725;
                        }
                        v150 = (__int16)v126;
                      }
                      do
                      {
                        if ( v150 < 2 )
                        {
                          v151 = v134[v150 + 1];
                        }
                        else
                        {
                          v151 = *(_QWORD *)(v134[3] + 8LL * v150 - 16);
                        }
                        CmpUnlockKcb(v151);
                        ++v150;
                      }
                      while ( v150 <= *((__int16 *)v134 + 1) );
LABEL_330:
                      v152 = v368;
                      v153 = (unsigned int)(__int16)v368;
                      if ( (unsigned int)v153 >= 8 )
                      {
                        v155 = (UNICODE_STRING *)(*(_QWORD *)&v417[40] + 16 * ((unsigned int)(v153 - 8) + 6LL));
                        v154 = *(_DWORD *)(*(_QWORD *)&v417[40] + 4LL * (unsigned int)(v153 - 8));
                      }
                      else
                      {
                        v154 = v417[v153];
                        v155 = (UNICODE_STRING *)&v417[4 * (unsigned int)v153 + 8];
                      }
                      v156 = (*(_DWORD *)a7 & 1) != 0 && (_DWORD)v153 == *(_DWORD *)&v360[7] - 1;
                      *(_DWORD *)AccessMode = v154 + 37 * *(_DWORD *)(v18 + 16);
                      Child = CmpWalkOneLevel(
                                v18,
                                (__int64)v134,
                                &v384,
                                (__int64)v133,
                                (bool *)&v367,
                                v155,
                                v154,
                                *(ULONG_PTR *)AccessMode,
                                v128,
                                v156,
                                a7);
                      v157 = Child;
                      if ( Child == STATUS_OBJECT_NAME_NOT_FOUND )
                      {
                        if ( !CmpLoadingSystemHivesActive )
                        {
                          goto LABEL_361;
                        }
                        v18 = BugCheckParameter4;
                        if ( (struct _KTHREAD *)CmpMountThread == KeGetCurrentThread()
                          || *(_QWORD *)(BugCheckParameter4 + 32) != CmpMasterHive )
                        {
                          v157 = Child;
                          goto LABEL_361;
                        }
                        if ( (*(_DWORD *)(BugCheckParameter4 + 8) & 0x7FE00000) == 0x600000 && (__int16)v152 > 0 )
                        {
                          v158 = (__m128i *)CmpGetComponentNameAtIndex((__int64)v417, (__int16)v152 - 1);
                          if ( CmpWaitForHiveMount(v158, v159, v160, (_DWORD *)(a7 + 136)) )
                          {
                            *(_DWORD *)a7 |= 0x100u;
                            Child = STATUS_PENDING;
                            CmpRecordParseFailure(a7, 5120, 259);
                            goto LABEL_725;
                          }
                        }
                        if ( (*(_DWORD *)(v18 + 8) & 0x7FE00000) == 0x400000 )
                        {
                          v161 = (__m128i *)CmpGetComponentNameAtIndex((__int64)v417, (__int16)v152);
                          if ( CmpWaitForHiveMount(v161, v162, v163, (_DWORD *)(a7 + 136)) )
                          {
                            *(_DWORD *)a7 |= 0x100u;
                            Child = STATUS_PENDING;
                            CmpRecordParseFailure(a7, 5376, 259);
                            goto LABEL_725;
                          }
                        }
                        v157 = Child;
                      }
                      if ( v157 >= 0 )
                      {
                        v164 = v384;
                        ++*(_BYTE *)(a7 + 257);
                        *(_QWORD *)(a7 + 240) = v164;
                        *(_QWORD *)(a7 + 248) = v164;
                        v126 = 0LL;
                        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v18, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                        {
                          KeBugCheckEx(0x51u, 0x1FuLL, 0LL, 0LL, 0LL);
                        }
                        LOWORD(v152) = v152 + 1;
                        v18 = v384;
                        v124 = v366[0];
                        v360[0] = v367;
                        v165 = v134;
                        v370 = v384;
                        v134 = (__int64 *)v133;
                        BugCheckParameter4 = v384;
                        v133 = (int *)v165;
                        v384 = 0LL;
                        v367 = 0;
                        v368 = v152;
                        if ( (__int16)v152 < (__int16)v366[0] )
                        {
                          v128 = v374;
                          continue;
                        }
                        goto LABEL_365;
                      }
LABEL_361:
                      v169 = *(unsigned __int8 *)(a7 + 258);
                      if ( (unsigned __int8)v169 < 4u )
                      {
                        *(_DWORD *)(a7 + 8 * v169 + 260) = v157;
                        *(_DWORD *)(a7 + 8LL * (unsigned __int8)(*(_BYTE *)(a7 + 258))++ + 264) = 5504;
                      }
                      goto LABEL_725;
                    }
                    v145 = CmListGetNextElement((_QWORD **)(v134[1] + 208), (_QWORD **)&v400, 32);
                    if ( !v145 )
                    {
                      goto LABEL_316;
                    }
                    while ( 1 )
                    {
                      v147 = *((_DWORD *)v145 + 17);
                      if ( v147 == 2 || v147 == 11 )
                      {
                        break;
                      }
                      v145 = CmListGetNextElement((_QWORD **)(v146 + 208), (_QWORD **)&v400, 32);
                      if ( !v145 )
                      {
                        goto LABEL_316;
                      }
                    }
                    if ( !CmEqualTrans(*((_QWORD *)v145 + 7), v128) )
                    {
LABEL_316:
                      LOWORD(v126) = 0;
                      goto LABEL_317;
                    }
                  }
                  break;
                }
LABEL_302:
                if ( CmpLoadingSystemHivesActive
                  && (v18 = BugCheckParameter4, (struct _KTHREAD *)CmpMountThread != KeGetCurrentThread())
                  && *(_QWORD *)(BugCheckParameter4 + 32) == CmpMasterHive
                  && (*(_DWORD *)(BugCheckParameter4 + 8) & 0x7FE00000) == 0x600000
                  && (__int16)v368 > 0
                  && (v142 = (__m128i *)CmpGetComponentNameAtIndex((__int64)v417, (__int16)v368 - 1),
                      CmpWaitForHiveMount(v142, v143, v144, (_DWORD *)(a7 + 136))) )
                {
                  *(_DWORD *)a7 |= 0x100u;
                  Child = STATUS_PENDING;
                  CmpRecordParseFailure(a7, 3840, 259);
                }
                else
                {
                  Child = STATUS_OBJECT_NAME_NOT_FOUND;
                  CmpRecordParseFailure(a7, 4096, -1073741772);
                }
                goto LABEL_426;
              }
LABEL_229:
              _m_prefetchw(&CmpHiveListHeadLock);
              v118 = CmpHiveListHeadLock - 16;
              if ( (CmpHiveListHeadLock & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
              {
                v118 = 0LL;
              }
              if ( (CmpHiveListHeadLock & 2) != 0
                || (v119 = CmpHiveListHeadLock,
                    v119 != _InterlockedCompareExchange64(
                              (volatile signed __int64 *)&CmpHiveListHeadLock,
                              v118,
                              CmpHiveListHeadLock)) )
              {
                ExfReleasePushLock(&CmpHiveListHeadLock);
              }
              KeAbPostRelease((ULONG_PTR)&CmpHiveListHeadLock);
              v18 = BugCheckParameter4;
            }
            if ( PsIsCurrentThreadInServerSilo() && (unsigned int)dword_140C04390 > 5 )
            {
              if ( tlgKeywordOn((__int64)&dword_140C04390, 0x200000010000LL) )
              {
                v381 = 0x1000000LL;
                v419 = &v381;
                v420 = 8LL;
                tlgWriteAgg((__int64)&dword_140C04390, (unsigned __int8 *)&dword_140036DCC, v120, 3u, &v418);
                v121 = dword_140C04390;
              }
              if ( v121 > 5 )
              {
                tlgWriteTransfer_EtwWriteTransfer(
                  (__int64)&dword_140C04390,
                  (unsigned __int8 *)byte_140036D95,
                  0LL,
                  0LL,
                  2u,
                  &v421);
              }
            }
            Child = STATUS_ACCESS_DENIED;
            CmpRecordParseFailure(a7, 2560, -1073741790);
            goto LABEL_725;
          }
          v124 = *(_WORD *)&v360[7];
          goto LABEL_249;
        }
LABEL_193:
        v107 = STATUS_VALIDATE_CONTINUE;
        goto LABEL_194;
      }
    }
LABEL_117:
    Child = v69;
    CmpRecordParseFailure(a7, 1280, v69);
    v18 = v370;
LABEL_727:
    if ( v361 )
    {
      CmpUnlockHashEntryByKcb(BugCheckParameter2);
    }
    goto LABEL_729;
  }
  if ( *(_QWORD *)(a1 + 8) != *((_QWORD *)CmpRegistryRootObject + 1) )
  {
    CmpLockRegistry();
    CmpDereferenceKeyControlBlock(v14);
    BugCheckParameter2 = 0LL;
    CmpUnlockRegistry();
LABEL_81:
    v360[2] = 0;
LABEL_82:
    v16 = 0;
    goto LABEL_83;
  }
  if ( (*(_DWORD *)a7 & 0x400) != 0 )
  {
    CmpLockRegistryExclusive();
  }
  else
  {
    CmpLockRegistry();
  }
  v19 = *(_QWORD *)(v14 + 296);
  v360[2] = 1;
  v20 = v19 & 1;
  if ( (v19 & 1) != 0 )
  {
    v19 &= ~1uLL;
  }
  if ( !v19
    || v20
    || (v21 = PsGetCurrentServerSiloGlobals(),
        v22 = *(UNICODE_STRING **)v375,
        v23 = *(char **)(v19 + 8),
        v24 = v21[154],
        v25 = *(unsigned __int16 *)v19,
        **(_WORD **)v375 < (unsigned __int16)v25) )
  {
LABEL_80:
    CmpDereferenceKeyControlBlock(BugCheckParameter2);
    BugCheckParameter2 = 0LL;
    CmpUnlockRegistry();
    v13 = v379;
    v370 = BugCheckParameter4;
    goto LABEL_81;
  }
  v26 = &v23[v25];
  if ( v23 >= &v23[v25] )
  {
    goto LABEL_26;
  }
  v27 = *(_QWORD *)(*(_QWORD *)v375 + 8LL) - (_QWORD)v23;
  do
  {
    v28 = *(_WORD *)&v23[v27];
    if ( *(_WORD *)v23 != v28 )
    {
      NLS_UPCASE(v24, v28);
      v30 = NLS_UPCASE(v24, v29);
      if ( v30 != v31 )
      {
        v11 = v368;
        goto LABEL_80;
      }
    }
    v23 += 2;
  }
  while ( v23 < v26 );
  v11 = v368;
  v22 = *(UNICODE_STRING **)v375;
LABEL_26:
  v32 = &v22->Buffer[(unsigned __int64)*(unsigned __int16 *)v19 >> 1];
  v33 = v22->Length - *(_WORD *)v19;
  v34 = v22->MaximumLength - *(_WORD *)v19;
  v379.m128i_i64[1] = (__int64)v32;
  v379.m128i_i16[0] = v33;
  v379.m128i_i16[1] = v34;
  if ( v33 )
  {
    do
    {
      if ( *v32 != 92 )
      {
        break;
      }
      v33 -= 2;
      v34 -= 2;
      ++v32;
      v379.m128i_i16[0] = v33;
      v379.m128i_i16[1] = v34;
    }
    while ( v33 );
    v379.m128i_i64[1] = (__int64)v32;
  }
  v35 = ((*(_DWORD *)(BugCheckParameter2 + 8) >> 21) & 0x3FF) - 1;
  if ( (*(_DWORD *)a7 & 1) == 0 || v33 )
  {
    v39 = BugCheckParameter2;
  }
  else
  {
    v36 = *(_WORD *)v19;
    Buffer = v22->Buffer;
    v38 = *(unsigned __int16 *)v19;
    v39 = BugCheckParameter2;
    v40 = v22->Length - v36;
    v41 = v22->MaximumLength - v36;
    v379.m128i_i16[0] = v40;
    v379.m128i_i16[1] = v41;
    v42 = (__int64)&Buffer[v38 >> 1];
    v43 = *(_QWORD *)(BugCheckParameter2 + 80);
    v379.m128i_i64[1] = v42;
    v44 = *(_WORD *)(v43 + 24);
    if ( (*(_DWORD *)v43 & 1) != 0 )
    {
      v44 *= 2;
      v45 = v42 - 2LL * *(unsigned __int16 *)(v43 + 24);
      v46 = v44 + v40;
    }
    else
    {
      v46 = v44 + v40;
      v45 = v42 - 2 * ((unsigned __int64)*(unsigned __int16 *)(v43 + 24) >> 1);
    }
    v379.m128i_i16[1] = v44 + v41;
    v11 = 1;
    v379.m128i_i16[0] = v46;
    v368 = 1;
    --v35;
    v379.m128i_i64[1] = v45;
  }
  v47 = CmpComputeComponentHashes(&v379, (__int16 *)v366, (__int64)v417);
  Child = v47;
  if ( v47 < 0 )
  {
    CmpRecordParseFailure(a7, 512, v47);
    v18 = BugCheckParameter4;
    goto LABEL_729;
  }
  *(_DWORD *)&v360[7] = v366[0];
  if ( (unsigned int)((__int16)v366[0] + v35) > 0x20 )
  {
    Child = STATUS_INVALID_PARAMETER;
    CmpRecordParseFailure(a7, 768, -1073741811);
    v18 = BugCheckParameter4;
    goto LABEL_729;
  }
  v48 = 0;
  if ( !v366[0] )
  {
LABEL_47:
    if ( v11 == v366[0] )
    {
      CmpLockHashEntrySharedByKcb(v39);
      v50 = 1;
      v361 = 1;
    }
    else
    {
      v50 = 0;
    }
    CmpLockKcbShared(v39);
    v51 = (*(_DWORD *)(v39 + 8) & 0x20000) == 0;
    v396 = 0LL;
    v397 = 0LL;
    if ( !v51 )
    {
LABEL_76:
      CmpUnlockKcb(v39);
      if ( v50 )
      {
        CmpUnlockHashEntryByKcb(v39);
        v361 = 0;
      }
      CmpDereferenceKeyControlBlock(v39);
      v13 = *a6;
      v11 = 0;
      BugCheckParameter2 = 0LL;
      v368 = 0;
      v379 = v13;
      CmpCleanupPathInfo((__int64)v417);
      memset(v417, 0, 0xA8uLL);
      v370 = BugCheckParameter4;
      goto LABEL_82;
    }
    v52 = *(__int16 *)(v39 + 66);
    v53 = 0LL;
    WORD1(v396) = -1;
    if ( v52 < 2
      || (v53 = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v52 - 1), 0x35364D43u)) != 0LL )
    {
      v54 = *(__int16 *)(v39 + 66);
      LOWORD(v396) = v52;
      *((_QWORD *)&v397 + 1) = v53;
      WORD1(v396) = v54;
      if ( (_WORD)v54 )
      {
        v55 = *(_QWORD *)(v39 + 192);
        if ( !v55 )
        {
          goto LABEL_59;
        }
        do
        {
          CmpSetKcbAtLayerHeight((__int64)&v396, v54, *(_QWORD *)(v55 + 16));
          v55 = *(_QWORD *)(v56 + 24);
          LOWORD(v54) = v54 - 1;
        }
        while ( v55 );
      }
      else
      {
        *((_QWORD *)&v396 + v54 + 1) = v39;
      }
    }
    v53 = (struct _PRIVILEGE_SET *)*((_QWORD *)&v397 + 1);
LABEL_59:
    for ( ii = WORD1(v396); (ii & 0x8000u) == 0; --ii )
    {
      v58 = ii < 2u ? *((_QWORD *)&v396 + ii + 1) : *((_QWORD *)v53 + ii - 2);
      if ( *(_WORD *)(v58 + 66) && *(_BYTE *)(v58 + 65) == 1 )
      {
        break;
      }
      if ( *(_DWORD *)(v58 + 40) != -1 )
      {
        v59 = 0;
        goto LABEL_68;
      }
    }
    v59 = 1;
LABEL_68:
    if ( v53 )
    {
      CmSiFreeMemory(v53);
    }
    if ( !v59 && (*(_DWORD *)(v39 + 8) & 0x40000) == 0 )
    {
      CmpUnlockKcb(v39);
      v60 = v39;
      LOWORD(v39) = v379.m128i_i16[0];
      v61 = *(_WORD *)&v360[7];
      v370 = BugCheckParameter4;
      goto LABEL_73;
    }
    goto LABEL_76;
  }
  while ( 1 )
  {
    v49 = v48 >= 8 ? (int *)(*(_QWORD *)&v417[40] + 16 * (v48 - 8 + 6LL)) : &v417[4 * v48 + 8];
    if ( *(_WORD *)v49 > 0x200u )
    {
      break;
    }
    if ( ++v48 >= (__int16)v366[0] )
    {
      goto LABEL_47;
    }
  }
  Child = STATUS_INVALID_PARAMETER;
  CmpRecordParseFailure(a7, 1024, -1073741811);
  v18 = BugCheckParameter4;
LABEL_729:
  if ( v407[1] )
  {
    CmSiFreeMemory(v407[1]);
  }
  if ( v409[1] )
  {
    CmSiFreeMemory(v409[1]);
  }
  if ( v413[1] )
  {
    CmSiFreeMemory(v413[1]);
  }
  v304 = v384;
  if ( v384 )
  {
    CmpDereferenceKeyControlBlockUnsafe((volatile signed __int64 *)v18);
    CmpDereferenceKeyControlBlock(v304);
    goto LABEL_737;
  }
  if ( v18 )
  {
    v405 = 0LL;
    CmpInitializeDelayDerefContext(&v405);
    v310 = *(_QWORD *)v18;
    v311 = *(_QWORD *)(v18 + 32);
    if ( *(_QWORD *)v18 > 1uLL )
    {
      while ( 1 )
      {
        v312 = v310 - 1;
        v313 = v310;
        v314 = v310 == 3 && (*(_DWORD *)(BugCheckParameter4 + 184) & 0x40000) != 0 && *(_BYTE *)(v311 + 2944) == 1;
        v315 = _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter4, v312, v310);
        v310 = v315;
        if ( v315 == v313 )
        {
          break;
        }
        if ( v315 <= 1 )
        {
          goto LABEL_766;
        }
      }
      if ( v315 < v312 )
      {
        KeBugCheckEx(0x51u, 0x25uLL, BugCheckParameter4, 0LL, 0LL);
      }
      if ( v314 )
      {
        CmpDoQueueLateUnloadWorker(v311);
      }
      goto LABEL_737;
    }
LABEL_766:
    v316 = *(_QWORD *)(BugCheckParameter4 + 32);
    v317 = *(_DWORD *)(BugCheckParameter4 + 16);
    v318 = (unsigned __int64 *)(*(_QWORD *)(v316 + 1648)
                              + 24
                              * ((unsigned int)(*(_DWORD *)(v316 + 1656) - 1) & ((101027 * (v317 ^ (v317 >> 9))) ^ ((unsigned __int64)(101027 * (v317 ^ (v317 >> 9))) >> 9))));
    v319 = (__int64 *)KeAbPreAcquire((__int64)v318, 0LL);
    v320 = v319;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v318, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v318, v319, (__int64)v318);
    }
    if ( v320 )
    {
      *((_BYTE *)v320 + 18) = 1;
    }
    v318[1] = (unsigned __int64)KeGetCurrentThread();
    _m_prefetchw((const void *)(v316 + 4232));
    v321 = *(_DWORD *)(v316 + 4232);
    if ( !v321 )
    {
LABEL_834:
      KeBugCheckEx(0x51u, 0x17uLL, v316, 8uLL, BugCheckParameter4);
    }
    while ( 1 )
    {
      v322 = v321;
      v321 = _InterlockedCompareExchange((volatile signed __int32 *)(v316 + 4232), v321 + 1, v321);
      if ( v322 == v321 )
      {
        break;
      }
      if ( !v321 )
      {
        goto LABEL_834;
      }
    }
    v323 = (unsigned __int64 *)(BugCheckParameter4 + 48);
    v324 = (__int64 *)KeAbPreAcquire(BugCheckParameter4 + 48, 0LL);
    v325 = v324;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v323, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v323, v324, (__int64)v323);
    }
    if ( v325 )
    {
      *((_BYTE *)v325 + 18) = 1;
    }
    v326 = BugCheckParameter4;
    v327 = 0LL;
    *(_QWORD *)(BugCheckParameter4 + 56) = KeGetCurrentThread();
    v328 = *(_QWORD *)(v326 + 192);
    if ( v328 )
    {
      v329 = *(_QWORD *)(v328 + 24);
      if ( v329 )
      {
        v327 = *(_QWORD *)(v329 + 16);
        CmpUnlockKcb(v326);
        CmpLockKcbExclusive(v327);
        CmpLockKcbExclusive(v326);
      }
    }
    v330 = *(_QWORD *)(v326 + 32);
    v331 = _InterlockedDecrement64((volatile signed __int64 *)v326);
    if ( v331 == 2 )
    {
      v332 = BugCheckParameter4;
      if ( (*(_DWORD *)(BugCheckParameter4 + 184) & 0x40000) != 0 && *(_BYTE *)(v330 + 2944) == 1 )
      {
        CmpDoQueueLateUnloadWorker(v330);
      }
    }
    else
    {
      if ( !v331 )
      {
        if ( (*(_DWORD *)(BugCheckParameter4 + 184) & 0x40000) != 0 )
        {
          v333 = *(_QWORD *)(v326 + 32);
          CmpCleanUpKcbCacheWithLock(BugCheckParameter4, (__int64)&v405);
          v334 = KeGetCurrentThread();
          *(_DWORD *)(v333 + 160) |= 0x80u;
          *(_QWORD *)(v333 + 4176) = v334;
          *(_DWORD *)(v333 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v333 + 4236), 1u) & 0x7F) + 4240) = 31;
          if ( (*(_DWORD *)(v333 + 160) & 0x20) == 0
            && _InterlockedExchangeAdd((volatile signed __int32 *)(v333 + 4232), 0xFFFFFFFF) == 1 )
          {
            CmpDeleteHive((_QWORD *)v333);
          }
        }
        else
        {
          v339 = 0;
          v340 = *(_DWORD *)(BugCheckParameter4 + 8);
          if ( (v340 & 0x20) == 0 )
          {
            v339 = (v340 & 0x20000) == 0;
          }
          if ( CmpHoldLazyFlush
            && (*(_DWORD *)(BugCheckParameter4 + 184) & 0x100000) == 0
            && (*(_DWORD *)(BugCheckParameter4 + 8) & 8) == 0
            || !v339 )
          {
            CmpCleanUpKcbCacheWithLock(BugCheckParameter4, (__int64)&v405);
            v332 = BugCheckParameter4;
            if ( *(struct _KTHREAD **)(BugCheckParameter4 + 56) != KeGetCurrentThread()
              && (*(_DWORD *)(BugCheckParameter4 + 8) & 0x80000) != 0 )
            {
              CmpFreeKeyControlBlock(BugCheckParameter4);
            }
            goto LABEL_794;
          }
          v341 = (__int64 *)KeAbPreAcquire((__int64)&CmpDelayedCloseTableLock, 0LL);
          v342 = v341;
          CurrentIrql = KeGetCurrentIrql();
          __writecr8(1uLL);
          if ( !_interlockedbittestandreset((volatile signed __int32 *)&CmpDelayedCloseTableLock, 0) )
          {
            ExpAcquireFastMutexContended((__int64)&CmpDelayedCloseTableLock, v341);
          }
          if ( v342 )
          {
            *((_BYTE *)v342 + 18) = 1;
          }
          v344 = BugCheckParameter4;
          CmpDelayedCloseTableLock.Owner = KeGetCurrentThread();
          CmpDelayedCloseTableLock.OldIrql = CurrentIrql;
          v345 = (_QWORD *)(BugCheckParameter4 + 224);
          if ( (_QWORD *)*v345 != v345 )
          {
            KeBugCheckEx(0x51u, 0x34uLL, BugCheckParameter4, 0LL, 0LL);
          }
          v346 = CmpDelayedLRUListHead;
          if ( *(__int64 **)(CmpDelayedLRUListHead + 8) != &CmpDelayedLRUListHead )
          {
            __fastfail(3u);
          }
          *v345 = CmpDelayedLRUListHead;
          v345[1] = &CmpDelayedLRUListHead;
          *(_QWORD *)(v346 + 8) = v345;
          CmpDelayedLRUListHead = (__int64)v345;
          *(_BYTE *)(v344 + 64) |= 2u;
          ++qword_140D552B8;
          OldIrql_low = LOBYTE(CmpDelayedCloseTableLock.OldIrql);
          v348 = ++CmpDelayedCloseElements > (unsigned int)CmpDelayedCloseSize;
          CmpDelayedCloseTableLock.Owner = 0LL;
          v349 = _InterlockedCompareExchange((volatile signed __int32 *)&CmpDelayedCloseTableLock, 1, 0);
          if ( v349 )
          {
            ExpReleaseFastMutexContended(&CmpDelayedCloseTableLock.Count, v349);
          }
          if ( (_DWORD)KiIrqlFlags )
          {
            v350 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
              && v350 <= 0xFu
              && (unsigned __int8)OldIrql_low <= 0xFu
              && v350 >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              SchedulerAssist = CurrentPrcb->SchedulerAssist;
              v353 = ~(unsigned __int16)(-1LL << ((unsigned __int8)OldIrql_low + 1));
              v51 = (v353 & SchedulerAssist[5]) == 0;
              SchedulerAssist[5] &= v353;
              if ( v51 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
              }
            }
          }
          __writecr8(OldIrql_low);
          KeAbPostRelease((ULONG_PTR)&CmpDelayedCloseTableLock);
          if ( v348 )
          {
            CmpArmDelayedCloseTimer();
          }
        }
      }
      v332 = BugCheckParameter4;
    }
LABEL_794:
    CmpUnlockKcb(v332);
    if ( v327 )
    {
      CmpUnlockKcb(v327);
    }
    v335 = (signed __int64 *)(*(_QWORD *)(v316 + 1648)
                            + 24
                            * ((unsigned int)(*(_DWORD *)(v316 + 1656) - 1) & ((101027 * (v317 ^ (v317 >> 9))) ^ ((unsigned __int64)(101027 * (v317 ^ (v317 >> 9))) >> 9))));
    v335[1] = 0LL;
    _m_prefetchw(v335);
    v336 = *v335;
    v337 = *v335 - 16;
    if ( (*v335 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v337 = 0LL;
    }
    if ( (v336 & 2) != 0 || (v338 = *v335, v338 != _InterlockedCompareExchange64(v335, v337, v336)) )
    {
      ExfReleasePushLock(v335);
    }
    KeAbPostRelease((ULONG_PTR)v335);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v316 + 4232), 0xFFFFFFFF) == 1 )
    {
      CmpDeleteHive((_QWORD *)v316);
    }
    CmpDrainDelayDerefContext(&v405, 0);
  }
LABEL_737:
  if ( BugCheckParameter2 )
  {
    CmpDereferenceKeyControlBlock(BugCheckParameter2);
  }
  v305 = *(_DWORD *)(v9 + 100);
  if ( v305 && (v305 & 2) != 0 )
  {
    CmpSearchKeyControlBlockTreeEx(
      (__int64 (__fastcall *)(ULONG_PTR, ULONG_PTR, __int64, __int64))CmpSyncKcbCacheForHive,
      *(_QWORD *)(v9 + 112),
      (__int64)&v394,
      0LL,
      1);
    *(_DWORD *)(v9 + 100) &= ~2u;
  }
  CmpDrainDelayDerefContext(&v394, 0);
  if ( v360[2] )
  {
    CmpUnlockRegistry();
  }
  v306 = (unsigned __int16 *)v390;
  if ( v390 )
  {
    if ( (_BYTE)v363 && CmpCheckExeOwnerForPca() )
    {
      CmpPublishEventForPcaResolver(v9, v306);
    }
    CmpFreeTransientPoolWithTag(v306, 0x624E4D43u);
  }
  if ( (*(_DWORD *)(v9 + 160) & 1) != 0 )
  {
    CmpDetachFromRegistryProcess((__int64 *)(v9 + 168));
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  v307 = *(_SLIST_ENTRY **)&v417[40];
  if ( *(_QWORD *)&v417[40] )
  {
    v308 = KeGetCurrentPrcb();
    P = v308->PPLookasideList[8].P;
    ++P->TotalFrees;
    if ( LOWORD(P->ListHead.Alignment) < P->Depth
      || (++P->FreeMisses, P = v308->PPLookasideList[8].L, ++P->TotalFrees, LOWORD(P->ListHead.Alignment) < P->Depth) )
    {
      RtlpInterlockedPushEntrySList(&P->ListHead, v307);
    }
    else
    {
      ++P->FreeMisses;
      ((void (__fastcall *)(_SLIST_ENTRY *))P->FreeEx)(v307);
    }
  }
  return (unsigned int)Child;
}
