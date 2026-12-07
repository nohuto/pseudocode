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
        unsigned __int8 a3,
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
  __int64 v108; // rdx
  __int64 v109; // r8
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // rcx
  struct _KTHREAD *CurrentThread; // rdi
  struct _KPROCESS *CurrentThreadProcess; // rax
  bool v113; // di
  int v114; // eax
  _QWORD *v115; // rdi
  __int64 v116; // r15
  __int64 v117; // rsi
  _QWORD *v118; // rax
  _QWORD *v119; // rcx
  signed __int64 v120; // rdx
  ULONG_PTR v121; // rtt
  __int64 v122; // r8
  unsigned int v123; // r9d
  signed __int64 v124; // rdx
  ULONG_PTR v125; // rtt
  __int16 v126; // r15
  __int64 v127; // rcx
  __int64 v128; // rdi
  struct _PRIVILEGE_SET *v129; // r9
  int v130; // r8d
  __int64 v131; // rdi
  int v132; // ebx
  struct _PRIVILEGE_SET *Pool; // rcx
  struct _PRIVILEGE_SET *v134; // rcx
  int v135; // ebx
  int *v136; // r12
  __int64 *v137; // rsi
  __int64 v138; // rdx
  __int64 v139; // r10
  __int64 v140; // r10
  __int16 v141; // cx
  __int16 v142; // bx
  __int64 v143; // rcx
  __int64 v144; // rdx
  __m128i *v145; // rax
  __int64 v146; // rdx
  __int64 v147; // r8
  char *v148; // rax
  __int64 v149; // r9
  int v150; // ecx
  unsigned __int16 v151; // r8
  __int64 v152; // rdx
  __int16 v153; // bx
  ULONG_PTR v154; // rcx
  int v155; // ebx
  __int64 v156; // r8
  int v157; // edx
  UNICODE_STRING *v158; // r9
  char v159; // al
  int v160; // ecx
  __m128i *v161; // rax
  __int64 v162; // rdx
  __int64 v163; // r8
  __m128i *v164; // rax
  __int64 v165; // rdx
  __int64 v166; // r8
  ULONG_PTR v167; // rax
  __int64 *v168; // rax
  int v169; // eax
  __int64 v170; // rcx
  __int64 v171; // rax
  __int64 v172; // rax
  __int64 v173; // r10
  __int64 v174; // rdi
  __int64 v175; // rdx
  __int64 i; // r10
  __int64 v177; // r10
  __int64 v178; // r12
  __int64 v179; // rcx
  __int16 j; // bx
  __int64 v181; // rcx
  __int16 k; // bx
  __int64 v183; // rcx
  int v184; // r8d
  __int16 v185; // bx
  __int64 v186; // r15
  __m128i *ComponentNameAtIndex; // r12
  unsigned int v188; // edx
  int ComponentHashAtIndex; // ebx
  int v190; // r8d
  __int64 v191; // rcx
  ULONG_PTR v192; // rdx
  ULONG_PTR v193; // rcx
  int HiveRootCell; // eax
  int updated; // eax
  ULONG_PTR v196; // rbx
  __int64 v197; // rdi
  int started; // eax
  __int16 m; // bx
  ULONG_PTR v200; // rcx
  unsigned __int8 v201; // dl
  int KeyBody; // eax
  signed __int64 *v203; // rbx
  __int64 v204; // r15
  ULONG_PTR v205; // rbx
  ULONG_PTR v206; // rcx
  int v207; // r15d
  int v208; // eax
  __int64 v209; // rbx
  PACCESS_STATE v210; // r13
  __int64 KeyNodeForKcb; // rax
  __int64 v212; // rcx
  __int64 v213; // rbx
  int v214; // r12d
  volatile signed __int64 *v215; // rbx
  unsigned __int8 v216; // di
  UNICODE_STRING *v217; // rbx
  unsigned __int8 v218; // dl
  unsigned __int16 v219; // dx
  __int64 v220; // rcx
  char *NextElement; // rax
  __int64 v222; // r9
  int v223; // ecx
  unsigned __int16 v224; // r8
  __int64 v225; // rdx
  int SymbolicLinkTarget; // eax
  __int64 v227; // rcx
  UNICODE_STRING *v228; // rbx
  int v229; // eax
  int v230; // eax
  int v231; // eax
  __m128i *v232; // rax
  __int64 v233; // rdx
  __int64 v234; // r8
  __m128i *v235; // rax
  __int64 v236; // rdx
  __int64 v237; // r8
  const UNICODE_STRING *v238; // rax
  UNICODE_STRING *v239; // r12
  __m128i *v240; // rbx
  int v241; // eax
  int v242; // eax
  __int64 v243; // rcx
  _KPROCESS *v244; // rdi
  _EJOB *ProcessServerSilo; // rax
  ULONG ServerSiloServiceSessionId; // ebx
  __int64 v247; // r8
  __int64 v248; // rcx
  int v249; // eax
  ULONG_PTR v250; // rcx
  struct _ACCESS_STATE *v251; // r12
  int Logic; // eax
  __int64 v253; // rcx
  _KPROCESS *v254; // rdi
  _EJOB *v255; // rax
  ULONG v256; // ebx
  __int64 v257; // r8
  __int64 v258; // rcx
  int v259; // eax
  int v260; // eax
  int v261; // eax
  __int64 v262; // rcx
  int v263; // eax
  int v264; // eax
  int v265; // eax
  int v266; // ebx
  __int64 SecurityDescriptorForKcbStack; // rax
  int v268; // r15d
  ACCESS_MASK OriginalDesiredAccess; // ecx
  __int64 v270; // rdi
  __int64 v271; // rdx
  __int16 v272; // bx
  __int64 KcbAtLayerHeight; // rax
  __int64 v274; // r13
  ACCESS_MASK v275; // ecx
  __int64 v276; // r13
  PACCESS_STATE v277; // r12
  __int64 v278; // r8
  BOOLEAN v279; // di
  struct _PRIVILEGE_SET *v280; // r13
  __int64 v281; // rbx
  int v282; // edi
  __int64 v283; // rdx
  __int64 v284; // r10
  __int64 v285; // r10
  unsigned __int16 v286; // bx
  ULONG_PTR v287; // rax
  __int64 v288; // r14
  PPRIVILEGE_SET v289; // rdi
  __int64 v290; // r12
  __int64 v291; // rdi
  __int64 PrevElement; // rbx
  __int64 v293; // r9
  struct _KTHREAD *v294; // rax
  PACCESS_STATE v295; // r13
  void *v296; // r12
  struct _KTHREAD *v297; // rax
  ACCESS_MASK RemainingDesiredAccess; // r9d
  struct _ACCESS_STATE *v299; // r8
  ACCESS_MASK v300; // eax
  _WORD *v301; // rbx
  UNICODE_STRING *v302; // rcx
  PERESOURCE *ClientToken; // rcx
  _KPROCESS *v304; // rax
  BOOLEAN v305; // al
  ULONG_PTR v306; // rbx
  int v307; // edi
  __int16 n; // bx
  ULONG_PTR v309; // rcx
  ULONG_PTR v310; // rbx
  int v311; // eax
  unsigned __int16 *v312; // rbx
  _SLIST_ENTRY *v313; // rdx
  struct _KPRCB *v314; // r8
  _GENERAL_LOOKASIDE *P; // rcx
  signed __int64 v316; // rcx
  __int64 v317; // r11
  unsigned __int64 v318; // r8
  signed __int64 v319; // r10
  bool v320; // r9
  unsigned __int64 v321; // rax
  ULONG_PTR v322; // rbx
  unsigned int v323; // r12d
  unsigned __int64 *v324; // rdi
  __int64 *v325; // rax
  __int64 *v326; // rsi
  signed __int32 v327; // eax
  signed __int32 v328; // ett
  unsigned __int64 *v329; // rdi
  __int64 *v330; // rax
  __int64 *v331; // rsi
  ULONG_PTR v332; // rdi
  ULONG_PTR v333; // rsi
  __int64 v334; // rax
  __int64 v335; // rcx
  __int64 v336; // rcx
  signed __int64 v337; // rax
  ULONG_PTR v338; // rdi
  __int64 v339; // rdi
  struct _KTHREAD *v340; // rax
  signed __int64 *v341; // rdi
  signed __int64 v342; // rax
  signed __int64 v343; // rdx
  signed __int64 v344; // rtt
  bool v345; // dl
  int v346; // ecx
  __int64 *v347; // rax
  __int64 *v348; // rdi
  unsigned __int8 CurrentIrql; // r15
  ULONG_PTR v350; // r8
  _QWORD *v351; // rax
  __int64 v352; // rdx
  unsigned __int64 OldIrql_low; // rdi
  bool v354; // r15
  signed __int32 v355; // eax
  unsigned __int8 v356; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v359; // eax
  PGENERIC_MAPPING GenericMapping; // [rsp+30h] [rbp-D0h]
  KPROCESSOR_MODE AccessMode[8]; // [rsp+38h] [rbp-C8h]
  UNICODE_STRING *GrantedAccess; // [rsp+40h] [rbp-C0h]
  NTSTATUS Child; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 v365; // [rsp+64h] [rbp-9Ch]
  char v366[11]; // [rsp+65h] [rbp-9Bh] BYREF
  char v367; // [rsp+70h] [rbp-90h]
  ULONG_PTR BugCheckParameter4; // [rsp+78h] [rbp-88h] BYREF
  int v369; // [rsp+80h] [rbp-80h]
  char v370; // [rsp+84h] [rbp-7Ch]
  char v371; // [rsp+85h] [rbp-7Bh]
  unsigned __int16 v372[2]; // [rsp+88h] [rbp-78h] BYREF
  char v373; // [rsp+8Ch] [rbp-74h] BYREF
  int v374; // [rsp+90h] [rbp-70h]
  PACCESS_STATE AccessState; // [rsp+98h] [rbp-68h] BYREF
  ULONG_PTR v376; // [rsp+A0h] [rbp-60h]
  char v377; // [rsp+A8h] [rbp-58h]
  char v378; // [rsp+A9h] [rbp-57h]
  PVOID Object; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v380; // [rsp+B8h] [rbp-48h] BYREF
  ACCESS_MASK v381[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v382; // [rsp+C8h] [rbp-38h] BYREF
  NTSTATUS AccessStatus[2]; // [rsp+D0h] [rbp-30h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+D8h] [rbp-28h]
  __m128i v385; // [rsp+E0h] [rbp-20h] BYREF
  ULONG_PTR v386; // [rsp+F0h] [rbp-10h]
  __int64 v387; // [rsp+F8h] [rbp-8h] BYREF
  int *v388; // [rsp+100h] [rbp+0h]
  __int64 v389; // [rsp+108h] [rbp+8h] BYREF
  ULONG_PTR v390; // [rsp+110h] [rbp+10h] BYREF
  PVOID TokenInformation; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v392[2]; // [rsp+120h] [rbp+20h] BYREF
  __m128i v393; // [rsp+130h] [rbp+30h]
  ULONG_PTR v394; // [rsp+140h] [rbp+40h] BYREF
  PPRIVILEGE_SET v395; // [rsp+148h] [rbp+48h] BYREF
  PACCESS_STATE v396; // [rsp+150h] [rbp+50h]
  PVOID *v397; // [rsp+158h] [rbp+58h] BYREF
  __int64 v398; // [rsp+160h] [rbp+60h] BYREF
  __m128i v399; // [rsp+170h] [rbp+70h]
  __int128 v400; // [rsp+180h] [rbp+80h] BYREF
  UNICODE_STRING DestinationString; // [rsp+190h] [rbp+90h] BYREF
  __int128 v402; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v403; // [rsp+1B0h] [rbp+B0h]
  __int128 v404; // [rsp+1C0h] [rbp+C0h] BYREF
  PPRIVILEGE_SET v405[2]; // [rsp+1D0h] [rbp+D0h]
  struct _PRIVILEGE_SET *v406; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD *v407; // [rsp+1E8h] [rbp+E8h] BYREF
  __int64 v408; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v409; // [rsp+1F8h] [rbp+F8h]
  __int128 v410; // [rsp+208h] [rbp+108h]
  __int128 v411; // [rsp+218h] [rbp+118h] BYREF
  __int64 v412[2]; // [rsp+230h] [rbp+130h] BYREF
  PPRIVILEGE_SET v413[2]; // [rsp+240h] [rbp+140h]
  int v414[4]; // [rsp+250h] [rbp+150h] BYREF
  PPRIVILEGE_SET v415[2]; // [rsp+260h] [rbp+160h]
  __int128 v416; // [rsp+270h] [rbp+170h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+280h] [rbp+180h]
  __int64 v418[2]; // [rsp+290h] [rbp+190h] BYREF
  PPRIVILEGE_SET v419[2]; // [rsp+2A0h] [rbp+1A0h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+2B0h] [rbp+1B0h] BYREF
  __m128i v421; // [rsp+2D0h] [rbp+1D0h]
  __m128i v422; // [rsp+2E0h] [rbp+1E0h]
  int v423[44]; // [rsp+2F0h] [rbp+1F0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v424; // [rsp+3A0h] [rbp+2A0h] BYREF
  __int64 *v425; // [rsp+3C0h] [rbp+2C0h]
  __int64 v426; // [rsp+3C8h] [rbp+2C8h]
  struct _EVENT_DATA_DESCRIPTOR v427; // [rsp+3D0h] [rbp+2D0h] BYREF

  v9 = a7;
  *(_QWORD *)v381 = a5;
  v11 = 0;
  v397 = a9;
  v387 = a1;
  v376 = 0LL;
  BugCheckParameter4 = 0LL;
  v373 = 0;
  v378 = 0;
  v370 = 0;
  *(_DWORD *)&v366[1] = 0;
  v367 = 0;
  v365 = a3;
  AccessState = a2;
  v398 = a7;
  LOWORD(v382) = 0;
  v380 = 0LL;
  DestinationString = 0LL;
  v389 = 0LL;
  v400 = 0LL;
  v371 = 0;
  Object = 0LL;
  v390 = 0LL;
  v388 = 0LL;
  v374 = 0;
  v372[0] = 0;
  v394 = 0LL;
  v392[0] = 0xFFFFFFFFLL;
  HvpGetBinContextInitialize((_WORD *)v392 + 2);
  v13 = *a6;
  v366[0] = 0;
  v385 = v13;
  CmpInitializeDelayDerefContext(&v400);
  LOBYTE(v369) = 0;
  v396 = 0LL;
  memset(v423, 0, 0xA8uLL);
  *(_OWORD *)(a7 + 160) = 0LL;
  *(_OWORD *)(a7 + 176) = 0LL;
  *(_OWORD *)(a7 + 192) = 0LL;
  *(_QWORD *)(a7 + 208) = 0LL;
  *(_OWORD *)v412 = 0LL;
  WORD1(v412[0]) = -1;
  *(_OWORD *)v414 = 0LL;
  HIWORD(v414[0]) = -1;
  *(_OWORD *)v418 = 0LL;
  WORD1(v418[0]) = -1;
  *(_OWORD *)v413 = 0LL;
  *(_OWORD *)v415 = 0LL;
  *(_OWORD *)v419 = 0LL;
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
      v18 = v376;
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
    v399 = v13;
    v393 = v13;
    v60 = *(_QWORD *)(v387 + 8);
    v386 = v60;
    v377 = 0;
    *(_DWORD *)&v366[7] = v39;
    v385.m128i_i16[0] = v39;
    if ( !(_WORD)v39 )
    {
      v61 = 0;
      *(_DWORD *)&v366[7] = 0;
      goto LABEL_132;
    }
    v64 = v393.m128i_i16[0];
    v65 = 0;
    v66 = (_WORD *)v393.m128i_i64[1];
    v67 = v393.m128i_i16[1];
    do
    {
      if ( v65 >= 32 )
      {
        break;
      }
      if ( *v66 == 92 )
      {
        ++v65;
        v68 = v399.m128i_i16[0] - v64;
        v399.m128i_i16[0] = v68;
        v399.m128i_i16[1] = v68;
        if ( v65 > 8 && !v63 )
        {
          v69 = CmpExpandPathInfo((__int64)v423);
          if ( v69 < 0 )
          {
            goto LABEL_117;
          }
          v377 = 1;
          v16 = 0;
        }
        v70 = v399;
        v71 = (unsigned int)(v65 - 1);
        if ( (unsigned int)v71 >= 8 )
        {
          *(__m128i *)(*(_QWORD *)&v423[40] + 16 * ((unsigned int)(v65 - 9) + 6LL)) = v399;
        }
        else
        {
          *(__m128i *)&v423[4 * v71 + 8] = v399;
        }
        v421 = v70;
        if ( v68 )
        {
          v72 = (unsigned __int16 *)v421.m128i_i64[1];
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
          *(_DWORD *)(*(_QWORD *)&v423[40] + 4LL * (unsigned int)(v65 - 9)) = v16;
        }
        else
        {
          v423[v77] = v16;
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
          v393.m128i_i16[0] = v64;
          v393.m128i_i64[1] = (__int64)v66;
          v393.m128i_i16[1] = v67;
        }
        v13 = v393;
        v63 = v377;
        v16 = 0;
        v399 = v393;
      }
      else
      {
        ++v66;
        v64 -= 2;
        v67 -= 2;
        v393.m128i_i64[1] = (__int64)v66;
        v393.m128i_i16[1] = v67;
        v393.m128i_i16[0] = v64;
      }
    }
    while ( v64 );
    LOWORD(v39) = *(_WORD *)&v366[7];
    v60 = v386;
    v78 = v65;
    if ( v64 )
    {
      v69 = -1073741811;
    }
    else
    {
      v79 = v65 + 1;
      if ( v79 <= 8 || v63 || (v69 = CmpExpandPathInfo((__int64)v423), v69 >= 0) )
      {
        if ( v78 >= 8 )
        {
          *(__m128i *)(*(_QWORD *)&v423[40] + 16 * (v78 - 8 + 6LL)) = v13;
        }
        else
        {
          *(__m128i *)&v423[4 * v78 + 8] = v13;
        }
        v422 = v13;
        v80 = 0;
        v81 = _mm_cvtsi128_si32(v13);
        v399.m128i_i16[0] = v81;
        if ( v81 )
        {
          v82 = (unsigned __int16 *)v422.m128i_i64[1];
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
          *(_DWORD *)(*(_QWORD *)&v423[40] + 4LL * (v78 - 8)) = v80;
        }
        else
        {
          v423[v78] = v80;
        }
        v11 = v374;
        v61 = v79;
        *(_DWORD *)&v366[7] = (unsigned __int16)v79;
LABEL_132:
        v87 = 0;
        v372[0] = v61;
        if ( v61 )
        {
          while ( 1 )
          {
            v88 = v87 >= 8 ? (int *)(*(_QWORD *)&v423[40] + 16 * (v87 - 8 + 6LL)) : &v423[4 * v87 + 8];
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
          v18 = v376;
          goto LABEL_727;
        }
LABEL_73:
        v62 = v367;
        *(_QWORD *)(a7 + 224) = v60;
        *(_QWORD *)(a7 + 248) = v60;
        if ( v61 + ((*(_DWORD *)(v60 + 8) >> 21) & 0x3FF) - (unsigned int)v11 > 0x200 )
        {
          Child = STATUS_INVALID_PARAMETER;
          CmpRecordParseFailure(a7, 1792, -1073741811);
          v18 = v376;
          goto LABEL_727;
        }
        if ( !v366[2] )
        {
          if ( (*(_DWORD *)a7 & 0x400) != 0 )
          {
            CmpLockRegistryExclusive();
          }
          else
          {
            CmpLockRegistry();
          }
          v61 = *(_WORD *)&v366[7];
          v366[2] = 1;
        }
        v89 = *(_DWORD *)(v387 + 48);
        if ( (v89 & 9) != 0 )
        {
          v90 = -1073741444;
          if ( (v89 & 1) != 0 )
          {
            v90 = -1073740763;
          }
          Child = v90;
          CmpRecordParseFailure(a7, 2048, v90);
          v18 = v376;
          goto LABEL_727;
        }
        if ( (_WORD)v374 == v61 )
        {
          CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)v60);
          v18 = v60;
          v376 = v60;
          BugCheckParameter4 = v60;
          if ( v60 == BugCheckParameter2 )
          {
            LOWORD(v60) = v374;
            v367 = 0;
            v366[0] = v62;
          }
          else
          {
            CmpLockHashEntrySharedByKcb(v60);
            LOWORD(v60) = v374;
            v366[0] = 1;
          }
        }
        else
        {
          v91 = CmpPerformCompleteKcbCacheLookup(
                  v60,
                  v11,
                  v61,
                  (__int64)v423,
                  (_DWORD *)a7,
                  (volatile signed __int64 **)&BugCheckParameter4,
                  v366,
                  &v382);
          Child = v91;
          if ( v91 < 0 || v91 == 259 )
          {
            CmpRecordParseFailure(a7, 2432, v91);
            v18 = BugCheckParameter4;
LABEL_725:
            if ( v366[0] )
            {
              CmpUnlockHashEntryByKcb(v18);
            }
            goto LABEL_727;
          }
          v18 = BugCheckParameter4;
          v92 = v382;
          WORD1(v60) = HIWORD(v374);
          LOWORD(v60) = v382 + v374;
          v376 = BugCheckParameter4;
          v374 = v60;
          *(_QWORD *)(a7 + 232) = BugCheckParameter4;
          *(_BYTE *)(a7 + 256) = v92;
          *(_QWORD *)(a7 + 248) = v18;
        }
        v93 = *(_WORD *)&v366[7];
        if ( (_WORD)v60 == *(_WORD *)&v366[7] && (*(_DWORD *)a7 & 1) == 0 )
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
          v93 = v372[0];
          v18 = BugCheckParameter4;
          LOWORD(v39) = v385.m128i_i16[0];
          *(_DWORD *)&v366[7] = v372[0];
          v376 = BugCheckParameter4;
          v366[0] = 0;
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
            v100 = (int *)(*(_QWORD *)&v423[40] + 16 * ((unsigned int)(v99 - 8) + 6LL));
          }
          else
          {
            v100 = &v423[4 * v99 + 8];
          }
          DestinationString.Buffer = (wchar_t *)*((_QWORD *)v100 + 1);
          DestinationString.Length = v39 - 2 * (((__int64)DestinationString.Buffer - v385.m128i_i64[1]) >> 1);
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
        v409 = 0LL;
        v410 = 0LL;
        if ( v51 )
        {
          LODWORD(v409) = 0;
          *((_QWORD *)&v410 + 1) = 0LL;
          *((_QWORD *)&v409 + 1) = v18;
          v102 = 0;
          while ( 1 )
          {
            if ( v102 < 2u )
            {
              v103 = *((_QWORD *)&v409 + v102 + 1);
            }
            else
            {
              v103 = *(_QWORD *)(*((_QWORD *)&v410 + 1) + 8LL * v102 - 16);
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
          if ( !v365 )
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
            *(_DWORD *)&v366[7] = v372[0];
            v376 = BugCheckParameter4;
          }
          else
          {
            p_SubjectContext = &AccessState->SubjectSecurityContext;
          }
          LODWORD(TokenInformation) = 0;
          v113 = 0;
          if ( !p_SubjectContext->ClientToken )
          {
            SeQueryInformationToken(p_SubjectContext->PrimaryToken, TokenVirtualizationEnabled, &TokenInformation);
            if ( (_DWORD)TokenInformation )
            {
              v113 = 1;
            }
          }
          if ( a7 != -16 )
          {
            if ( v113 )
            {
              v114 = *v105 | 5;
            }
            else
            {
              v114 = *v105 | 3;
            }
            *v105 = v114;
          }
          if ( v106 )
          {
            SeReleaseSubjectContext(&SubjectContext);
          }
          if ( !v113 )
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
                     *(UNICODE_STRING **)v381);
          }
          else
          {
            v107 = CmpVEExecuteRealStoreParseLogic(
                     v18,
                     (__m128i *)&DestinationString,
                     (_DWORD *)a7,
                     *(UNICODE_STRING **)v381,
                     (__int64)p_SubjectSecurityContext);
          }
LABEL_194:
          Child = v107;
          CmpUnlockKcb(v18);
          v109 = (unsigned int)Child;
          if ( Child != STATUS_VALIDATE_CONTINUE )
          {
            CmpRecordParseFailure(a7, 2496, Child);
            goto LABEL_725;
          }
          v115 = *(_QWORD **)(a7 + 64);
          v116 = *(_QWORD *)(v18 + 32);
          if ( v115 && v115 != (_QWORD *)v116 )
          {
            if ( (*(_DWORD *)(v116 + 4112) & 1) != 0 )
            {
              v117 = KeAbPreAcquire((__int64)&CmpHiveListHeadLock, 0LL);
              if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CmpHiveListHeadLock, 17LL, 0LL) )
              {
                ExfAcquirePushLockSharedEx(
                  (signed __int64 *)&CmpHiveListHeadLock,
                  0,
                  (__int64 *)v117,
                  (__int64)&CmpHiveListHeadLock);
              }
              if ( v117 )
              {
                *(_BYTE *)(v117 + 18) = 1;
              }
              v118 = *(_QWORD **)(v116 + 4120);
              if ( v118 != (_QWORD *)(v116 + 4120) )
              {
                while ( 1 )
                {
                  v119 = v118;
                  if ( v118 - 515 == v115 )
                  {
                    break;
                  }
                  v118 = (_QWORD *)*v118;
                  if ( *v119 == v116 + 4120 )
                  {
                    goto LABEL_229;
                  }
                }
                _m_prefetchw(&CmpHiveListHeadLock);
                v124 = CmpHiveListHeadLock - 16;
                if ( (CmpHiveListHeadLock & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
                {
                  v124 = 0LL;
                }
                if ( (CmpHiveListHeadLock & 2) != 0
                  || (v125 = CmpHiveListHeadLock,
                      v125 != _InterlockedCompareExchange64(
                                (volatile signed __int64 *)&CmpHiveListHeadLock,
                                v124,
                                CmpHiveListHeadLock)) )
                {
                  ExfReleasePushLock(&CmpHiveListHeadLock);
                }
                KeAbPostRelease((ULONG_PTR)&CmpHiveListHeadLock);
                v18 = BugCheckParameter4;
                v126 = v372[0];
                v376 = BugCheckParameter4;
LABEL_249:
                v127 = *(_QWORD *)AccessStatus;
                if ( v15 || *(_QWORD *)AccessStatus )
                {
                  if ( *(_QWORD *)(v18 + 32) == CmpMasterHive )
                  {
                    v370 = 1;
                    v15 = 0LL;
                    v128 = 0LL;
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
                    v128 = 0LL;
                  }
                  else
                  {
                    v128 = *(_QWORD *)AccessStatus;
                  }
                }
                else
                {
                  v128 = 0LL;
                }
                if ( !CmpTransSilentIgnore(v127, v108, v109, 0LL) && (v15 || v128) )
                {
                  Child = CmpTransSearchAddTransFromHive(*(_QWORD *)(v18 + 32), v15, v128, 0, &v380);
                  if ( Child < 0 )
                  {
                    if ( v366[0] )
                    {
                      CmpUnlockHashEntryByKcb(v18);
                      v366[0] = 0;
                    }
                    CmpUnlockRegistry();
                    Child = CmpTransSearchAddTransFromHive(*(_QWORD *)(v18 + 32), v15, v128, 1, &v380);
                    CmpLockRegistry();
                    v130 = Child;
                    v366[2] = 1;
                    if ( Child >= 0 )
                    {
                      v130 = -1073741267;
                    }
                    Child = v130;
                    CmpRecordParseFailure(a7, 3072, v130);
                    goto LABEL_725;
                  }
                  v131 = v380;
                  v129 = 0LL;
                }
                else
                {
                  v131 = (__int64)v129;
                  v380 = (__int64)v129;
                }
                v132 = *(__int16 *)(v18 + 66);
                Pool = v129;
                if ( v132 >= 2 )
                {
                  Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(
                                                    POOL_FLAG_PAGED,
                                                    8LL * (unsigned int)(v132 - 1),
                                                    0x35364D43u);
                  if ( !Pool )
                  {
                    Child = STATUS_INSUFFICIENT_RESOURCES;
                    CmpRecordParseFailure(a7, 3328, -1073741670);
                    goto LABEL_725;
                  }
                  v129 = 0LL;
                }
                v413[1] = Pool;
                WORD1(v412[0]) = -1;
                v134 = v129;
                LOWORD(v412[0]) = v132;
                v135 = *(__int16 *)(v18 + 66);
                if ( v135 >= 2 )
                {
                  v134 = (struct _PRIVILEGE_SET *)CmpAllocatePool(
                                                    POOL_FLAG_PAGED,
                                                    8LL * (unsigned int)(v135 - 1),
                                                    0x35364D43u);
                  if ( !v134 )
                  {
                    Child = STATUS_INSUFFICIENT_RESOURCES;
                    CmpRecordParseFailure(a7, 3584, -1073741670);
                    goto LABEL_725;
                  }
                  v129 = 0LL;
                }
                HIWORD(v414[0]) = -1;
                v136 = v414;
                LOWORD(v414[0]) = v135;
                v137 = v412;
                v415[1] = v134;
                Child = (int)v129;
                WORD1(v412[0]) = *(_WORD *)(v18 + 66);
                v138 = *(__int16 *)(v18 + 66);
                if ( (_WORD)v138 )
                {
                  v139 = *(_QWORD *)(v18 + 192);
                  if ( v139 )
                  {
                    do
                    {
                      CmpSetKcbAtLayerHeight((__int64)v412, v138, *(_QWORD *)(v139 + 16));
                      v139 = *(_QWORD *)(v140 + 24);
                      LOWORD(v138) = v138 - 1;
                    }
                    while ( v139 );
                    v129 = 0LL;
                  }
                }
                else
                {
                  v412[v138 + 1] = v18;
                }
                if ( (__int16)v374 >= v126 )
                {
LABEL_365:
                  v173 = *(_QWORD *)(v18 + 72);
                  v174 = (__int64)v136;
                  v388 = v136;
                  if ( v173 )
                  {
                    *((_WORD *)v136 + 1) = *(_WORD *)(v173 + 66);
                    v175 = *(__int16 *)(v173 + 66);
                    if ( (_WORD)v175 )
                    {
                      for ( i = *(_QWORD *)(v173 + 192); i; LOWORD(v175) = v175 - 1 )
                      {
                        CmpSetKcbAtLayerHeight((__int64)v136, v175, *(_QWORD *)(i + 16));
                        i = *(_QWORD *)(v177 + 24);
                      }
                    }
                    else
                    {
                      *(_QWORD *)&v136[2 * v175 + 2] = v173;
                    }
                  }
                  else
                  {
                    v174 = (__int64)v129;
                    v388 = (int *)v129;
                  }
                  v178 = v387;
                  v179 = *(_QWORD *)(v387 + 8);
                  if ( *(_QWORD *)(v18 + 72) != v179 && v18 != v179 )
                  {
                    CmpLockKcbShared(v179);
                    v366[1] = 1;
                  }
                  if ( v174 )
                  {
                    for ( j = 0; j <= *(__int16 *)(v174 + 2); ++j )
                    {
                      if ( j < 2 )
                      {
                        v181 = *(_QWORD *)(v174 + 8LL * j + 8);
                      }
                      else
                      {
                        v181 = *(_QWORD *)(*(_QWORD *)(v174 + 24) + 8LL * j - 16);
                      }
                      CmpLockKcbShared(v181);
                    }
                    v366[4] = 1;
                  }
                  for ( k = 0; k <= *((__int16 *)v137 + 1); ++k )
                  {
                    if ( k < 2 )
                    {
                      v183 = v137[k + 1];
                    }
                    else
                    {
                      v183 = *(_QWORD *)(v137[3] + 8LL * k - 16);
                    }
                    CmpLockKcbShared(v183);
                  }
                  if ( CmpIsKeyDeletedForKeyBody(v178, 0LL) )
                  {
                    v184 = -1073741444;
                    if ( (*(_BYTE *)(v178 + 48) & 1) != 0 )
                    {
                      v184 = -1073740763;
                    }
                    Child = v184;
                    CmpRecordParseFailure(a7, 5888, v184);
                    goto LABEL_426;
                  }
                  if ( (*(_DWORD *)(v18 + 8) & 0x20000) != 0 )
                  {
                    Child = STATUS_OBJECT_NAME_NOT_FOUND;
                    CmpRecordParseFailure(a7, 6016, -1073741772);
                    goto LABEL_426;
                  }
                  v185 = v374 - 1;
                  if ( (*(_DWORD *)(v18 + 184) & 0x20000) != 0 )
                  {
                    Child = STATUS_OBJECT_NAME_NOT_FOUND;
                    CmpRecordParseFailure(a7, 6144, -1073741772);
                    goto LABEL_426;
                  }
                  v186 = v380;
                  if ( !CmRmIsKcbStackVisible((__int64)v137, v380) )
                  {
                    Child = STATUS_OBJECT_NAME_NOT_FOUND;
                    CmpRecordParseFailure(a7, 6400, -1073741772);
                    goto LABEL_426;
                  }
                  if ( (*(_DWORD *)a7 & 2) != 0 )
                  {
                    CmpUnlockKcbStack((__int64)v137);
                    CmpUnlockKcbStack(v174);
                    if ( v366[1] )
                    {
                      CmpUnlockKcb(*(_QWORD *)(v178 + 8));
                    }
                    v371 = CmpTryToLockHashEntryExclusive(*(_QWORD *)(a7 + 48), 0LL);
                    if ( v366[1] )
                    {
                      CmpLockKcbShared(*(_QWORD *)(v178 + 8));
                    }
                    CmpLockKcbStackTopExclusiveRestShared(v174);
                    CmpLockKcbStackTopExclusiveRestShared((__int64)v137);
                    ComponentNameAtIndex = (__m128i *)CmpGetComponentNameAtIndex((__int64)v423, v185);
                    ComponentHashAtIndex = CmpGetComponentHashAtIndex((__int64)v423, v188);
                    if ( CmpIsKeyDeletedForKeyBody(v387, 0LL) )
                    {
                      v190 = -1073741444;
                      if ( (*(_BYTE *)(v387 + 48) & 1) != 0 )
                      {
                        v190 = -1073740763;
                      }
                      Child = v190;
                      CmpRecordParseFailure(a7, 6656, v190);
                      goto LABEL_426;
                    }
                    if ( CmpIsKeyStackDeleted(v174, v186) )
                    {
                      Child = STATUS_OBJECT_NAME_NOT_FOUND;
                      CmpRecordParseFailure(a7, 6912, -1073741772);
                      goto LABEL_426;
                    }
                    if ( !CmpIsKeyStackDeleted((__int64)v137, v186) )
                    {
                      Child = STATUS_ACCESS_DENIED;
                      CmpRecordParseFailure(a7, 7168, -1073741790);
                      goto LABEL_426;
                    }
                    v191 = *(_QWORD *)(v18 + 72);
                    if ( *(_QWORD *)(v191 + 32) != CmpMasterHive )
                    {
                      Child = STATUS_ACCESS_DENIED;
                      CmpRecordParseFailure(a7, 7424, -1073741790);
                      goto LABEL_426;
                    }
                    if ( (*(_DWORD *)(v191 + 184) & 0x20000) != 0 )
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
                    v192 = *(unsigned int *)(a7 + 40);
                    v193 = *(_QWORD *)(a7 + 48);
                    if ( (_DWORD)v192 == -1 )
                    {
                      HiveRootCell = CmpCreateHiveRootCell(
                                       v193,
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
                      updated = CmpUpdateHiveRootCellFlags(v193, v192);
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
                              &v394);
                    *(_WORD *)(v18 + 186) &= ~2u;
                    if ( Child < 0 )
                    {
                      CmpRecordParseFailure(a7, 0x2000, Child);
                      goto LABEL_426;
                    }
                    v196 = v394;
                    v376 = v394;
                    v197 = v18;
                    BugCheckParameter4 = v394;
                    CmpDereferenceKeyControlBlockUnsafe((volatile signed __int64 *)v18);
                    CmpUnlockHashEntryByKcb(v18);
                    v366[0] = 0;
                    started = CmpStartKcbStackForTopLayerKcb((__int64)v418, v196);
                    Child = started;
                    if ( started < 0 )
                    {
                      CmpRecordParseFailure(a7, 8448, started);
LABEL_425:
                      v18 = v376;
                      goto LABEL_426;
                    }
                    *(_WORD *)(v18 + 186) |= 2u;
                    CmpLockKcbStackTopExclusiveRestShared((__int64)v418);
                    v201 = v365;
                    *(_WORD *)(v18 + 186) &= ~2u;
                    v378 = 1;
                    KeyBody = CmpCreateKeyBody(
                                v196,
                                v201,
                                a7,
                                v186,
                                3,
                                (__int64)v418,
                                (ULONG_PTR **)&Object,
                                (bool *)&v366[3]);
                    Child = KeyBody;
                    if ( KeyBody < 0 )
                    {
                      CmpRecordParseFailure(a7, 8576, KeyBody);
                      CmpUnlockKcbStack((__int64)v418);
                      goto LABEL_425;
                    }
                    v203 = (signed __int64 *)(*(_QWORD *)(v18 + 32) + 72LL);
                    v204 = KeAbPreAcquire((__int64)v203, 0LL);
                    if ( _InterlockedCompareExchange64(v203, 17LL, 0LL) )
                    {
                      ExfAcquirePushLockSharedEx(v203, 0, (__int64 *)v204, (__int64)v203);
                    }
                    if ( v204 )
                    {
                      *(_BYTE *)(v204 + 18) = 1;
                    }
                    v205 = v394;
                    HvLockHiveFlusherExclusive(*(_QWORD *)(v394 + 32));
                    v206 = *(_QWORD *)(v205 + 32);
                    v207 = *(_DWORD *)(v206 + 104);
                    v208 = HvpMarkCellDirty(v206, *(unsigned int *)(a7 + 40), 0, 0);
                    Child = v208;
                    if ( v208 < 0 )
                    {
                      CmpRecordParseFailure(a7, 8704, v208);
LABEL_437:
                      HvUnlockHiveFlusherExclusive(*(_QWORD *)(v205 + 32));
                      v209 = *(_QWORD *)(v197 + 32);
                      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v209 + 72), 0LL, 17LL) != 17 )
                      {
                        ExfReleasePushLockShared((signed __int64 *)(v209 + 72));
                      }
                      KeAbPostRelease(v209 + 72);
                      v376 = BugCheckParameter4;
                      CmpUnlockKcbStack((__int64)v418);
                      goto LABEL_425;
                    }
                    v210 = AccessState;
                    Child = CmpCreateChild(
                              (__int64)v388,
                              (__int64)v137,
                              (__int64)AccessState,
                              (UNICODE_STRING *)ComponentNameAtIndex,
                              a7,
                              10,
                              0,
                              1,
                              v380);
                    if ( Child < 0 )
                    {
                      goto LABEL_437;
                    }
                    *(_DWORD *)(v205 + 40) = *(_DWORD *)(a7 + 40);
                    KeyNodeForKcb = CmpGetKeyNodeForKcb(v205, (unsigned int *)v392, 1);
                    *(_DWORD *)(KeyNodeForKcb + 16) = *(_DWORD *)(v197 + 40);
                    ++*(_QWORD *)(v205 + 304);
                    CmpRebuildKcbCacheFromNode(v205, KeyNodeForKcb, 0LL, 0);
                    v212 = *(_QWORD *)(v205 + 32);
                    if ( (*(_BYTE *)(v212 + 140) & 1) != 0 )
                    {
                      HvpReleaseCellFlat(v212, (__int64)v392);
                    }
                    else
                    {
                      HvpReleaseCellPaged(v212, (unsigned int *)v392);
                    }
                    if ( !v207 )
                    {
                      HvResetDirtyData(*(_QWORD *)(v205 + 32));
                    }
                    HvUnlockHiveFlusherExclusive(*(_QWORD *)(v205 + 32));
                    v213 = *(_QWORD *)(v197 + 32);
                    v214 = 0;
                    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v213 + 72), 0LL, 17LL) != 17 )
                    {
                      ExfReleasePushLockShared((signed __int64 *)(v213 + 72));
                    }
                    KeAbPostRelease(v213 + 72);
                    v215 = (volatile signed __int64 *)v394;
                    *(_WORD *)(v197 + 8) |= 8u;
                    CmpReferenceKeyControlBlockUnsafe(v215);
                    *(_QWORD *)(v197 + 104) = v215;
                    CmpUnlockHashEntry(*(_QWORD **)(a7 + 48), 0);
                    v186 = v380;
                    v216 = v365;
                    v376 = BugCheckParameter4;
                    v371 = 0;
                    *(_DWORD *)(a7 + 32) = 1;
LABEL_604:
                    if ( *(_DWORD *)(a7 + 32) == 1 )
                    {
                      *((_WORD *)Object + 2) = *(_WORD *)(*((_QWORD *)Object + 1) + 66LL);
                      goto LABEL_705;
                    }
                    *(_DWORD *)&v366[7] = *(_DWORD *)(a7 + 24) & 4;
                    v266 = *(_DWORD *)&v366[7];
                    LOBYTE(v369) = 0;
                    SecurityDescriptorForKcbStack = CmpGetSecurityDescriptorForKcbStackEx(
                                                      (__int64)v137,
                                                      v186,
                                                      (_WORD *)Object + 2);
                    if ( v266
                      && (int)CmpSetAccessStateForBackupRestore((__int64)v210, v216, SecurityDescriptorForKcbStack, 1) < 0 )
                    {
                      v268 = -1073741790;
                      LOBYTE(v369) = 0;
                      Child = STATUS_ACCESS_DENIED;
LABEL_703:
                      CmpRecordParseFailure(v9, 15584, v268);
LABEL_708:
                      if ( v378 )
                      {
                        CmpUnlockKcbStack((__int64)v418);
                      }
                      goto LABEL_425;
                    }
                    OriginalDesiredAccess = v210->OriginalDesiredAccess;
                    v268 = -1073741790;
                    v416 = 0LL;
                    v270 = *((_QWORD *)Object + 1);
                    *(_OWORD *)Privileges = 0LL;
                    WORD1(v416) = -1;
                    v271 = *(_QWORD *)(v270 + 32);
                    if ( (*(_DWORD *)(v271 + 160) & 0x100000) != 0 && (OriginalDesiredAccess & 0xD0026) != 0 )
                    {
                      if ( (OriginalDesiredAccess & 0xD0002) != 0 || (*(_DWORD *)(v271 + 4112) & 0x2000) == 0 )
                      {
                        v214 = -1073741790;
                      }
                      else if ( *(_BYTE *)(v270 + 65) )
                      {
                        v214 = -1073741790;
                      }
                      else
                      {
                        v214 = CmpStartKcbStackForTopLayerKcb((__int64)&v416, v270);
                        if ( v214 >= 0 )
                        {
                          v272 = *(_WORD *)(v270 + 66) - 1;
                          if ( v272 >= 0 )
                          {
                            while ( 1 )
                            {
                              KcbAtLayerHeight = CmpGetKcbAtLayerHeight((__int64)&v416, v272);
                              WORD1(v416) = v272;
                              v274 = KcbAtLayerHeight;
                              if ( CmpIsKeyStackDeleted((__int64)&v416, 0LL) )
                              {
LABEL_623:
                                v214 = -1073741790;
                                goto LABEL_625;
                              }
                              if ( (*(_DWORD *)(*(_QWORD *)(v274 + 32) + 160LL) & 0x100000) == 0 )
                              {
                                break;
                              }
                              if ( (*(_DWORD *)(*(_QWORD *)(v270 + 32) + 4112LL) & 0x2000) == 0 || *(_BYTE *)(v270 + 65) )
                              {
                                goto LABEL_623;
                              }
                              if ( --v272 < 0 )
                              {
                                goto LABEL_625;
                              }
                            }
                            v214 = 0;
LABEL_625:
                            v210 = AccessState;
                          }
                          v266 = *(_DWORD *)&v366[7];
                        }
                      }
                    }
                    if ( Privileges[1] )
                    {
                      CmSiFreeMemory(Privileges[1]);
                    }
                    if ( v214 < 0 )
                    {
                      Child = STATUS_ACCESS_DENIED;
                      LOBYTE(v369) = 0;
                      goto LABEL_703;
                    }
                    v275 = v210->OriginalDesiredAccess;
                    if ( (v275 & *(_DWORD *)(a7 + 96)) != v275 )
                    {
                      Child = STATUS_ACCESS_DENIED;
                      LOBYTE(v369) = 0;
                      goto LABEL_703;
                    }
                    if ( v266 && !v210->RemainingDesiredAccess )
                    {
                      LOBYTE(v369) = 0;
LABEL_705:
                      *v397 = Object;
                      Object = 0LL;
                      if ( !*(_DWORD *)(v9 + 32) )
                      {
                        *(_DWORD *)(v9 + 32) = 2;
                      }
                      Child = v366[3] != 0 ? 0x40000016 : 0;
                      goto LABEL_708;
                    }
                    if ( !v275 && (*(_DWORD *)a7 & 0x1000) != 0 )
                    {
                      LOBYTE(v369) = 0;
                      goto LABEL_705;
                    }
                    v276 = v380;
                    v381[0] = 0;
                    v404 = 0LL;
                    WORD1(v404) = -1;
                    v395 = 0LL;
                    *(_OWORD *)v405 = 0LL;
                    if ( CmpIsKeyDeletedForKeyBody((__int64)Object, v380) )
                    {
                      v277 = AccessState;
                      v278 = 3221225852LL;
                      AccessStatus[0] = STATUS_KEY_DELETED;
                      v279 = 0;
                      goto LABEL_683;
                    }
                    v280 = 0LL;
                    v281 = *((_QWORD *)Object + 1);
                    v282 = *(__int16 *)(v281 + 66);
                    if ( v282 >= 2 )
                    {
                      v280 = (struct _PRIVILEGE_SET *)CmpAllocatePool(
                                                        POOL_FLAG_PAGED,
                                                        8LL * (unsigned int)(v282 - 1),
                                                        0x35364D43u);
                      if ( !v280 )
                      {
                        v276 = v380;
                        v279 = 0;
                        v277 = AccessState;
                        AccessStatus[0] = STATUS_INSUFFICIENT_RESOURCES;
LABEL_682:
                        v266 = *(_DWORD *)&v366[7];
LABEL_683:
                        if ( v405[1] )
                        {
                          CmSiFreeMemory(v405[1]);
                        }
                        if ( v279 )
                        {
                          LOBYTE(v369) = 0;
                          goto LABEL_705;
                        }
                        if ( v266 )
                        {
                          v306 = v376;
                        }
                        else
                        {
                          if ( (int)CmpVEPerformOpenAccessCheck(Object, v276, (__int64)v277, v365, v9, AccessStatus[0]) >= 0 )
                          {
                            LOBYTE(v369) = 0;
                            goto LABEL_705;
                          }
                          if ( KeGetCurrentThread()->PreviousMode == 1 )
                          {
                            v304 = PsGetCurrentThreadProcess();
                            if ( !CmpDoesProcessBelongToServiceSession((__int64)v304)
                              && (v277->RemainingDesiredAccess & 0xD0026) != 0 )
                            {
                              v305 = CmpCheckKeyOwnerForPca((__int64)v137, v380);
                              v306 = BugCheckParameter4;
                              v307 = (unsigned __int8)v369;
                              if ( v305 )
                              {
                                v307 = 1;
                              }
                              v376 = BugCheckParameter4;
                              v369 = v307;
                              goto LABEL_699;
                            }
                          }
                          v306 = BugCheckParameter4;
                          v376 = BugCheckParameter4;
                        }
                        v307 = v369;
LABEL_699:
                        Child = STATUS_ACCESS_DENIED;
                        if ( (_BYTE)v307 )
                        {
                          if ( (*(_DWORD *)(v9 + 160) & 1) == 0 )
                          {
                            CmpAttachToRegistryProcess(v9 + 168);
                            *(_DWORD *)(v9 + 160) |= 1u;
                          }
                          v398 = 0LL;
                          CmpConstructNameWithStatus(v306, &v398, v278);
                          v268 = Child;
                          v396 = (PACCESS_STATE)v398;
                          v369 = v307;
                        }
                        goto LABEL_703;
                      }
                    }
                    LOWORD(v404) = v282;
                    v405[1] = v280;
                    v283 = *(__int16 *)(v281 + 66);
                    WORD1(v404) = v283;
                    if ( (_WORD)v283 )
                    {
                      v284 = *(_QWORD *)(v281 + 192);
                      if ( !v284 )
                      {
LABEL_649:
                        v286 = WORD1(v404);
                        AccessStatus[0] = 0;
                        v287 = 0LL;
                        v386 = 0LL;
                        if ( (SWORD1(v404) & 0x8000u) == 0 )
                        {
                          v288 = v380;
                          do
                          {
                            if ( v286 < 2u )
                            {
                              v289 = v405[v286 - 1];
                            }
                            else
                            {
                              v289 = (PPRIVILEGE_SET)*((_QWORD *)v280 + v286 - 2);
                            }
                            if ( HIWORD(v289[3].Control) && BYTE1(v289[3].Control) == 1 )
                            {
                              break;
                            }
                            if ( v289[2].PrivilegeCount != -1 && CmRmIsKCBVisible((__int64)v289, v288) )
                            {
                              v386 = (ULONG_PTR)v289;
                              if ( HIWORD(v289[3].Control) )
                              {
                                if ( BYTE1(v289[3].Control) )
                                {
                                  break;
                                }
                              }
                            }
                            --v286;
                          }
                          while ( (v286 & 0x8000u) == 0 );
                          v9 = v398;
                          v268 = -1073741790;
                          v287 = v386;
                        }
                        v290 = *(_QWORD *)(v287 + 88);
                        if ( v380 )
                        {
                          v291 = v287 + 208;
                          v408 = 0LL;
                          PrevElement = CmListGetPrevElement(v287 + 208, &v408);
                          if ( PrevElement )
                          {
                            while ( !CmEqualTrans(*(_QWORD *)(PrevElement + 56), v293)
                                 || *(_DWORD *)(PrevElement + 68) != 9 )
                            {
                              PrevElement = CmListGetPrevElement(v291, &v408);
                              if ( !PrevElement )
                              {
                                goto LABEL_669;
                              }
                              v293 = v380;
                            }
                            v290 = *(_QWORD *)(PrevElement + 88);
                          }
                        }
LABEL_669:
                        v294 = KeGetCurrentThread();
                        v295 = AccessState;
                        v296 = (void *)(v290 + 32);
                        --v294->KernelApcDisable;
                        ExAcquireResourceSharedLite(*((PERESOURCE *)v295->SubjectSecurityContext.PrimaryToken + 6), 1u);
                        if ( v295->SubjectSecurityContext.ClientToken )
                        {
                          v297 = KeGetCurrentThread();
                          --v297->KernelApcDisable;
                          ExAcquireResourceSharedLite(*((PERESOURCE *)v295->SubjectSecurityContext.ClientToken + 6), 1u);
                        }
                        RemainingDesiredAccess = v295->RemainingDesiredAccess;
                        v381[0] = 0;
                        v395 = 0LL;
                        v279 = SeAccessCheck(
                                 v296,
                                 &v295->SubjectSecurityContext,
                                 1u,
                                 RemainingDesiredAccess,
                                 v295->PreviouslyGrantedAccess,
                                 &v395,
                                 (PGENERIC_MAPPING)((char *)CmKeyObjectType + 76),
                                 v365,
                                 v381,
                                 AccessStatus);
                        if ( v395 )
                        {
                          SeAppendPrivileges(v295, v395);
                          CmSiFreeMemory(v395);
                        }
                        v299 = v295;
                        if ( v279 )
                        {
                          v300 = v381[0];
                          v295->PreviouslyGrantedAccess |= v381[0];
                          v295->RemainingDesiredAccess &= ~(v300 | 0x2000000);
                        }
                        v301 = Object;
                        v276 = v380;
                        *((_WORD *)Object + 24) |= 2u;
                        v302 = (UNICODE_STRING *)(CmKeyObjectType + 2);
                        if ( v276 )
                        {
                          SeOpenObjectAuditAlarmWithTransaction(
                            v302,
                            v301,
                            0LL,
                            v296,
                            v299,
                            0,
                            v279,
                            v365,
                            (GUID *)(v276 + 88),
                            &v299->GenerateOnClose);
                        }
                        else if ( v365 )
                        {
                          SeOpenObjectAuditAlarmWithTransaction(
                            v302,
                            Object,
                            0LL,
                            v296,
                            v299,
                            0,
                            v279,
                            v365,
                            0LL,
                            &v299->GenerateOnClose);
                        }
                        v277 = AccessState;
                        v301[24] &= ~2u;
                        ExReleaseResourceLite(*((PERESOURCE *)v277->SubjectSecurityContext.PrimaryToken + 6));
                        KeLeaveCriticalRegion();
                        ClientToken = (PERESOURCE *)v277->SubjectSecurityContext.ClientToken;
                        if ( ClientToken )
                        {
                          ExReleaseResourceLite(ClientToken[6]);
                          KeLeaveCriticalRegion();
                        }
                        v376 = BugCheckParameter4;
                        goto LABEL_682;
                      }
                      do
                      {
                        CmpSetKcbAtLayerHeight((__int64)&v404, v283, *(_QWORD *)(v284 + 16));
                        v284 = *(_QWORD *)(v285 + 24);
                        LOWORD(v283) = v283 - 1;
                      }
                      while ( v284 );
                    }
                    else
                    {
                      v405[v283 - 1] = (PPRIVILEGE_SET)v281;
                    }
                    v280 = v405[1];
                    goto LABEL_649;
                  }
                  if ( (*(_DWORD *)a7 & 0x20) != 0 )
                  {
                    CmpUnlockKcbStack((__int64)v137);
                    CmpUnlockKcbStack(v174);
                    CmpLockKcbStackTopExclusiveRestShared(v174);
                    CmpLockKcbStackTopExclusiveRestShared((__int64)v137);
                    if ( CmpIsKeyStackDeleted(v174, v186) )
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
                    v217 = (UNICODE_STRING *)CmpGetComponentNameAtIndex((__int64)v423, v185);
                    CmpCleanUpKcbCachedSymlink(v18, (__int64)&v400);
                    *(_WORD *)(v18 + 186) |= 0x40u;
                    v218 = v365;
                    *(_DWORD *)(v18 + 100) = -1;
                    *(_DWORD *)(v18 + 96) = *(_DWORD *)(a7 + 56);
                    Child = CmpCreateKeyBody(
                              v18,
                              v218,
                              a7,
                              v186,
                              3,
                              (__int64)v137,
                              (ULONG_PTR **)&Object,
                              (bool *)&v366[3]);
                    if ( Child >= 0 )
                    {
                      v214 = 0;
                      if ( CmpIsKeyStackDeleted((__int64)v137, v186) )
                      {
                        Child = CmpCreateChild(v174, (__int64)v137, (__int64)AccessState, v217, a7, 64, 0, 0, v186);
                        if ( Child < 0 )
                        {
                          goto LABEL_426;
                        }
                        *(_DWORD *)(a7 + 32) = 1;
                      }
                      v216 = v365;
LABEL_603:
                      v210 = AccessState;
                      goto LABEL_604;
                    }
LABEL_426:
                    for ( m = 0; m <= *((__int16 *)v137 + 1); ++m )
                    {
                      if ( m < 2 )
                      {
                        v200 = v137[m + 1];
                      }
                      else
                      {
                        v200 = *(_QWORD *)(v137[3] + 8LL * m - 16);
                      }
                      CmpUnlockKcb(v200);
                    }
                    v174 = (__int64)v388;
LABEL_714:
                    if ( v366[4] )
                    {
                      for ( n = 0; n <= *(__int16 *)(v174 + 2); ++n )
                      {
                        if ( n < 2 )
                        {
                          v309 = *(_QWORD *)(v174 + 8LL * n + 8);
                        }
                        else
                        {
                          v309 = *(_QWORD *)(*(_QWORD *)(v174 + 24) + 8LL * n - 16);
                        }
                        CmpUnlockKcb(v309);
                      }
                    }
                    goto LABEL_720;
                  }
                  v219 = *((_WORD *)v137 + 1);
                  v407 = 0LL;
                  while ( (v219 & 0x8000u) == 0 )
                  {
                    v220 = v219 < 2u ? v137[v219 + 1] : *(_QWORD *)(v137[3] + 8LL * v219 - 16);
                    if ( *(_WORD *)(v220 + 66) && *(_BYTE *)(v220 + 65) == 1 )
                    {
                      break;
                    }
                    if ( *(_DWORD *)(v220 + 40) != -1 )
                    {
                      if ( v186 )
                      {
                        NextElement = CmListGetNextElement((_QWORD **)(v137[1] + 208), &v407, 32);
                        if ( NextElement )
                        {
                          while ( 1 )
                          {
                            v223 = *((_DWORD *)NextElement + 17);
                            if ( v223 == 2 || v223 == 11 )
                            {
                              break;
                            }
                            NextElement = CmListGetNextElement((_QWORD **)(v222 + 208), &v407, 32);
                            if ( !NextElement )
                            {
                              goto LABEL_476;
                            }
                          }
                          if ( CmEqualTrans(*((_QWORD *)NextElement + 7), v186) )
                          {
                            break;
                          }
                        }
                      }
LABEL_476:
                      v224 = *((_WORD *)v137 + 1);
                      if ( (v224 & 0x8000u) == 0 )
                      {
                        while ( 1 )
                        {
                          v225 = v224 < 2u ? v137[v224 + 1] : *(_QWORD *)(v137[3] + 8LL * v224 - 16);
                          if ( *(_DWORD *)(v225 + 40) != -1 )
                          {
                            break;
                          }
                          if ( (--v224 & 0x8000u) != 0 )
                          {
                            goto LABEL_482;
                          }
                        }
                        if ( (*(_DWORD *)(v225 + 184) & 0x100000) != 0 && !_bittest((const signed __int32 *)a7, 9u) )
                        {
                          if ( (*(_DWORD *)(a7 + 24) & 2) != 0 )
                          {
                            Child = STATUS_OBJECT_NAME_COLLISION;
                            CmpRecordParseFailure(a7, 14080, -1073741771);
                            goto LABEL_426;
                          }
                          if ( v366[4] )
                          {
                            CmpUnlockKcbStack(v174);
                            v366[4] = 0;
                          }
                          if ( v366[1] )
                          {
                            CmpUnlockKcb(*(_QWORD *)(v178 + 8));
                            v366[1] = 0;
                          }
                          if ( v366[0] )
                          {
                            CmpUnlockHashEntryByKcb(v18);
                            v366[0] = 0;
                          }
                          SymbolicLinkTarget = CmpGetSymbolicLinkTarget(
                                                 (__int64)v137,
                                                 (__int64)v423,
                                                 0,
                                                 0,
                                                 v186,
                                                 a7,
                                                 (__int64)&v400,
                                                 *(__int64 *)v381,
                                                 (volatile signed __int64 **)(a7 + 88),
                                                 &v389);
                          Child = SymbolicLinkTarget;
                          if ( SymbolicLinkTarget >= 0 )
                          {
                            *(_DWORD *)a7 &= ~8u;
                            if ( !*(_QWORD *)(a7 + 64) )
                            {
                              v227 = *(_QWORD *)(v389 + 32);
                              if ( (*(_DWORD *)(v227 + 4112) & 1) != 0 )
                              {
                                *(_QWORD *)(a7 + 64) = v227;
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
                      if ( v370 )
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
                      v228 = *(UNICODE_STRING **)v381;
                      v214 = 0;
                      v229 = CmpDoWritethroughReparse(v18, (__int64)v137, v174, 0, 0LL, a7, *(UNICODE_STRING **)v381);
                      Child = v229;
                      if ( v229 != -1073741199 )
                      {
                        CmpRecordParseFailure(a7, 15424, v229);
                        goto LABEL_426;
                      }
                      v216 = v365;
                      v230 = CmpVEExecuteOpenLogic(
                               v18,
                               (_DWORD *)a7,
                               0,
                               (__m128i *)v228,
                               v365,
                               (__int64 *)&AccessState->SubjectSecurityContext);
                      Child = v230;
                      if ( v230 != -1073741199 )
                      {
                        CmpRecordParseFailure(a7, 15488, v230);
                        goto LABEL_426;
                      }
                      v231 = CmpCreateKeyBody(
                               v18,
                               v365,
                               a7,
                               v186,
                               2,
                               (__int64)v137,
                               (ULONG_PTR **)&Object,
                               (bool *)&v366[3]);
                      Child = v231;
                      if ( v231 < 0 )
                      {
                        if ( v231 == -1073741444 )
                        {
                          v231 = -1073741772;
                        }
                        Child = v231;
                        CmpRecordParseFailure(a7, 15552, v231);
                        goto LABEL_426;
                      }
                      goto LABEL_603;
                    }
                    --v219;
                  }
                  if ( v370 )
                  {
                    Child = STATUS_INVALID_PARAMETER;
                    CmpRecordParseFailure(a7, 9728, -1073741811);
                    goto LABEL_426;
                  }
                  if ( CmpIsKeyStackDeleted(v174, v186) || !CmRmIsKcbStackVisible(v174, v186) )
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
                      && (v232 = (__m128i *)CmpGetComponentNameAtIndex((__int64)v423, v185),
                          CmpWaitForHiveMount(v232, v233, v234, (_DWORD *)(a7 + 136))) )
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
                        && (v235 = (__m128i *)CmpGetComponentNameAtIndex((__int64)v423, v185),
                            CmpWaitForHiveMount(v235, v236, v237, (_DWORD *)(a7 + 136))) )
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
                    v186 = v380;
                    v376 = BugCheckParameter4;
                  }
                  v238 = (const UNICODE_STRING *)CmpGetComponentNameAtIndex((__int64)v423, v185);
                  v239 = *(UNICODE_STRING **)v381;
                  v240 = (__m128i *)v238;
                  v241 = CmpDoWritethroughReparse(v18, (__int64)v137, v174, 1, v238, a7, *(UNICODE_STRING **)v381);
                  Child = v241;
                  if ( v241 != -1073741199 )
                  {
                    CmpRecordParseFailure(a7, 11392, v241);
                    goto LABEL_426;
                  }
                  v242 = CmpCreateKeyBody(
                           v18,
                           v365,
                           a7,
                           v186,
                           0,
                           (__int64)v137,
                           (ULONG_PTR **)&Object,
                           (bool *)&v366[3]);
                  Child = v242;
                  if ( v242 < 0 )
                  {
                    CmpRecordParseFailure(a7, 11456, v242);
                    goto LABEL_426;
                  }
                  if ( (*(_DWORD *)(a7 + 160) & 1) == 0 )
                  {
                    CmpAttachToRegistryProcess(a7 + 168);
                    *(_DWORD *)(a7 + 160) |= 1u;
                  }
                  if ( *(_DWORD *)(*(_QWORD *)(v18 + 72) + 40LL) == -1 )
                  {
                    v243 = *(_DWORD *)(a7 + 24) >> 2;
                    LOBYTE(v243) = (*(_DWORD *)(a7 + 24) & 4) != 0;
                    if ( !CmpCheckCreateAccessOnKcbStack(
                            v243,
                            v174,
                            a7,
                            AccessState,
                            v365,
                            16 * (*(_DWORD *)(a7 + 24) & 2),
                            v243,
                            v186,
                            Object,
                            1,
                            &Child) )
                    {
                      v18 = BugCheckParameter4;
                      if ( KeGetCurrentThread()->PreviousMode == 1 )
                      {
                        v244 = PsGetCurrentThreadProcess();
                        ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo((__int64)v244);
                        ServerSiloServiceSessionId = PsGetServerSiloServiceSessionId(ProcessServerSilo);
                        if ( (unsigned int)MmGetSessionIdEx((__int64)v244) != ServerSiloServiceSessionId )
                        {
                          if ( CmpCheckKeyOwnerForPca((__int64)v388, v380) )
                          {
                            v248 = *(_QWORD *)(v18 + 72);
                            LOBYTE(v369) = 1;
                            AccessState = 0LL;
                            CmpConstructNameWithStatus(v248, &AccessState, v247);
                            v396 = AccessState;
                          }
                        }
                      }
                      CmpRecordParseFailure(a7, 11520, Child);
                      goto LABEL_426;
                    }
                    CmpUnlockKcbStack((__int64)v137);
                    CmpUnlockKcbStack(v174);
                    if ( v366[1] )
                    {
                      CmpUnlockKcb(*(_QWORD *)(v387 + 8));
                      v366[1] = 0;
                    }
                    v249 = CmpPromoteKey(v174, 0, 1);
                    Child = v249;
                    if ( v249 < 0 )
                    {
                      if ( v249 == -1073741444 )
                      {
                        v249 = -1073741772;
                      }
                      Child = v249;
                      CmpRecordParseFailure(a7, 11776, v249);
                      goto LABEL_720;
                    }
                  }
                  else
                  {
                    CmpUnlockKcbStack((__int64)v137);
                    CmpUnlockKcbStack(v174);
                    CmpLockKcbStackTopExclusiveRestShared(v174);
                  }
                  v366[4] = 1;
                  CmpLockKcbStackTopExclusiveRestShared((__int64)v137);
                  if ( !CmRmIsKcbStackVisible((__int64)v137, v186) )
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
                  if ( CmpIsKeyStackDeleted((__int64)v137, v186) )
                  {
                    if ( CmpIsKeyStackDeleted(v174, v186) || !CmRmIsKcbStackVisible(v174, v186) )
                    {
                      Child = STATUS_OBJECT_NAME_NOT_FOUND;
                      CmpRecordParseFailure(a7, 12288, -1073741772);
                      goto LABEL_426;
                    }
                    v250 = *(_QWORD *)(v18 + 72);
                    if ( (*(_DWORD *)(v250 + 184) & 0x20000) != 0 )
                    {
                      Child = STATUS_OBJECT_NAME_NOT_FOUND;
                      CmpRecordParseFailure(a7, 12544, -1073741772);
                      goto LABEL_426;
                    }
                    GrantedAccess = v239;
                    v251 = AccessState;
                    Logic = CmpVEExecuteCreateLogic(
                              v250,
                              v18,
                              v240,
                              (__int64)AccessState,
                              v365,
                              16 * (*(_DWORD *)(a7 + 24) & 2u),
                              v186,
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
                    v253 = *(_DWORD *)(a7 + 24) >> 2;
                    LOBYTE(v253) = (*(_DWORD *)(a7 + 24) & 4) != 0;
                    if ( CmpCheckCreateAccessOnKcbStack(
                           v253,
                           v174,
                           a7,
                           v251,
                           v365,
                           16 * (*(_DWORD *)(a7 + 24) & 2),
                           v253,
                           v186,
                           Object,
                           0,
                           &Child) )
                    {
                      v259 = CmpEnlistKeyBody((signed __int64)Object, v18, v186, 1, (__int64)v137);
                      Child = v259;
                      if ( v259 < 0 )
                      {
                        CmpRecordParseFailure(a7, 12928, v259);
                        goto LABEL_426;
                      }
                      v260 = CmpCreateChild(
                               v174,
                               (__int64)v137,
                               (__int64)v251,
                               (UNICODE_STRING *)v240,
                               a7,
                               8 * (*(_WORD *)(a7 + 24) & 2u),
                               0,
                               0,
                               v186);
                      Child = v260;
                      if ( v260 < 0 )
                      {
                        CmpRecordParseFailure(a7, 12992, v260);
                        goto LABEL_426;
                      }
                      v216 = v365;
                      v210 = v251;
                      v214 = 0;
                      *(_DWORD *)(a7 + 32) = 1;
                      goto LABEL_604;
                    }
                    v18 = BugCheckParameter4;
                    if ( KeGetCurrentThread()->PreviousMode == 1 )
                    {
                      v254 = PsGetCurrentThreadProcess();
                      v255 = (_EJOB *)PsGetProcessServerSilo((__int64)v254);
                      v256 = PsGetServerSiloServiceSessionId(v255);
                      if ( (unsigned int)MmGetSessionIdEx((__int64)v254) != v256 )
                      {
                        if ( CmpCheckKeyOwnerForPca((__int64)v388, v380) )
                        {
                          v258 = *(_QWORD *)(v18 + 72);
                          LOBYTE(v369) = 1;
                          v397 = 0LL;
                          CmpConstructNameWithStatus(v258, &v397, v257);
                          v396 = (PACCESS_STATE)v397;
                        }
                      }
                    }
                    CmpRecordParseFailure(a7, 12800, Child);
                    goto LABEL_426;
                  }
                  if ( !CmpIsKeyStackSymlink((__int64)v137) || _bittest((const signed __int32 *)a7, 9u) )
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
                    v263 = CmpDoWritethroughReparse(v18, (__int64)v137, v174, 0, 0LL, a7, v239);
                    Child = v263;
                    if ( v263 != -1073741199 )
                    {
                      CmpRecordParseFailure(a7, 13888, v263);
                      goto LABEL_426;
                    }
                    v216 = v365;
                    v264 = CmpVEExecuteOpenLogic(
                             v18,
                             (_DWORD *)a7,
                             1,
                             (__m128i *)v239,
                             v365,
                             (__int64 *)&AccessState->SubjectSecurityContext);
                    Child = v264;
                    if ( v264 != -1073741199 )
                    {
                      CmpRecordParseFailure(a7, 13952, v264);
                      goto LABEL_426;
                    }
                    v265 = CmpCreateKeyBody(
                             v18,
                             v216,
                             a7,
                             v186,
                             3,
                             (__int64)v137,
                             (ULONG_PTR **)&Object,
                             (bool *)&v366[3]);
                    Child = v265;
                    if ( v265 < 0 )
                    {
                      CmpRecordParseFailure(a7, 14016, v265);
                      goto LABEL_426;
                    }
                    v214 = 0;
                    goto LABEL_603;
                  }
                  if ( (*(_DWORD *)(a7 + 24) & 2) != 0 )
                  {
                    Child = STATUS_OBJECT_NAME_COLLISION;
                    CmpRecordParseFailure(a7, 13056, -1073741771);
                    goto LABEL_426;
                  }
                  CmpUnlockKcbStack(v174);
                  if ( v366[1] )
                  {
                    CmpUnlockKcb(*(_QWORD *)(v387 + 8));
                    v366[1] = 0;
                  }
                  if ( v366[0] )
                  {
                    CmpUnlockHashEntryByKcb(v18);
                    v366[0] = 0;
                  }
                  v261 = CmpGetSymbolicLinkTarget(
                           (__int64)v137,
                           (__int64)v423,
                           0,
                           0,
                           v186,
                           a7,
                           (__int64)&v400,
                           (__int64)v239,
                           (volatile signed __int64 **)(a7 + 88),
                           &v389);
                  Child = v261;
                  if ( v261 >= 0 )
                  {
                    *(_DWORD *)a7 &= ~8u;
                    if ( !*(_QWORD *)(a7 + 64) )
                    {
                      v262 = *(_QWORD *)(v389 + 32);
                      if ( (*(_DWORD *)(v262 + 4112) & 1) != 0 )
                      {
                        *(_QWORD *)(a7 + 64) = v262;
                      }
                    }
                    Child = STATUS_REPARSE;
                    CmpRecordParseFailure(a7, 13440, 260);
                  }
                  else
                  {
                    CmpRecordParseFailure(a7, 13312, v261);
                  }
LABEL_720:
                  if ( v366[1] )
                  {
                    CmpUnlockKcb(*(_QWORD *)(v387 + 8));
                  }
                  if ( v371 )
                  {
                    CmpUnlockHashEntry(*(_QWORD **)(v9 + 48), 0);
                  }
                  goto LABEL_725;
                }
                *(_DWORD *)&v366[7] = v126;
                while ( 2 )
                {
                  v141 = *((_WORD *)v137 + 1);
                  v142 = (__int16)v129;
                  if ( (__int16)v129 <= v141 )
                  {
                    do
                    {
                      if ( v142 < 2 )
                      {
                        v143 = v137[v142 + 1];
                      }
                      else
                      {
                        v143 = *(_QWORD *)(v137[3] + 8LL * v142 - 16);
                      }
                      CmpLockKcbShared(v143);
                      v141 = *((_WORD *)v137 + 1);
                      ++v142;
                    }
                    while ( v142 <= v141 );
                    v129 = 0LL;
                  }
                  if ( (*(_DWORD *)(v18 + 8) & 0x20000) != 0 )
                  {
                    Child = STATUS_OBJECT_NAME_NOT_FOUND;
                    CmpRecordParseFailure(a7, 3968, -1073741772);
                    goto LABEL_426;
                  }
                  v406 = v129;
                  if ( v141 >= 0 )
                  {
                    while ( 1 )
                    {
                      if ( v141 < 2 )
                      {
                        v144 = v137[v141 + 1];
                      }
                      else
                      {
                        v144 = *(_QWORD *)(v137[3] + 8LL * v141 - 16);
                      }
                      if ( *(_WORD *)(v144 + 66) && *(_BYTE *)(v144 + 65) == 1 )
                      {
                        goto LABEL_302;
                      }
                      if ( *(_DWORD *)(v144 + 40) != -1 )
                      {
                        break;
                      }
                      if ( --v141 < 0 )
                      {
                        goto LABEL_302;
                      }
                    }
                    if ( !v131 )
                    {
LABEL_317:
                      v151 = *((_WORD *)v137 + 1);
                      if ( (v151 & 0x8000u) != 0 )
                      {
LABEL_323:
                        v153 = (__int16)v129;
                        if ( (__int16)v129 > *((__int16 *)v137 + 1) )
                        {
                          goto LABEL_330;
                        }
                      }
                      else
                      {
                        while ( 1 )
                        {
                          v152 = v151 < 2u ? v137[v151 + 1] : *(_QWORD *)(v137[3] + 8LL * v151 - 16);
                          if ( *(_DWORD *)(v152 + 40) != -1 )
                          {
                            break;
                          }
                          if ( (--v151 & 0x8000u) != 0 )
                          {
                            goto LABEL_323;
                          }
                        }
                        if ( (*(_DWORD *)(v152 + 184) & 0x100000) != 0 )
                        {
                          v169 = CmpGetSymbolicLinkTarget(
                                   (__int64)v137,
                                   (__int64)v423,
                                   v374,
                                   v126,
                                   v131,
                                   a7,
                                   (__int64)&v400,
                                   *(__int64 *)v381,
                                   (volatile signed __int64 **)(a7 + 88),
                                   &v389);
                          Child = v169;
                          if ( v169 >= 0 )
                          {
                            *(_DWORD *)a7 &= ~8u;
                            if ( !*(_QWORD *)(a7 + 64) )
                            {
                              v170 = *(_QWORD *)(v389 + 32);
                              if ( (*(_DWORD *)(v170 + 4112) & 1) != 0 )
                              {
                                *(_QWORD *)(a7 + 64) = v170;
                              }
                            }
                            v171 = *(unsigned __int8 *)(a7 + 258);
                            Child = STATUS_REPARSE;
                            if ( (unsigned __int8)v171 < 4u )
                            {
                              *(_DWORD *)(a7 + 8 * v171 + 260) = 260;
                              *(_DWORD *)(a7 + 8LL * (unsigned __int8)(*(_BYTE *)(a7 + 258))++ + 264) = 4864;
                            }
                          }
                          else
                          {
                            CmpRecordParseFailure(a7, 4608, v169);
                          }
                          goto LABEL_725;
                        }
                        v153 = (__int16)v129;
                      }
                      do
                      {
                        if ( v153 < 2 )
                        {
                          v154 = v137[v153 + 1];
                        }
                        else
                        {
                          v154 = *(_QWORD *)(v137[3] + 8LL * v153 - 16);
                        }
                        CmpUnlockKcb(v154);
                        ++v153;
                      }
                      while ( v153 <= *((__int16 *)v137 + 1) );
LABEL_330:
                      v155 = v374;
                      v156 = (unsigned int)(__int16)v374;
                      if ( (unsigned int)v156 >= 8 )
                      {
                        v158 = (UNICODE_STRING *)(*(_QWORD *)&v423[40] + 16 * ((unsigned int)(v156 - 8) + 6LL));
                        v157 = *(_DWORD *)(*(_QWORD *)&v423[40] + 4LL * (unsigned int)(v156 - 8));
                      }
                      else
                      {
                        v157 = v423[v156];
                        v158 = (UNICODE_STRING *)&v423[4 * (unsigned int)v156 + 8];
                      }
                      v159 = (*(_DWORD *)a7 & 1) != 0 && (_DWORD)v156 == *(_DWORD *)&v366[7] - 1;
                      *(_DWORD *)AccessMode = v157 + 37 * *(_DWORD *)(v18 + 16);
                      Child = CmpWalkOneLevel(
                                v18,
                                (__int64)v137,
                                &v390,
                                (__int64)v136,
                                (bool *)&v373,
                                v158,
                                v157,
                                *(ULONG_PTR *)AccessMode,
                                v131,
                                v159,
                                a7);
                      v160 = Child;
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
                          v160 = Child;
                          goto LABEL_361;
                        }
                        if ( (*(_DWORD *)(BugCheckParameter4 + 8) & 0x7FE00000) == 0x600000 && (__int16)v155 > 0 )
                        {
                          v161 = (__m128i *)CmpGetComponentNameAtIndex((__int64)v423, (__int16)v155 - 1);
                          if ( CmpWaitForHiveMount(v161, v162, v163, (_DWORD *)(a7 + 136)) )
                          {
                            *(_DWORD *)a7 |= 0x100u;
                            Child = STATUS_PENDING;
                            CmpRecordParseFailure(a7, 5120, 259);
                            goto LABEL_725;
                          }
                        }
                        if ( (*(_DWORD *)(v18 + 8) & 0x7FE00000) == 0x400000 )
                        {
                          v164 = (__m128i *)CmpGetComponentNameAtIndex((__int64)v423, (__int16)v155);
                          if ( CmpWaitForHiveMount(v164, v165, v166, (_DWORD *)(a7 + 136)) )
                          {
                            *(_DWORD *)a7 |= 0x100u;
                            Child = STATUS_PENDING;
                            CmpRecordParseFailure(a7, 5376, 259);
                            goto LABEL_725;
                          }
                        }
                        v160 = Child;
                      }
                      if ( v160 >= 0 )
                      {
                        v167 = v390;
                        ++*(_BYTE *)(a7 + 257);
                        *(_QWORD *)(a7 + 240) = v167;
                        *(_QWORD *)(a7 + 248) = v167;
                        v129 = 0LL;
                        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v18, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                        {
                          KeBugCheckEx(0x51u, 0x1FuLL, 0LL, 0LL, 0LL);
                        }
                        LOWORD(v155) = v155 + 1;
                        v18 = v390;
                        v126 = v372[0];
                        v366[0] = v373;
                        v168 = v137;
                        v376 = v390;
                        v137 = (__int64 *)v136;
                        BugCheckParameter4 = v390;
                        v136 = (int *)v168;
                        v390 = 0LL;
                        v373 = 0;
                        v374 = v155;
                        if ( (__int16)v155 < (__int16)v372[0] )
                        {
                          v131 = v380;
                          continue;
                        }
                        goto LABEL_365;
                      }
LABEL_361:
                      v172 = *(unsigned __int8 *)(a7 + 258);
                      if ( (unsigned __int8)v172 < 4u )
                      {
                        *(_DWORD *)(a7 + 8 * v172 + 260) = v160;
                        *(_DWORD *)(a7 + 8LL * (unsigned __int8)(*(_BYTE *)(a7 + 258))++ + 264) = 5504;
                      }
                      goto LABEL_725;
                    }
                    v148 = CmListGetNextElement((_QWORD **)(v137[1] + 208), (_QWORD **)&v406, 32);
                    if ( !v148 )
                    {
                      goto LABEL_316;
                    }
                    while ( 1 )
                    {
                      v150 = *((_DWORD *)v148 + 17);
                      if ( v150 == 2 || v150 == 11 )
                      {
                        break;
                      }
                      v148 = CmListGetNextElement((_QWORD **)(v149 + 208), (_QWORD **)&v406, 32);
                      if ( !v148 )
                      {
                        goto LABEL_316;
                      }
                    }
                    if ( !CmEqualTrans(*((_QWORD *)v148 + 7), v131) )
                    {
LABEL_316:
                      LOWORD(v129) = 0;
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
                  && (__int16)v374 > 0
                  && (v145 = (__m128i *)CmpGetComponentNameAtIndex((__int64)v423, (__int16)v374 - 1),
                      CmpWaitForHiveMount(v145, v146, v147, (_DWORD *)(a7 + 136))) )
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
              v120 = CmpHiveListHeadLock - 16;
              if ( (CmpHiveListHeadLock & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
              {
                v120 = 0LL;
              }
              if ( (CmpHiveListHeadLock & 2) != 0
                || (v121 = CmpHiveListHeadLock,
                    v121 != _InterlockedCompareExchange64(
                              (volatile signed __int64 *)&CmpHiveListHeadLock,
                              v120,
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
                v387 = 0x1000000LL;
                v425 = &v387;
                v426 = 8LL;
                tlgWriteAgg((__int64)&dword_140C04390, (unsigned __int8 *)&dword_140036DCC, v122, 3u, &v424);
                v123 = dword_140C04390;
              }
              if ( v123 > 5 )
              {
                tlgWriteTransfer_EtwWriteTransfer(
                  (__int64)&dword_140C04390,
                  (unsigned __int8 *)byte_140036D95,
                  0LL,
                  0LL,
                  2u,
                  &v427);
              }
            }
            Child = STATUS_ACCESS_DENIED;
            CmpRecordParseFailure(a7, 2560, -1073741790);
            goto LABEL_725;
          }
          v126 = *(_WORD *)&v366[7];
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
    v18 = v376;
LABEL_727:
    if ( v367 )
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
    v366[2] = 0;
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
  v366[2] = 1;
  v20 = v19 & 1;
  if ( (v19 & 1) != 0 )
  {
    v19 &= ~1uLL;
  }
  if ( !v19
    || v20
    || (v21 = PsGetCurrentServerSiloGlobals(),
        v22 = *(UNICODE_STRING **)v381,
        v23 = *(char **)(v19 + 8),
        v24 = v21[154],
        v25 = *(unsigned __int16 *)v19,
        **(_WORD **)v381 < (unsigned __int16)v25) )
  {
LABEL_80:
    CmpDereferenceKeyControlBlock(BugCheckParameter2);
    BugCheckParameter2 = 0LL;
    CmpUnlockRegistry();
    v13 = v385;
    v376 = BugCheckParameter4;
    goto LABEL_81;
  }
  v26 = &v23[v25];
  if ( v23 >= &v23[v25] )
  {
    goto LABEL_26;
  }
  v27 = *(_QWORD *)(*(_QWORD *)v381 + 8LL) - (_QWORD)v23;
  do
  {
    v28 = *(_WORD *)&v23[v27];
    if ( *(_WORD *)v23 != v28 )
    {
      NLS_UPCASE(v24, v28);
      v30 = NLS_UPCASE(v24, v29);
      if ( v30 != v31 )
      {
        v11 = v374;
        goto LABEL_80;
      }
    }
    v23 += 2;
  }
  while ( v23 < v26 );
  v11 = v374;
  v22 = *(UNICODE_STRING **)v381;
LABEL_26:
  v32 = &v22->Buffer[(unsigned __int64)*(unsigned __int16 *)v19 >> 1];
  v33 = v22->Length - *(_WORD *)v19;
  v34 = v22->MaximumLength - *(_WORD *)v19;
  v385.m128i_i64[1] = (__int64)v32;
  v385.m128i_i16[0] = v33;
  v385.m128i_i16[1] = v34;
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
      v385.m128i_i16[0] = v33;
      v385.m128i_i16[1] = v34;
    }
    while ( v33 );
    v385.m128i_i64[1] = (__int64)v32;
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
    v385.m128i_i16[0] = v40;
    v385.m128i_i16[1] = v41;
    v42 = (__int64)&Buffer[v38 >> 1];
    v43 = *(_QWORD *)(BugCheckParameter2 + 80);
    v385.m128i_i64[1] = v42;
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
    v385.m128i_i16[1] = v44 + v41;
    v11 = 1;
    v385.m128i_i16[0] = v46;
    v374 = 1;
    --v35;
    v385.m128i_i64[1] = v45;
  }
  v47 = CmpComputeComponentHashes(&v385, (__int16 *)v372, (__int64)v423);
  Child = v47;
  if ( v47 < 0 )
  {
    CmpRecordParseFailure(a7, 512, v47);
    v18 = BugCheckParameter4;
    goto LABEL_729;
  }
  *(_DWORD *)&v366[7] = v372[0];
  if ( (unsigned int)((__int16)v372[0] + v35) > 0x20 )
  {
    Child = STATUS_INVALID_PARAMETER;
    CmpRecordParseFailure(a7, 768, -1073741811);
    v18 = BugCheckParameter4;
    goto LABEL_729;
  }
  v48 = 0;
  if ( !v372[0] )
  {
LABEL_47:
    if ( v11 == v372[0] )
    {
      CmpLockHashEntrySharedByKcb(v39);
      v50 = 1;
      v367 = 1;
    }
    else
    {
      v50 = 0;
    }
    CmpLockKcbShared(v39);
    v51 = (*(_DWORD *)(v39 + 8) & 0x20000) == 0;
    v402 = 0LL;
    v403 = 0LL;
    if ( !v51 )
    {
LABEL_76:
      CmpUnlockKcb(v39);
      if ( v50 )
      {
        CmpUnlockHashEntryByKcb(v39);
        v367 = 0;
      }
      CmpDereferenceKeyControlBlock(v39);
      v13 = *a6;
      v11 = 0;
      BugCheckParameter2 = 0LL;
      v374 = 0;
      v385 = v13;
      CmpCleanupPathInfo((__int64)v423);
      memset(v423, 0, 0xA8uLL);
      v376 = BugCheckParameter4;
      goto LABEL_82;
    }
    v52 = *(__int16 *)(v39 + 66);
    v53 = 0LL;
    WORD1(v402) = -1;
    if ( v52 < 2
      || (v53 = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v52 - 1), 0x35364D43u)) != 0LL )
    {
      v54 = *(__int16 *)(v39 + 66);
      LOWORD(v402) = v52;
      *((_QWORD *)&v403 + 1) = v53;
      WORD1(v402) = v54;
      if ( (_WORD)v54 )
      {
        v55 = *(_QWORD *)(v39 + 192);
        if ( !v55 )
        {
          goto LABEL_59;
        }
        do
        {
          CmpSetKcbAtLayerHeight((__int64)&v402, v54, *(_QWORD *)(v55 + 16));
          v55 = *(_QWORD *)(v56 + 24);
          LOWORD(v54) = v54 - 1;
        }
        while ( v55 );
      }
      else
      {
        *((_QWORD *)&v402 + v54 + 1) = v39;
      }
    }
    v53 = (struct _PRIVILEGE_SET *)*((_QWORD *)&v403 + 1);
LABEL_59:
    for ( ii = WORD1(v402); (ii & 0x8000u) == 0; --ii )
    {
      v58 = ii < 2u ? *((_QWORD *)&v402 + ii + 1) : *((_QWORD *)v53 + ii - 2);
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
      LOWORD(v39) = v385.m128i_i16[0];
      v61 = *(_WORD *)&v366[7];
      v376 = BugCheckParameter4;
      goto LABEL_73;
    }
    goto LABEL_76;
  }
  while ( 1 )
  {
    v49 = v48 >= 8 ? (int *)(*(_QWORD *)&v423[40] + 16 * (v48 - 8 + 6LL)) : &v423[4 * v48 + 8];
    if ( *(_WORD *)v49 > 0x200u )
    {
      break;
    }
    if ( ++v48 >= (__int16)v372[0] )
    {
      goto LABEL_47;
    }
  }
  Child = STATUS_INVALID_PARAMETER;
  CmpRecordParseFailure(a7, 1024, -1073741811);
  v18 = BugCheckParameter4;
LABEL_729:
  if ( v413[1] )
  {
    CmSiFreeMemory(v413[1]);
  }
  if ( v415[1] )
  {
    CmSiFreeMemory(v415[1]);
  }
  if ( v419[1] )
  {
    CmSiFreeMemory(v419[1]);
  }
  v310 = v390;
  if ( v390 )
  {
    CmpDereferenceKeyControlBlockUnsafe((volatile signed __int64 *)v18);
    CmpDereferenceKeyControlBlock(v310);
    goto LABEL_737;
  }
  if ( v18 )
  {
    v411 = 0LL;
    CmpInitializeDelayDerefContext(&v411);
    v316 = *(_QWORD *)v18;
    v317 = *(_QWORD *)(v18 + 32);
    if ( *(_QWORD *)v18 > 1uLL )
    {
      while ( 1 )
      {
        v318 = v316 - 1;
        v319 = v316;
        v320 = v316 == 3 && (*(_DWORD *)(BugCheckParameter4 + 184) & 0x40000) != 0 && *(_BYTE *)(v317 + 2944) == 1;
        v321 = _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter4, v318, v316);
        v316 = v321;
        if ( v321 == v319 )
        {
          break;
        }
        if ( v321 <= 1 )
        {
          goto LABEL_766;
        }
      }
      if ( v321 < v318 )
      {
        KeBugCheckEx(0x51u, 0x25uLL, BugCheckParameter4, 0LL, 0LL);
      }
      if ( v320 )
      {
        CmpDoQueueLateUnloadWorker(v317);
      }
      goto LABEL_737;
    }
LABEL_766:
    v322 = *(_QWORD *)(BugCheckParameter4 + 32);
    v323 = *(_DWORD *)(BugCheckParameter4 + 16);
    v324 = (unsigned __int64 *)(*(_QWORD *)(v322 + 1648)
                              + 24
                              * ((unsigned int)(*(_DWORD *)(v322 + 1656) - 1) & ((101027 * (v323 ^ (v323 >> 9))) ^ ((unsigned __int64)(101027 * (v323 ^ (v323 >> 9))) >> 9))));
    v325 = (__int64 *)KeAbPreAcquire((__int64)v324, 0LL);
    v326 = v325;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v324, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v324, v325, (__int64)v324);
    }
    if ( v326 )
    {
      *((_BYTE *)v326 + 18) = 1;
    }
    v324[1] = (unsigned __int64)KeGetCurrentThread();
    _m_prefetchw((const void *)(v322 + 4232));
    v327 = *(_DWORD *)(v322 + 4232);
    if ( !v327 )
    {
LABEL_834:
      KeBugCheckEx(0x51u, 0x17uLL, v322, 8uLL, BugCheckParameter4);
    }
    while ( 1 )
    {
      v328 = v327;
      v327 = _InterlockedCompareExchange((volatile signed __int32 *)(v322 + 4232), v327 + 1, v327);
      if ( v328 == v327 )
      {
        break;
      }
      if ( !v327 )
      {
        goto LABEL_834;
      }
    }
    v329 = (unsigned __int64 *)(BugCheckParameter4 + 48);
    v330 = (__int64 *)KeAbPreAcquire(BugCheckParameter4 + 48, 0LL);
    v331 = v330;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v329, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v329, v330, (__int64)v329);
    }
    if ( v331 )
    {
      *((_BYTE *)v331 + 18) = 1;
    }
    v332 = BugCheckParameter4;
    v333 = 0LL;
    *(_QWORD *)(BugCheckParameter4 + 56) = KeGetCurrentThread();
    v334 = *(_QWORD *)(v332 + 192);
    if ( v334 )
    {
      v335 = *(_QWORD *)(v334 + 24);
      if ( v335 )
      {
        v333 = *(_QWORD *)(v335 + 16);
        CmpUnlockKcb(v332);
        CmpLockKcbExclusive(v333);
        CmpLockKcbExclusive(v332);
      }
    }
    v336 = *(_QWORD *)(v332 + 32);
    v337 = _InterlockedDecrement64((volatile signed __int64 *)v332);
    if ( v337 == 2 )
    {
      v338 = BugCheckParameter4;
      if ( (*(_DWORD *)(BugCheckParameter4 + 184) & 0x40000) != 0 && *(_BYTE *)(v336 + 2944) == 1 )
      {
        CmpDoQueueLateUnloadWorker(v336);
      }
    }
    else
    {
      if ( !v337 )
      {
        if ( (*(_DWORD *)(BugCheckParameter4 + 184) & 0x40000) != 0 )
        {
          v339 = *(_QWORD *)(v332 + 32);
          CmpCleanUpKcbCacheWithLock(BugCheckParameter4, (__int64)&v411);
          v340 = KeGetCurrentThread();
          *(_DWORD *)(v339 + 160) |= 0x80u;
          *(_QWORD *)(v339 + 4176) = v340;
          *(_DWORD *)(v339 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v339 + 4236), 1u) & 0x7F) + 4240) = 31;
          if ( (*(_DWORD *)(v339 + 160) & 0x20) == 0
            && _InterlockedExchangeAdd((volatile signed __int32 *)(v339 + 4232), 0xFFFFFFFF) == 1 )
          {
            CmpDeleteHive((_QWORD *)v339);
          }
        }
        else
        {
          v345 = 0;
          v346 = *(_DWORD *)(BugCheckParameter4 + 8);
          if ( (v346 & 0x20) == 0 )
          {
            v345 = (v346 & 0x20000) == 0;
          }
          if ( CmpHoldLazyFlush
            && (*(_DWORD *)(BugCheckParameter4 + 184) & 0x100000) == 0
            && (*(_DWORD *)(BugCheckParameter4 + 8) & 8) == 0
            || !v345 )
          {
            CmpCleanUpKcbCacheWithLock(BugCheckParameter4, (__int64)&v411);
            v338 = BugCheckParameter4;
            if ( *(struct _KTHREAD **)(BugCheckParameter4 + 56) != KeGetCurrentThread()
              && (*(_DWORD *)(BugCheckParameter4 + 8) & 0x80000) != 0 )
            {
              CmpFreeKeyControlBlock(BugCheckParameter4);
            }
            goto LABEL_794;
          }
          v347 = (__int64 *)KeAbPreAcquire((__int64)&CmpDelayedCloseTableLock, 0LL);
          v348 = v347;
          CurrentIrql = KeGetCurrentIrql();
          __writecr8(1uLL);
          if ( !_interlockedbittestandreset((volatile signed __int32 *)&CmpDelayedCloseTableLock, 0) )
          {
            ExpAcquireFastMutexContended((__int64)&CmpDelayedCloseTableLock, v347);
          }
          if ( v348 )
          {
            *((_BYTE *)v348 + 18) = 1;
          }
          v350 = BugCheckParameter4;
          CmpDelayedCloseTableLock.Owner = KeGetCurrentThread();
          CmpDelayedCloseTableLock.OldIrql = CurrentIrql;
          v351 = (_QWORD *)(BugCheckParameter4 + 224);
          if ( (_QWORD *)*v351 != v351 )
          {
            KeBugCheckEx(0x51u, 0x34uLL, BugCheckParameter4, 0LL, 0LL);
          }
          v352 = CmpDelayedLRUListHead;
          if ( *(__int64 **)(CmpDelayedLRUListHead + 8) != &CmpDelayedLRUListHead )
          {
            __fastfail(3u);
          }
          *v351 = CmpDelayedLRUListHead;
          v351[1] = &CmpDelayedLRUListHead;
          *(_QWORD *)(v352 + 8) = v351;
          CmpDelayedLRUListHead = (__int64)v351;
          *(_BYTE *)(v350 + 64) |= 2u;
          ++qword_140D552B8;
          OldIrql_low = LOBYTE(CmpDelayedCloseTableLock.OldIrql);
          v354 = ++CmpDelayedCloseElements > (unsigned int)CmpDelayedCloseSize;
          CmpDelayedCloseTableLock.Owner = 0LL;
          v355 = _InterlockedCompareExchange((volatile signed __int32 *)&CmpDelayedCloseTableLock, 1, 0);
          if ( v355 )
          {
            ExpReleaseFastMutexContended(&CmpDelayedCloseTableLock.Count, v355);
          }
          if ( (_DWORD)KiIrqlFlags )
          {
            v356 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
              && v356 <= 0xFu
              && (unsigned __int8)OldIrql_low <= 0xFu
              && v356 >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              SchedulerAssist = CurrentPrcb->SchedulerAssist;
              v359 = ~(unsigned __int16)(-1LL << ((unsigned __int8)OldIrql_low + 1));
              v51 = (v359 & SchedulerAssist[5]) == 0;
              SchedulerAssist[5] &= v359;
              if ( v51 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
              }
            }
          }
          __writecr8(OldIrql_low);
          KeAbPostRelease((ULONG_PTR)&CmpDelayedCloseTableLock);
          if ( v354 )
          {
            CmpArmDelayedCloseTimer();
          }
        }
      }
      v338 = BugCheckParameter4;
    }
LABEL_794:
    CmpUnlockKcb(v338);
    if ( v333 )
    {
      CmpUnlockKcb(v333);
    }
    v341 = (signed __int64 *)(*(_QWORD *)(v322 + 1648)
                            + 24
                            * ((unsigned int)(*(_DWORD *)(v322 + 1656) - 1) & ((101027 * (v323 ^ (v323 >> 9))) ^ ((unsigned __int64)(101027 * (v323 ^ (v323 >> 9))) >> 9))));
    v341[1] = 0LL;
    _m_prefetchw(v341);
    v342 = *v341;
    v343 = *v341 - 16;
    if ( (*v341 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v343 = 0LL;
    }
    if ( (v342 & 2) != 0 || (v344 = *v341, v344 != _InterlockedCompareExchange64(v341, v343, v342)) )
    {
      ExfReleasePushLock(v341);
    }
    KeAbPostRelease((ULONG_PTR)v341);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v322 + 4232), 0xFFFFFFFF) == 1 )
    {
      CmpDeleteHive((_QWORD *)v322);
    }
    CmpDrainDelayDerefContext(&v411, 0);
  }
LABEL_737:
  if ( BugCheckParameter2 )
  {
    CmpDereferenceKeyControlBlock(BugCheckParameter2);
  }
  v311 = *(_DWORD *)(v9 + 100);
  if ( v311 && (v311 & 2) != 0 )
  {
    CmpSearchKeyControlBlockTreeEx(
      (__int64 (__fastcall *)(ULONG_PTR, ULONG_PTR, __int64, __int64))CmpSyncKcbCacheForHive,
      *(_QWORD *)(v9 + 112),
      (__int64)&v400,
      0LL,
      1);
    *(_DWORD *)(v9 + 100) &= ~2u;
  }
  CmpDrainDelayDerefContext(&v400, 0);
  if ( v366[2] )
  {
    CmpUnlockRegistry();
  }
  v312 = (unsigned __int16 *)v396;
  if ( v396 )
  {
    if ( (_BYTE)v369 && CmpCheckExeOwnerForPca() )
    {
      CmpPublishEventForPcaResolver(v9, v312);
    }
    CmpFreeTransientPoolWithTag(v312, 0x624E4D43u);
  }
  if ( (*(_DWORD *)(v9 + 160) & 1) != 0 )
  {
    CmpDetachFromRegistryProcess((__int64 *)(v9 + 168));
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  v313 = *(_SLIST_ENTRY **)&v423[40];
  if ( *(_QWORD *)&v423[40] )
  {
    v314 = KeGetCurrentPrcb();
    P = v314->PPLookasideList[8].P;
    ++P->TotalFrees;
    if ( LOWORD(P->ListHead.Alignment) < P->Depth
      || (++P->FreeMisses, P = v314->PPLookasideList[8].L, ++P->TotalFrees, LOWORD(P->ListHead.Alignment) < P->Depth) )
    {
      RtlpInterlockedPushEntrySList(&P->ListHead, v313);
    }
    else
    {
      ++P->FreeMisses;
      ((void (__fastcall *)(_SLIST_ENTRY *))P->FreeEx)(v313);
    }
  }
  return (unsigned int)Child;
}
