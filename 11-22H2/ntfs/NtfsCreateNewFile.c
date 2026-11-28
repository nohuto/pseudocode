/*
 * XREFs of NtfsCreateNewFile @ 0x1C010F210
 * Callers:
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000ACE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetDesiredStorageClass @ 0x1C0014F20 (NtfsSetDesiredStorageClass.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0016464 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C001D354 (NtfsDereferenceSharedSecurity.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037AA0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0pddpw_EtwWriteTransfer @ 0x1C003DE22 (McTemplateU0pddpw_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x1C004C664 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer @ 0x1C004C780 (McTemplateU0ppwwpiddd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReportDirNotify @ 0x1C00D3DE0 (NtfsReportDirNotify.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E87BC (NtfsWriteUsnJournalChanges.c)
 *     NtfsUpdateNormalizedName @ 0x1C00EEC10 (NtfsUpdateNormalizedName.c)
 *     TxfUseCurrentFileInfo @ 0x1C00F070C (TxfUseCurrentFileInfo.c)
 *     TxfGetCurrentFileInfo @ 0x1C00F1590 (TxfGetCurrentFileInfo.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0102804 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsInsertPrefix @ 0x1C01037FC (NtfsInsertPrefix.c)
 *     NtfsCreateLcb @ 0x1C0103890 (NtfsCreateLcb.c)
 *     NtfsEncryptionCreateCallback @ 0x1C01059D0 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C0107780 (NtfsCheckValidAttributeAccess.c)
 *     NtfsAccessCheck @ 0x1C0109C00 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C010B940 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C010D920 (TxfOpenFileProcessing.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C0112480 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsAllocateMftRecord @ 0x1C0112938 (NtfsAllocateMftRecord.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C0113C24 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPinMftRecord @ 0x1C0115404 (NtfsPinMftRecord.c)
 *     NtfsAddEa @ 0x1C01179E4 (NtfsAddEa.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsOpenNewAttr @ 0x1C011F62C (NtfsOpenNewAttr.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddLink @ 0x1C012272C (NtfsAddLink.c)
 *     NtfsCleanupIndexContext @ 0x1C0123AF0 (NtfsCleanupIndexContext.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C012BF40 (NtfsUpdateDuplicateInfo.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsRemoveHashEntry @ 0x1C012FA80 (NtfsRemoveHashEntry.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01346B0 (NtfsCreateFcb.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C013E72C (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsSetReparsePointInternal @ 0x1C013FB78 (NtfsSetReparsePointInternal.c)
 *     NtfsCreateIndex @ 0x1C0161A60 (NtfsCreateIndex.c)
 *     NtfsAssignSecurity @ 0x1C01639FC (NtfsAssignSecurity.c)
 *     NtfsExpandHashTable @ 0x1C016C238 (NtfsExpandHashTable.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0175EFC (NtfsPrepareForCriticalIo.c)
 *     TxfReferenceTransactionForCreate @ 0x1C0187A6C (TxfReferenceTransactionForCreate.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0188E14 (NtfsBackoutFailedOpensPriv.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C018A880 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfDataAttribute @ 0x1C018C3B8 (TxfAddTxfDataAttribute.c)
 *     TxfNewFileCreate @ 0x1C018F9F8 (TxfNewFileCreate.c)
 *     NtfsGetOwnerId @ 0x1C01A5164 (NtfsGetOwnerId.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01DF300 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C01DF72C (NtfsInitializeQuotaControlBlock.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C0251A3C (NtfsAcquireQuotaControl.c)
 *     NtfsUpdateFileQuota @ 0x1C0255640 (NtfsUpdateFileQuota.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C025ADAC (NtfsPostAsyncRepairRequest.c)
 *     TxfGetTransFileInfo @ 0x1C0279AA0 (TxfGetTransFileInfo.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C028101C (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsCreateNewFile(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        unsigned __int8 *a4,
        __int64 a5,
        const void **a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10,
        struct _KTHREAD *a11)
{
  __int64 v11; // r13
  __int64 v13; // r15
  unsigned __int16 v14; // si
  __int64 v15; // rdx
  __int64 result; // rax
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  unsigned __int8 v20; // r12
  __int16 v21; // dx
  unsigned int v22; // r8d
  __int64 v23; // rax
  __int16 v24; // cx
  __int64 v25; // rcx
  int v26; // eax
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // r9
  int v31; // eax
  unsigned int CurrentFileInfo; // eax
  __int64 v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rbx
  __int64 v36; // rdi
  __int64 v37; // rax
  unsigned __int16 v38; // r10
  _DWORD *v39; // rbx
  int v40; // ecx
  int v41; // edx
  unsigned int v42; // eax
  int v43; // ecx
  int v44; // ecx
  __int64 v45; // r8
  unsigned int v46; // ecx
  __int64 v47; // rbx
  __int64 v48; // r12
  void *v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rdx
  __int64 v52; // r8
  int v53; // ebx
  unsigned __int8 v54; // bl
  __int64 v55; // r12
  __int64 v56; // rax
  int v57; // eax
  int v58; // r9d
  __int64 v59; // rax
  __int64 v60; // r8
  __int64 Fcb; // rbx
  char v62; // cl
  __int64 v63; // r12
  int v64; // r9d
  char *v65; // rbx
  __int64 v66; // r12
  __int64 v67; // rdx
  __int64 v68; // rax
  __int16 v69; // ax
  __int16 v70; // ax
  __int16 v71; // ax
  __int64 v72; // rdx
  __int64 v73; // rbx
  int v74; // ebx
  __int64 v75; // r11
  __int64 v76; // rdx
  unsigned int v77; // eax
  unsigned __int16 v78; // cx
  __int64 v79; // rbx
  volatile signed __int32 *v80; // rcx
  __int64 v81; // rcx
  __int64 v82; // r9
  __int64 v83; // rcx
  unsigned __int8 v84; // r12
  __int64 v85; // rax
  __int16 v86; // cx
  __int64 v87; // rcx
  __int16 v88; // ax
  __int64 v89; // rdx
  __int64 v90; // rcx
  int v91; // eax
  char v92; // al
  int v93; // ebx
  __int64 v94; // rcx
  __int16 v95; // ax
  unsigned __int16 v96; // ax
  int v97; // eax
  __int64 v98; // rcx
  int v99; // r11d
  __int64 v100; // rcx
  __int16 v101; // dx
  int v102; // eax
  __int64 v103; // r9
  __int16 v104; // r8
  int v105; // eax
  BOOLEAN IsEcpFromUserMode; // al
  int v107; // ecx
  __int64 v108; // rcx
  int v109; // eax
  char v110; // bl
  int v111; // ebx
  unsigned int v112; // r12d
  struct _ERESOURCE *v113; // r8
  __int64 v114; // rdx
  unsigned int v115; // r13d
  __int64 v116; // r12
  int v117; // eax
  __int64 v118; // rcx
  _QWORD *v119; // r12
  int v120; // eax
  int v121; // eax
  unsigned int v122; // ebx
  _OWORD *v123; // rax
  char v124; // r13
  unsigned __int8 v125; // bl
  __int64 v126; // rcx
  int v127; // eax
  __int64 v128; // rcx
  __int64 v129; // rcx
  int v130; // eax
  int v131; // ebx
  __int64 v132; // r12
  __int64 v133; // rcx
  _QWORD *Lcb; // r12
  int v135; // ecx
  __int16 v136; // cx
  __int64 *v137; // rbx
  int v138; // eax
  int v139; // ecx
  __int64 v140; // rcx
  __int64 v141; // rbx
  __int64 v142; // rcx
  __int64 v143; // rcx
  __int64 v144; // rdx
  __int64 v145; // r11
  __int128 *v146; // r8
  __int128 *v147; // r9
  __int64 v148; // rax
  int v149; // edx
  int v150; // ecx
  __int128 *v151; // rax
  unsigned __int8 v152; // bl
  __int64 v153; // r13
  __int64 v154; // rdx
  UNICODE_STRING *v155; // rdx
  __int64 v156; // rcx
  LARGE_INTEGER v157; // r12
  __int64 v158; // rbx
  __int64 v159; // rax
  __int64 v160; // rdx
  __int64 v161; // r13
  __int64 v162; // rcx
  __int64 v163; // rax
  __int64 v164; // r8
  __int64 v165; // rdx
  __int16 v166; // r10
  signed __int16 v167; // ax
  signed __int16 v168; // tt
  const void **v169; // rcx
  LONGLONG v170; // r12
  int v171; // r9d
  __int64 v172; // rax
  __int64 v173; // r9
  __int64 v174; // r13
  __int64 v175; // rcx
  __int64 v176; // rax
  _WORD *v177; // r8
  __int64 v178; // r12
  __int64 v179; // rdx
  __int64 v180; // rcx
  __int64 v181; // rax
  __int64 v182; // rax
  int v183; // edi
  _DWORD *v184; // rbx
  _DWORD *PoolWithTag; // rax
  _DWORD *v186; // r12
  __int64 v187; // rdx
  int v188; // edx
  unsigned int v189; // ecx
  _DWORD *v190; // rdi
  __int64 v191; // rbx
  unsigned int v192; // edi
  PVOID *v193; // rbx
  __int64 v194; // r9
  __int64 v195; // rbx
  _QWORD *NextChildScb; // rdx
  __int64 v197; // r11
  signed __int64 *v198; // r8
  const signed __int32 *v199; // r10
  int v200; // eax
  __int64 v201; // rcx
  __int64 *v202; // rdi
  signed __int32 v203; // r9d
  signed __int64 v204; // rbx
  signed __int64 v205; // r11
  signed __int32 v206; // ecx
  __int64 v207; // r9
  __int64 v208; // rbx
  int v209; // ebx
  __int64 v210; // rbx
  __int64 v211; // rcx
  unsigned int v212; // eax
  __int64 v213; // r10
  int v214; // ebx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-3B8h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutinea; // [rsp+20h] [rbp-3B8h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutineb; // [rsp+20h] [rbp-3B8h]
  LARGE_INTEGER FileOffset; // [rsp+30h] [rbp-3A8h]
  LARGE_INTEGER FileOffseta; // [rsp+30h] [rbp-3A8h]
  LARGE_INTEGER FileOffsetb; // [rsp+30h] [rbp-3A8h]
  __int64 BufferLength; // [rsp+38h] [rbp-3A0h]
  int v222; // [rsp+48h] [rbp-390h]
  __int64 v223; // [rsp+48h] [rbp-390h]
  __int64 QuadPart; // [rsp+48h] [rbp-390h]
  __int64 v225; // [rsp+50h] [rbp-388h]
  __int64 v226; // [rsp+50h] [rbp-388h]
  __int64 v227; // [rsp+58h] [rbp-380h]
  unsigned int v228; // [rsp+58h] [rbp-380h]
  __int64 v229; // [rsp+58h] [rbp-380h]
  int v230; // [rsp+60h] [rbp-378h]
  unsigned __int8 v231; // [rsp+80h] [rbp-358h] BYREF
  char v232; // [rsp+81h] [rbp-357h] BYREF
  char v233; // [rsp+82h] [rbp-356h]
  char v234; // [rsp+83h] [rbp-355h]
  unsigned __int8 v235; // [rsp+84h] [rbp-354h] BYREF
  char v236; // [rsp+85h] [rbp-353h]
  char v237[2]; // [rsp+86h] [rbp-352h] BYREF
  signed int OwnerSecurityDescriptor; // [rsp+88h] [rbp-350h]
  unsigned __int8 v239; // [rsp+8Ch] [rbp-34Ch]
  unsigned __int8 v240; // [rsp+8Dh] [rbp-34Bh]
  char v241; // [rsp+8Eh] [rbp-34Ah]
  int v242[2]; // [rsp+90h] [rbp-348h]
  int v243[2]; // [rsp+98h] [rbp-340h]
  __int64 v244; // [rsp+A0h] [rbp-338h]
  char v245; // [rsp+A8h] [rbp-330h] BYREF
  char v246; // [rsp+A9h] [rbp-32Fh]
  int v247; // [rsp+ACh] [rbp-32Ch]
  __int64 v248; // [rsp+B0h] [rbp-328h]
  int v249; // [rsp+B8h] [rbp-320h] BYREF
  BOOLEAN OwnerDefaulted[4]; // [rsp+BCh] [rbp-31Ch] BYREF
  unsigned __int16 v251; // [rsp+C0h] [rbp-318h]
  __int64 v252; // [rsp+C8h] [rbp-310h]
  int v253[2]; // [rsp+D0h] [rbp-308h] BYREF
  unsigned int v254; // [rsp+D8h] [rbp-300h] BYREF
  __int64 v255; // [rsp+E0h] [rbp-2F8h]
  const void **v256; // [rsp+E8h] [rbp-2F0h]
  int v257; // [rsp+F0h] [rbp-2E8h]
  struct _ERESOURCE *v258; // [rsp+F8h] [rbp-2E0h]
  int v259; // [rsp+100h] [rbp-2D8h]
  int v260; // [rsp+104h] [rbp-2D4h]
  PIRP Irp[2]; // [rsp+110h] [rbp-2C8h]
  PVOID v262; // [rsp+120h] [rbp-2B8h] BYREF
  PVOID Bcb; // [rsp+128h] [rbp-2B0h] BYREF
  volatile signed __int32 *v264; // [rsp+130h] [rbp-2A8h] BYREF
  int v265; // [rsp+13Ch] [rbp-29Ch] BYREF
  __int64 v266; // [rsp+140h] [rbp-298h] BYREF
  __int64 v267; // [rsp+148h] [rbp-290h]
  PERESOURCE Resource; // [rsp+150h] [rbp-288h]
  int v269; // [rsp+158h] [rbp-280h]
  int v270; // [rsp+15Ch] [rbp-27Ch] BYREF
  int v271; // [rsp+160h] [rbp-278h] BYREF
  unsigned int OwnerId; // [rsp+164h] [rbp-274h]
  unsigned __int8 *CurrentThread; // [rsp+168h] [rbp-270h]
  __int128 v274; // [rsp+170h] [rbp-268h]
  PSID Owner; // [rsp+180h] [rbp-258h] BYREF
  _QWORD *v276; // [rsp+188h] [rbp-250h]
  __int64 v277; // [rsp+190h] [rbp-248h] BYREF
  LARGE_INTEGER v278; // [rsp+198h] [rbp-240h] BYREF
  LONGLONG v279; // [rsp+1A0h] [rbp-238h] BYREF
  __int64 *v280; // [rsp+1A8h] [rbp-230h]
  __int64 v281; // [rsp+1B0h] [rbp-228h]
  __int64 v282; // [rsp+1B8h] [rbp-220h]
  __int64 v283; // [rsp+1C0h] [rbp-218h]
  struct _KTHREAD *v284; // [rsp+1C8h] [rbp-210h]
  __int128 v285; // [rsp+1D0h] [rbp-208h]
  PVOID P[2]; // [rsp+1E0h] [rbp-1F8h] BYREF
  __int128 v287; // [rsp+1F0h] [rbp-1E8h] BYREF
  __int64 v288; // [rsp+200h] [rbp-1D8h]
  LONGLONG v289; // [rsp+208h] [rbp-1D0h] BYREF
  char v290[8]; // [rsp+210h] [rbp-1C8h] BYREF
  __int64 v291; // [rsp+218h] [rbp-1C0h]
  __int64 v292; // [rsp+220h] [rbp-1B8h]
  __int64 v293; // [rsp+228h] [rbp-1B0h]
  __int64 v294; // [rsp+230h] [rbp-1A8h]
  __int128 v295; // [rsp+240h] [rbp-198h]
  _DWORD *v296; // [rsp+250h] [rbp-188h]
  LONGLONG v297; // [rsp+258h] [rbp-180h]
  _OWORD v298[5]; // [rsp+260h] [rbp-178h] BYREF
  __int64 v299; // [rsp+2B0h] [rbp-128h]
  __int128 v300; // [rsp+2C0h] [rbp-118h] BYREF
  PVOID v301[2]; // [rsp+2D0h] [rbp-108h] BYREF
  _OWORD v302[5]; // [rsp+2E0h] [rbp-F8h] BYREF
  _OWORD v303[4]; // [rsp+330h] [rbp-A8h] BYREF
  __int128 v304; // [rsp+370h] [rbp-68h]
  char v305; // [rsp+380h] [rbp-58h] BYREF

  CurrentThread = a4;
  v11 = a3;
  v248 = a3;
  Irp[0] = a2;
  v283 = a1;
  v292 = a3;
  *(_QWORD *)v242 = a5;
  v256 = a6;
  v277 = a7;
  *(_QWORD *)&v274 = a9;
  v291 = a9;
  v13 = a10;
  v282 = a10;
  v284 = a11;
  v293 = (__int64)a11;
  v14 = 0;
  Bcb = 0LL;
  v278.QuadPart = 0LL;
  *(_QWORD *)v253 = 0LL;
  v262 = 0LL;
  v258 = 0LL;
  v244 = 0LL;
  v271 = 0;
  v270 = 0;
  OwnerId = 0;
  v266 = 0LL;
  v264 = 0LL;
  Owner = 0LL;
  v287 = 0LL;
  v289 = 0LL;
  v279 = 0LL;
  v251 = 0;
  v237[0] = 0;
  v246 = 0;
  v231 = 0;
  v236 = 0;
  v232 = 0;
  v241 = 0;
  OwnerDefaulted[0] = 0;
  v240 = 0;
  v234 = 0;
  v239 = 0;
  v233 = 0;
  v235 = 0;
  v276 = 0LL;
  v300 = 0LL;
  *(_OWORD *)v301 = 0LL;
  memset(v302, 0, sizeof(v302));
  memset(v303, 0, sizeof(v303));
  v304 = 0LL;
  memset(v298, 0, sizeof(v298));
  v299 = 0LL;
  v15 = *(_QWORD *)(a3 + 184);
  *(_QWORD *)v243 = v15;
  v281 = v15;
  if ( (*(_DWORD *)(v15 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xA2757u);
    return 3221225634LL;
  }
  v17 = *(_DWORD *)(a3 + 496);
  if ( (v17 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0xA2765u);
    return 3221225865LL;
  }
  if ( (v17 & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xA276Au);
    return 3221226094LL;
  }
  *(_DWORD *)(a1 + 496) = 28;
  *((_QWORD *)&v300 + 1) = v302;
  v301[1] = (char *)&v302[1] + 8;
  LODWORD(v300) = 1572864;
  LODWORD(v301[0]) = 3407872;
  v18 = *(_DWORD *)(v13 + 156);
  v19 = 0;
  if ( (v18 & 1) != 0 )
    v19 = 0x20000;
  v249 = v19;
  result = NtfsCheckValidAttributeAccess(a1, *(_QWORD *)(v13 + 176), v15, 0LL, &v277, &a8, v18, &v249, &v231);
  OwnerSecurityDescriptor = result;
  if ( (int)result < 0 )
    return result;
  v20 = v231;
  if ( v231 )
  {
    v21 = *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL);
    if ( (v21 & 0x100) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v22 = 665516;
LABEL_37:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v22);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    v23 = *(_QWORD *)(v13 + 224);
    if ( v23 )
    {
      v24 = *(_WORD *)(v23 + 2);
      if ( (v24 & 0xD) != 0 || (v24 & 0x40) != 0 && (*(_DWORD *)(v23 + 56) & 0x200) != 0 && (v21 & 0x200) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v22 = 665532;
          goto LABEL_37;
        }
        return 3221225485LL;
      }
    }
  }
  else
  {
    v25 = *(_QWORD *)(v13 + 224);
    if ( v25 )
    {
      if ( *(char *)(v25 + 2) >= 0 )
        LOBYTE(v26) = 0;
      else
        v26 = *(_DWORD *)(v25 + 60);
      if ( (v26 & 1) != 0 )
        v27 = *(_DWORD *)(v25 + 76);
      else
        LOBYTE(v27) = 0;
      if ( (v27 & 1) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v22 = 665545;
          goto LABEL_37;
        }
        return 3221225485LL;
      }
    }
  }
  v28 = *(_QWORD *)(v13 + 176);
  if ( (*(_DWORD *)(v28 + 16) & 0x1000) != 0 && (*(_BYTE *)(v28 + 24) & 1) != 0 && (*(_BYTE *)(v28 + 2) & 0x40) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0xA27D5u);
    return 3221225761LL;
  }
  v29 = *(_QWORD *)(v11 + 176);
  if ( (*(_DWORD *)(v29 + 176) & 0x10000000) != 0 )
  {
    v30 = *(_QWORD *)(v13 + 184);
    v265 = 0;
    if ( !*(_QWORD *)(v29 + 320) || TxfUseCurrentFileInfo(a1, v29, 1, v30) )
    {
      v31 = *(_DWORD *)(v29 + 176);
      v265 = v31;
    }
    else
    {
      TxfGetTransFileInfo(v29, &v265, v290);
      LOWORD(v31) = v265;
    }
    if ( (v31 & 0x400) != 0 )
    {
      CurrentFileInfo = TxfGetCurrentFileInfo(a1, *(_QWORD *)(v13 + 96), 0, 1, *(_QWORD *)(v13 + 184));
      if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000281, 0xA27EAu);
        return 3221226113LL;
      }
    }
  }
  v33 = *(_QWORD *)(v11 + 176);
  v34 = *(_QWORD *)v243;
  if ( (*(_DWORD *)(v33 + 4) & 0x100) != 0 && v11 != *(_QWORD *)(*(_QWORD *)v243 + 32LL)
    || ((a8 - 128) & 0xFFFFFFDF) != 0 )
  {
    if ( *(int *)(v33 + 176) >= 0
      || _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v33 + 312) + 132LL), 4, 4)
      || (int)TxfConvertMungedNameToTxfFileId(0LL, v256, 0LL) < 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
      {
        v35 = *(_QWORD *)(v11 + 176);
        v36 = *(_QWORD *)(v35 + 96);
        v37 = *(_QWORD *)(v36 + 248);
        v38 = *(_WORD *)(v37 + 6);
        if ( v38 > 0x40u || (v38 & 1) != 0 )
          v38 = 0;
        v294 = v37 + 32;
        v228 = *(_DWORD *)(*(_QWORD *)(v35 + 312) + 132LL);
        FileOffset.LowPart = v38 >> 1;
        LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v36 + 7952) >> 1;
        McTemplateU0ppwwpiddd_EtwWriteTransfer(
          v228,
          &create_c10248,
          KeGetCurrentThread(),
          v36,
          CompletionRoutine,
          *(_QWORD *)(v36 + 7960),
          FileOffset.QuadPart,
          v37 + 32,
          v35,
          *(_QWORD *)(v35 + 8),
          *(_DWORD *)(v35 + 4),
          v228,
          a8);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA2818u);
      return 3221225506LL;
    }
    v20 = v231;
  }
  if ( (*(_DWORD *)(v34 + 24) & 0x40000) != 0 && (*(_WORD *)(v11 + 444) & 0x40FF) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0xA2826u);
    return 3221226650LL;
  }
  *(_DWORD *)(v13 + 196) |= 0x100u;
  v39 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL);
  v296 = v39;
  v40 = 4;
  if ( !v20 )
    v40 = 2;
  v269 = v40;
  v41 = v39[4];
  if ( (v41 & 0x1000000) != 0 )
  {
    v40 |= 0x1000000u;
    v269 = v40;
  }
  if ( (v39[3] & 4) != 0 )
  {
    v42 = v39[5] | v41 & 0xFEFFFFFF;
    v39[5] = v42;
    v39[4] = v41 & ~v42;
    v40 = 0;
    v269 = 0;
  }
  NtfsAccessCheck(a1, v13, *(_QWORD **)(v11 + 176), 0LL, (__int64)Irp[0], v40, 1, 1, 0);
  v43 = v39[4] | v39[5];
  v39[5] = v43;
  if ( (v43 & 0x2000000) != 0 )
  {
    v44 = v43 | 0x1F01FF;
    v39[5] = v44;
    v39[5] = v44 & 0xFDFFFFFF;
  }
  v39[4] = 0;
  v264 = (volatile signed __int32 *)NtfsCacheSharedSecurityForCreate(a1, *(_QWORD *)(v11 + 176));
  *(_QWORD *)&v285 = v11 + 640;
  if ( !*(_WORD *)(v11 + 640) )
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v11 + 176), v11, 0, 0LL, 0LL, (_OWORD *)(v11 + 640));
  v46 = *(unsigned __int16 *)(v11 + 640) + *(unsigned __int16 *)v256 + 2;
  if ( v11 == *(_QWORD *)(*(_QWORD *)v243 + 32LL) )
    v46 = *(unsigned __int16 *)(v11 + 640) + *(unsigned __int16 *)v256;
  if ( v46 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 0xA28B1u);
    NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 665777LL);
  }
  v47 = *(_QWORD *)(v11 + 176);
  v48 = *(_QWORD *)(v47 + 312);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v48 + 132), 4, 4) != 2 )
  {
    v49 = *(void **)(v13 + 184);
    if ( v49 )
    {
      v50 = *(_QWORD *)(v47 + 96);
      if ( (*(_DWORD *)(v50 + 4) & 0x2000000) == 0 )
      {
        if ( (*(_DWORD *)(v50 + 24) & 0x100000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x280B05u);
          NtfsRaiseStatusInternal(a1, -1073741637, v47 + 8, v47, 2624261LL);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190005, 0x280B09u);
        NtfsRaiseStatusInternal(a1, -1072103419, v47 + 8, v47, 2624265LL);
      }
      ObDereferenceObjectDeferDelete(v49);
      *(_QWORD *)(v13 + 184) = 0LL;
    }
  }
  if ( *(_QWORD *)(v13 + 184) )
  {
    LOBYTE(v45) = 1;
    TxfReferenceTransactionForCreate(a1, v48, v45, v13);
  }
  if ( (*(_DWORD *)(v13 + 156) & 0x400000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190001, 0xA28C2u);
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 665794LL);
  }
  v51 = *(_QWORD *)(a1 + 392);
  if ( v51 )
  {
    v52 = *(_QWORD *)(v11 + 176);
    v53 = *(_DWORD *)(v52 + 4);
    TxfPrepareFileForTxfLogging(a1, v51, v52, 0, v13, 0, 1, 0);
    if ( (v53 & 0x40000) == 0 )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665829LL);
  }
  *(_DWORD *)(a1 + 428) |= 6u;
  v54 = v231;
  v55 = *(_QWORD *)v243;
  if ( !v231 && *(int *)(*(_QWORD *)v243 + 4LL) >= 0 && (*(_DWORD *)(v13 + 156) & 0x20) != 0 )
  {
    v270 = 80;
    v56 = *(_QWORD *)(v13 + 232);
    if ( v56 && *(_WORD *)v56 >= 8u && (*(_DWORD *)(v56 + 4) & 8) != 0
      || (v57 = 1, (*(_DWORD *)(*(_QWORD *)(v11 + 176) + 16LL) & 0x400) == 0) )
    {
      v57 = 0;
    }
    if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                            *(_QWORD *)v243 + 4720LL,
                            *(_QWORD *)(*(_QWORD *)(v11 + 176) + 8LL),
                            v256,
                            &v300,
                            v301,
                            v57,
                            &v270,
                            v303) )
    {
      v241 = 1;
      if ( BYTE8(v304) )
      {
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v55 + 160), 0);
        *(_DWORD *)(v13 + 156) |= 0x80u;
        *(_DWORD *)(v13 + 196) |= 0x80000u;
      }
    }
  }
  if ( (*(_DWORD *)(v55 + 4504) & 0x10) != 0 )
  {
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor((PSECURITY_DESCRIPTOR)(v264 + 7), &Owner, OwnerDefaulted);
    if ( OwnerSecurityDescriptor < 0 )
    {
      v209 = OwnerSecurityDescriptor;
      if ( NtfsStatusDebugFlags
        && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
        && OwnerSecurityDescriptor != -1073741802
        && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
        && OwnerSecurityDescriptor != -1073741807
        && OwnerSecurityDescriptor != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, OwnerSecurityDescriptor, 0xA2942u);
      }
      NtfsRaiseStatusInternal(a1, v209, 0, 0, 665922LL);
    }
    if ( !Owner )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000005A, 0xA2947u);
      NtfsRaiseStatusInternal(a1, -1073741734, 0, 0, 665927LL);
    }
    OwnerId = NtfsGetOwnerId(a1, Owner);
    v266 = NtfsInitializeQuotaControlBlock(v55, OwnerId);
    NtfsAcquireQuotaControl(a1);
  }
  *(_QWORD *)v253 = NtfsAllocateMftRecord(a1);
  LOBYTE(v58) = 1;
  NtfsPinMftRecord(a1, v55, (int)v253, v58, &Bcb, &v262, (LARGE_INTEGER)&v278);
  HIWORD(v253[1]) = *((_WORD *)v262 + 8);
  if ( !HIWORD(v253[1]) )
    HIWORD(v253[1]) = 1;
  v59 = *(_QWORD *)(v11 + 176);
  v60 = *(_QWORD *)(v59 + 312);
  if ( !v60 )
    v60 = *(_QWORD *)(*(_QWORD *)(v59 + 96) + 6328LL);
  Fcb = NtfsCreateFcb(
          a1,
          v55,
          v60,
          v253[0],
          (v54 != 0 ? 2 : 0) | ((unsigned int)((*(_BYTE *)(*(_QWORD *)(v13 + 176) + 2LL) & 2) != 0) + 36),
          (__int64)&v271);
  v244 = Fcb;
  v62 = v234;
  if ( (v271 & 4) != 0 )
    v62 = 1;
  v234 = v62;
  if ( (v271 & 2) != 0 )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 666007LL);
  v63 = v55 + 656;
  if ( (v271 & 1) != 0 )
  {
    ExAcquirePushLockSharedEx(v63, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
    ExReleasePushLockEx(v63, 0LL);
    v234 = 0;
    v244 = 0LL;
    if ( *(int *)(a1 + 20) < 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 666039, v64, (__int64)v253, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A8000A29B7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA29B7u);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v253, 0, 666039LL);
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 666055, v64, (__int64)v253, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x170000A29C7LL);
    NtfsPostAsyncRepairRequest(a1);
    *(_DWORD *)(a1 + 16) |= 0x10000000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 666060LL);
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 4);
  ExAcquirePushLockSharedEx(v63, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
  ExReleasePushLockEx(v63, 0LL);
  v234 = 0;
  v255 = v244;
  NtfsVerifyFileRecordIsNotInUse(a1, v244, (_DWORD)v262, (unsigned int)v253, 0);
  v65 = (char *)v262;
  if ( Bcb )
  {
    v66 = *(_QWORD *)v243;
    v230 = *(_DWORD *)(*(_QWORD *)v243 + 360LL);
    v67 = *(_QWORD *)(*(_QWORD *)v243 + 48LL);
    v223 = (*(_QWORD *)v253 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(*(_QWORD *)v243 + 492LL);
    if ( v253[0] == 15 )
      v68 = NtfsWriteLog(a1, v67, (_DWORD)Bcb, 0, 0LL, 0, 2, (__int64)v262, *((_DWORD *)v262 + 6), v223, 0, 0, v230);
    else
      v68 = NtfsWriteLog(a1, v67, (_DWORD)Bcb, 0, 0LL, 0, 3, (__int64)v262, 8, v223, 0, 0, v230);
    *((_QWORD *)v65 + 1) = v68;
    memset(v65 + 18, 0, (unsigned int)(*(_DWORD *)(v66 + 360) - 18));
  }
  else
  {
    v66 = *(_QWORD *)v243;
  }
  v69 = *((_WORD *)v65 + 8);
  if ( !v69 )
  {
    *((_WORD *)v65 + 8) = 1;
    v69 = 1;
  }
  HIWORD(v253[1]) = v69;
  strcpy(v65, "FILE0");
  v70 = (*(_DWORD *)(v66 + 360) >> 9) + 1;
  *((_WORD *)v65 + 3) = v70;
  *((_WORD *)v65 + 24) = 1;
  v71 = 2 * (v70 + 24);
  *((_WORD *)v65 + 10) = v71;
  v72 = (unsigned __int16)(v71 + 7) & 0xFFF8;
  *((_WORD *)v65 + 10) = v72;
  *((_DWORD *)v65 + 6) = v72;
  *((_WORD *)v65 + 11) = v231 != 0 ? 2 : 0;
  *((_DWORD *)v65 + 7) = *(_DWORD *)(v66 + 360);
  *((_WORD *)v65 + 21) = v253[1];
  *((_DWORD *)v65 + 11) = v253[0];
  *((_DWORD *)v65 + 6) = v72 + 8;
  *(_DWORD *)&v65[v72] = -1;
  *(_DWORD *)&v65[v72 + 4] = 289896834;
  *((_WORD *)v262 + 11) |= 1u;
  v73 = v255;
  _InterlockedIncrement((volatile signed __int32 *)(v255 + 24));
  v246 = 1;
  if ( *((_QWORD *)Irp[0] + 3) )
  {
    if ( *(_QWORD *)(v13 + 184) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000004F, 0xA2A21u);
      OwnerSecurityDescriptor = -1073741745;
      goto LABEL_450;
    }
    v74 = *(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL);
    if ( (v74 & 0x200) != 0 || (v247 = v249, (v249 & 2) == 0) )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
      {
        v75 = *(_QWORD *)(v244 + 96);
        v76 = *(_QWORD *)(v75 + 248);
        v77 = *(unsigned __int16 *)(v76 + 6);
        if ( v77 > 0x40 || (v77 & 1) != 0 )
        {
          v78 = 0;
          LODWORD(v248) = 0;
          LOWORD(v77) = 0;
        }
        else
        {
          v78 = *(_WORD *)(v76 + 6);
          LODWORD(v248) = v78;
        }
        Irp[0] = (PIRP)v78;
        Irp[1] = (PIRP)(v76 + 32);
        v285 = *(_OWORD *)Irp;
        CurrentThread = (unsigned __int8 *)KeGetCurrentThread();
        LODWORD(v227) = v249;
        LODWORD(v225) = v74;
        FileOffseta.LowPart = (unsigned __int16)v77 >> 1;
        LODWORD(CompletionRoutinea) = *(unsigned __int16 *)(v75 + 7952) >> 1;
        McTemplateU0ppwwpidd_EtwWriteTransfer(
          *(_QWORD *)(v244 + 8),
          &create_c10764,
          CurrentThread,
          v66,
          CompletionRoutinea,
          *(_QWORD *)(v75 + 7960),
          FileOffseta.QuadPart,
          v76 + 32,
          v244,
          *(_QWORD *)(v244 + 8),
          v225,
          v227);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA2A1Bu);
      OwnerSecurityDescriptor = -1073741790;
      goto LABEL_449;
    }
  }
  else
  {
    v247 = v249;
  }
  v79 = v244;
  v252 = v244;
  v280 = (__int64 *)(v244 + 96);
  if ( *(_QWORD *)(*(_QWORD *)(v244 + 96) + 104LL) )
  {
    v80 = v264;
    *(_DWORD *)(v244 + 272) = *((_DWORD *)v264 + 3);
    *(_QWORD *)(v79 + 208) = v80;
    v264 = 0LL;
  }
  v81 = v266;
  if ( v266 )
  {
    *(_DWORD *)(v79 + 256) = OwnerId;
    *(_QWORD *)(v79 + 120) = v81;
    v266 = 0LL;
  }
  v82 = *(_QWORD *)(v11 + 176);
  if ( (*(_DWORD *)(v82 + 4) & 8) == 0 )
    NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v82, 0LL, 0LL);
  *(_QWORD *)&v295 = v79 + 224;
  *(_QWORD *)(v79 + 224) = *(_QWORD *)(*(_QWORD *)(v11 + 176) + 224LL);
  v83 = *(_QWORD *)(v13 + 224);
  if ( v83 && (*(_BYTE *)(v83 + 2) & 0x40) != 0 && (*(_DWORD *)(v83 + 56) & 0x20) != 0 )
  {
    v84 = v231;
  }
  else
  {
    v84 = v231;
    if ( !v231 )
      *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) |= 0x20u;
  }
  v85 = *(_QWORD *)(v13 + 224);
  if ( !v85 )
    goto LABEL_169;
  v86 = *(_WORD *)(v85 + 2);
  if ( (v86 & 1) != 0 )
  {
    v87 = *(_QWORD *)(v13 + 176);
  }
  else if ( (v86 & 0x40) == 0
         || (*(_DWORD *)(v85 + 56) & 0x200) == 0
         || (v87 = *(_QWORD *)(v13 + 176), (*(_WORD *)(v87 + 24) & 0x200) == 0) )
  {
LABEL_169:
    v87 = *(_QWORD *)(v13 + 176);
    v88 = *(_WORD *)(v87 + 24) & 0xFDFF;
    LODWORD(v267) = 0;
    goto LABEL_170;
  }
  v88 = *(_WORD *)(v87 + 24) | 0x200;
  LODWORD(v267) = 1;
LABEL_170:
  *(_WORD *)(v87 + 24) = v88;
  v89 = *(_QWORD *)(v13 + 176);
  if ( (*(_DWORD *)(v89 + 16) & 0x8000) == 0 && (*(_BYTE *)(v89 + 2) & 2) == 0 && (dword_1C00A81B8 & 0x400) == 0 )
  {
    v90 = *(_QWORD *)(v13 + 224);
    if ( v90 && (*(_BYTE *)(v90 + 2) & 0x40) != 0 && (*(_DWORD *)(v90 + 56) & 0x800) != 0 )
      v91 = *(_WORD *)(v89 + 24) & 0x800;
    else
      v91 = (unsigned __int8)*(_WORD *)(v11 + 444);
    if ( v91 )
    {
      v92 = 0;
      v245 = 0;
      if ( (dword_1C00A81B8 & 0x80u) != 0 && qword_1C00A8278 && a8 != 160 && byte_1C00A82C0 )
      {
        *(_OWORD *)P = 0LL;
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v13 + 96), 0LL, 0, 0LL, 0LL, P);
        if ( P[1] )
        {
          v93 = ((__int64 (__fastcall *)(_QWORD, PIRP, _QWORD, PVOID *, char *))qword_1C00A8278)(
                  *(_QWORD *)(v13 + 176),
                  Irp[0],
                  0LL,
                  P,
                  &v245);
          ExFreePoolWithTag(P[1], 0);
          if ( v93 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v93 < 0xFFFFFFED
              && v93 != -1073741802
              && (unsigned int)(v93 + 2147483643) > 1
              && v93 != -1073741807
              && v93 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v93, 0xA2AC8u);
            }
            NtfsRaiseStatusInternal(a1, v93, 0, 0, 666312LL);
          }
        }
        v92 = v245;
      }
      if ( v92 )
        *(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL) |= 0x8000u;
      else
        v240 = 1;
    }
  }
  v94 = *(_QWORD *)(v13 + 176);
  v95 = *(_WORD *)(v94 + 24);
  if ( !v240 )
  {
    *(_WORD *)(v94 + 24) = v95 & 0xF7FF;
    v97 = v251;
    goto LABEL_196;
  }
  *(_WORD *)(v94 + 24) = v95 | 0x800;
  v96 = (unsigned __int8)*(_WORD *)(v11 + 444);
  v260 = (unsigned __int8)*(_WORD *)(v11 + 444);
  if ( !(_WORD)v260 )
  {
    v97 = 1;
    v251 = 1;
LABEL_196:
    v260 = v97;
    goto LABEL_197;
  }
  v251 = v96;
LABEL_197:
  v98 = *(_QWORD *)(v13 + 224);
  if ( !v98 || (*(_BYTE *)(v98 + 2) & 0x40) == 0 || (*(_DWORD *)(v98 + 56) & 0x2000) == 0 )
  {
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) &= ~0x2000u;
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) |= *(_WORD *)(*(_QWORD *)(v11 + 176) + 176LL) & 0x2000;
  }
  v99 = *(unsigned __int16 *)(*(_QWORD *)(v13 + 176) + 24LL);
  v257 = v99;
  v100 = *(_QWORD *)(v13 + 224);
  if ( v100 && (v101 = *(_WORD *)(v100 + 2), (v101 & 0x40) != 0) && (*(_DWORD *)(v100 + 56) & 0x20000) != 0 )
  {
    if ( (v101 & 0x20) == 0 || (v102 = 1, (*(_DWORD *)(v100 + 40) & 0x20000) == 0) )
      v102 = 0;
    v103 = *(_QWORD *)(v11 + 176);
  }
  else
  {
    v103 = *(_QWORD *)(v11 + 176);
    v102 = *(_DWORD *)(v103 + 176) & 0x20000;
  }
  if ( v102 )
  {
    v99 |= *(_DWORD *)(v103 + 176) & 0x20000;
    v257 = v99;
  }
  if ( v100
    && ((v104 = *(_WORD *)(v100 + 2), (v104 & 0x20) != 0) && (*(_DWORD *)(v100 + 40) & 0x180000) != 0
     || (v104 & 0x40) != 0 && (*(_DWORD *)(v100 + 56) & 0x180000) != 0) )
  {
    if ( (v104 & 0x20) != 0 )
    {
      v105 = *(_DWORD *)(v100 + 40);
LABEL_221:
      v99 |= v105 & 0x180000;
      v257 = v99;
    }
  }
  else if ( v84 || (*(_DWORD *)(v103 + 176) & 0x180000) != 0x100000 )
  {
    v105 = *(_DWORD *)(v103 + 176);
    goto LABEL_221;
  }
  if ( v100 && (*(_BYTE *)(v100 + 2) & 0x20) != 0 )
  {
    v257 = *(_DWORD *)(v100 + 40) & 0x400000 | v99;
    IsEcpFromUserMode = FsRtlIsEcpFromUserMode((PVOID)v100);
    v107 = v239;
    if ( !IsEcpFromUserMode )
      v107 = 1;
    v259 = v107;
    v239 = v107;
  }
  else
  {
    v259 = v239;
  }
  if ( v84 && (dword_1C00A85D4 & 1) != 0 && (v108 = *(_QWORD *)(v11 + 176), (*(_DWORD *)(v108 + 16) & 0x400) != 0) )
  {
    v109 = 1;
  }
  else
  {
    v109 = 0;
    v108 = *(_QWORD *)(v11 + 176);
  }
  v254 = v109;
  if ( v84 )
    v110 = *(_BYTE *)(v108 + 36);
  else
    v110 = 0;
  v111 = v109 | (2 * (v110 & 7));
  v254 = v111;
  v112 = v111;
  v113 = (struct _ERESOURCE *)(*(_QWORD *)v243 + 10768LL);
  Resource = (PERESOURCE)(*(_QWORD *)v243 + 10768LL);
  if ( *(_BYTE *)(v108 + 38) )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)v243 + 10768LL), 1u);
    v233 = 1;
    v114 = *(unsigned __int8 *)(*(_QWORD *)(v11 + 176) + 38LL);
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v243 + 8 * v114 + 10984) + 4LL) & 2) == 0 )
    {
      v111 |= (v114 & 0xF) << 8;
      v254 = v111;
      v112 = v111;
    }
    ExReleaseResourceLite(Resource);
    v233 = 0;
    v113 = Resource;
  }
  v115 = v112 >> 8;
  v233 = 0;
  if ( v112 >= 0x100 )
  {
    v233 = 0;
    v116 = *(_QWORD *)v243;
    if ( (*(_DWORD *)(*(_QWORD *)v243 + 10976LL) & 1) != 0 )
    {
      ExAcquireResourceExclusiveLite(v113, 1u);
      v233 = 1;
      if ( (*(_DWORD *)(v116 + 10976) & 1) != 0
        && (*(_QWORD *)(v252 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v116 + 11608) )
      {
        v117 = *(unsigned __int16 *)(v116 + 11604);
        if ( _bittest(&v117, v115) )
        {
          if ( *(int *)(v116 + 11600) >= 0 )
            *(_DWORD *)(v116 + 11600) = -1073740624;
        }
      }
      ExReleaseResourceLite(Resource);
      v233 = 0;
    }
  }
  v118 = *(_QWORD *)(v13 + 224);
  if ( v118 && (*(_BYTE *)(v118 + 2) & 0x10) != 0 )
  {
    v119 = *(_QWORD **)(v118 + 32);
    v276 = v119;
  }
  else
  {
    v119 = v276;
  }
  if ( v118 )
  {
    if ( *(char *)(v118 + 2) >= 0 )
      LOBYTE(v120) = 0;
    else
      v120 = *(_DWORD *)(v118 + 60);
    if ( (v120 & 1) != 0 )
      v121 = *(_DWORD *)(v118 + 76);
    else
      LOBYTE(v121) = 0;
    if ( (v121 & 1) != 0 )
    {
      if ( (*(_DWORD *)(v118 + 80) & 1) != 0 )
      {
        if ( (dword_1C00A85D4 & 1) == 0 )
          goto LABEL_265;
        v122 = v111 | 1;
      }
      else
      {
        v122 = v111 & 0xFFFFFFFE;
      }
      v254 = v122;
    }
  }
LABEL_265:
  v123 = v303;
  v124 = v241;
  if ( !v241 )
    v123 = 0LL;
  v125 = v231;
  NtfsInitializeFcbAndStdInfo(
    a1,
    v252,
    v231,
    0,
    v240,
    v267,
    v257,
    (__int64)&v254,
    v259,
    v222,
    (__int64)v123,
    (__int64)v119);
  OwnerSecurityDescriptor = TxfOpenFileProcessing(
                              a1,
                              v252,
                              0LL,
                              0LL,
                              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                              0,
                              *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL),
                              v13,
                              0LL);
  if ( !OwnerSecurityDescriptor )
  {
    v126 = *(_QWORD *)(v13 + 224);
    if ( v126 )
    {
      if ( (*(_BYTE *)(v126 + 2) & 0x10) != 0 )
      {
        v127 = v247;
        if ( v119[1] == -1LL )
        {
          v127 = v247 | 0x40;
          v247 = v127;
          v249 = v127;
        }
        if ( v119[2] == -1LL )
        {
          v127 |= 0x10u;
          v247 = v127;
          v249 = v127;
        }
        if ( v119[3] == -1LL )
        {
          v247 = v127 | 0x20;
          v249 = v127 | 0x20;
        }
        *(_WORD *)(v126 + 4) |= 0x10u;
      }
      v128 = *(_QWORD *)(v13 + 224);
      if ( (*(_BYTE *)(v128 + 2) & 0x20) != 0 )
        *(_WORD *)(v128 + 4) |= 0x20u;
      if ( (v254 & 1) != 0 )
      {
        v129 = *(_QWORD *)(v13 + 224);
        if ( *(char *)(v129 + 2) >= 0 )
          LOBYTE(v130) = 0;
        else
          v130 = *(_DWORD *)(v129 + 60);
        if ( (v130 & 1) != 0 )
          *(_DWORD *)(v129 + 84) |= 1u;
      }
    }
    if ( v125 )
    {
      v132 = v252;
      NtfsCreateIndex(a1, *(_DWORD *)(*(_QWORD *)v243 + 352LL), *(_BYTE *)(*(_QWORD *)v243 + 348LL), 0LL, v260, 1, 0);
      v131 = v247;
    }
    else
    {
      v131 = v247;
      if ( (v247 & 2) != 0 )
      {
        v132 = v252;
        v236 = 0;
      }
      else
      {
        v288 = *(int *)(*v280 + 360);
        v132 = v252;
        if ( *(_QWORD *)(v252 + 120) && (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
          NtfsUpdateFileQuota(a1, 1);
        v236 = 1;
        NtfsCreateAttributeWithValue(a1, v132, 0x80u, 0LL, 0LL, 0, v260, 0LL, 0, (unsigned int **)v298);
        NtfsCleanupAttributeContext(v133, v298);
        v236 = 0;
        *(_QWORD *)(v132 + 160) = 0LL;
        *(_QWORD *)(v132 + 168) = 0LL;
        *(_DWORD *)(v13 + 196) |= 0x200000u;
        v236 = 0;
      }
    }
    Lcb = NtfsCreateLcb(a1, v248, v132, v256, 0, 0LL);
    Resource = (PERESOURCE)Lcb;
    v258 = (struct _ERESOURCE *)Lcb;
    v135 = *(_DWORD *)(v13 + 156) & 0x40;
    if ( a8 == 160 )
    {
      if ( v135 )
        v131 |= 8u;
      v247 = v131;
      v136 = v135 ? 0 : **(_WORD **)v242 - *(_WORD *)v256;
      v137 = (__int64 *)(v13 + 104);
      v138 = NtfsOpenAttribute(
               a1,
               *(_QWORD *)(v13 + 176),
               *(__int64 *)v243,
               (__int64)Lcb,
               v252,
               v136,
               (__int64)&NtfsFileNameIndex,
               160,
               2,
               3,
               1,
               v247,
               0LL,
               (__int64 *)(v13 + 104),
               v13,
               (__int64 *)(v13 + 112));
    }
    else
    {
      v139 = v135 ? 0 : (unsigned __int16)**(_WORD **)v242 - *(unsigned __int16 *)v256;
      v138 = NtfsOpenNewAttr(a1, Irp[0], (_DWORD)Lcb, v252, v139, v277, a8, 1, v131, (__int64)&v232, v13);
      v137 = (__int64 *)(v13 + 104);
    }
    OwnerSecurityDescriptor = v138;
    if ( v138 >= 0 )
    {
      v140 = *(_QWORD *)(v13 + 224);
      if ( v140 && (*(_BYTE *)(v140 + 2) & 0x40) != 0 )
      {
        *(_DWORD *)(v140 + 56) &= 0xFFA54048;
        *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x40u;
      }
      v141 = *v137;
      *(_QWORD *)v242 = v141;
      if ( !v231 )
      {
        if ( (*(_DWORD *)(v141 + 192) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, v141, 0LL);
        v142 = *(_QWORD *)(v13 + 176);
        if ( (*(_DWORD *)(v142 + 16) & 8) == 0 )
          *(_DWORD *)(*(_QWORD *)(v142 + 48) + 80LL) |= 0x40u;
        if ( (*(_DWORD *)(v141 + 192) & 0x10) != 0 )
        {
          v143 = v252;
          *(_QWORD *)(v252 + 160) = *(_QWORD *)(v141 + 456);
          *(_QWORD *)(v143 + 168) = *(_QWORD *)(v141 + 32);
        }
      }
      if ( *(_QWORD *)(a1 + 392) )
      {
        WORD1(v287) = 24;
        *((_QWORD *)&v287 + 1) = &v305;
      }
      if ( *(int *)(*(_QWORD *)(v248 + 176) + 176LL) < 0 )
      {
        if ( (int)TxfConvertMungedNameToTxfFileId(0LL, v256, 0LL) < 0 )
        {
          v144 = v248;
          goto LABEL_563;
        }
        if ( (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
        {
          v144 = v248;
          if ( !_InterlockedCompareExchange(
                  (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v248 + 176) + 312LL) + 132LL),
                  4,
                  4) )
          {
            v141 = *(_QWORD *)v242;
            Lcb = &v258->SystemResourcesList.Flink;
            Resource = v258;
            v145 = v244;
            v252 = v244;
            v124 = v241;
            goto LABEL_323;
          }
LABEL_563:
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
          {
            v210 = *(_QWORD *)(v144 + 184);
            v211 = *(_QWORD *)(v210 + 248);
            v212 = *(unsigned __int16 *)(v211 + 6);
            if ( v212 > 0x40 || (v212 & 1) != 0 )
            {
              v243[0] = 0;
              LOWORD(v212) = 0;
            }
            else
            {
              v14 = *(_WORD *)(v211 + 6);
              v243[0] = v14;
            }
            *(_QWORD *)&v274 = v14;
            *((_QWORD *)&v274 + 1) = v211 + 32;
            v295 = v274;
            v284 = KeGetCurrentThread();
            v213 = *(_QWORD *)(v144 + 176);
            LODWORD(v229) = *(_DWORD *)(*(_QWORD *)(v213 + 312) + 132LL);
            LODWORD(v226) = *(_DWORD *)(v213 + 4);
            FileOffsetb.LowPart = (unsigned __int16)v212 >> 1;
            LODWORD(CompletionRoutineb) = *(unsigned __int16 *)(v210 + 7952) >> 1;
            McTemplateU0ppwwpidd_EtwWriteTransfer(
              (unsigned int)v229,
              &create_c11460,
              v284,
              v210,
              CompletionRoutineb,
              *(_QWORD *)(v210 + 7960),
              FileOffsetb.QuadPart,
              v211 + 32,
              v213,
              *(_QWORD *)(v213 + 8),
              v226,
              v229);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0xA2CD3u);
          NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 666835LL);
        }
      }
      v145 = v252;
LABEL_323:
      v146 = &v300;
      if ( !v124 )
        v146 = 0LL;
      v147 = &v287;
      if ( !*(_QWORD *)(a1 + 392) )
        v147 = 0LL;
      NtfsAddLink(
        a1,
        v145,
        (__int64)CurrentThread,
        (__int64)&v232,
        (__int64)&v235,
        (__int64)(Lcb + 19),
        (__int64)v147,
        (__int64)v146,
        *(_QWORD *)v274);
      if ( !*(_QWORD *)(a1 + 392) )
      {
        v153 = v252;
        v154 = *(_QWORD *)(v252 + 312);
        if ( v154 != *(_QWORD *)(*(_QWORD *)(v154 + 16) + 6328LL) )
          TxfAddTxfDataAttribute(a1, v154, v252, (unsigned int)&v232, 0, 0, 0LL);
        v152 = v235;
LABEL_343:
        *(_BYTE *)(Lcb[24] + 65LL) = v152;
        CurrentThread[65] = v152;
        if ( v152 == 2 )
        {
          RtlUpcaseUnicodeString((PUNICODE_STRING)(Lcb + 9), (PCUNICODE_STRING)(Lcb + 9), 0);
          v155 = (UNICODE_STRING *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 88LL);
          RtlUpcaseUnicodeString(v155, v155, 0);
        }
        *(_DWORD *)(v153 + 184) = 0;
        v267 = v244;
        *(_DWORD *)(v244 + 4) &= ~0x10u;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 80LL) &= 0xFFF7CFFF;
        v156 = *(_QWORD *)(v13 + 112);
        if ( (*(_DWORD *)(v156 + 4) & 0x2700000) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(v156 + 4), 0xFD8FFFFF);
        v157 = v278;
        v158 = v244;
        NtfsAssignSecurity(
          a1,
          *(_QWORD *)(v248 + 176),
          Irp[0],
          v244,
          (__int64)v262,
          (__int64)Bcb,
          v278.QuadPart,
          (__int64)&v232);
        if ( v232 )
        {
          v66 = *(_QWORD *)v243;
        }
        else
        {
          QuadPart = v157.QuadPart;
          v66 = *(_QWORD *)v243;
          v159 = NtfsWriteLog(
                   a1,
                   *(_QWORD *)(*(_QWORD *)v243 + 48LL),
                   (_DWORD)Bcb,
                   2,
                   (__int64)v262,
                   *((_DWORD *)v262 + 6),
                   0,
                   0LL,
                   0,
                   QuadPart,
                   0,
                   0,
                   *(_DWORD *)(*(_QWORD *)v243 + 360LL));
          *((_QWORD *)v262 + 1) = v159;
          v232 = 1;
        }
        v160 = *(_QWORD *)(v13 + 224);
        if ( v160 && (*(_BYTE *)(v160 + 2) & 2) != 0 )
        {
          v161 = *(_QWORD *)v242;
          OwnerSecurityDescriptor = NtfsSetReparsePointInternal(
                                      a1,
                                      (int)Irp[0],
                                      v242[0],
                                      *(_QWORD *)(v13 + 112),
                                      0LL,
                                      0LL,
                                      0,
                                      *(unsigned __int16 *)(v160 + 6),
                                      *(PREPARSE_DATA_BUFFER *)(v160 + 8));
          v162 = *(_QWORD *)(v13 + 224);
          if ( OwnerSecurityDescriptor < 0 )
          {
            if ( !_bittest16((const signed __int16 *)(v162 + 2), 8u) )
            {
              v214 = OwnerSecurityDescriptor;
              if ( NtfsStatusDebugFlags
                && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
                && OwnerSecurityDescriptor != -1073741802
                && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
                && OwnerSecurityDescriptor != -1073741807
                && OwnerSecurityDescriptor != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, OwnerSecurityDescriptor, 0xA2D80u);
              }
              NtfsRaiseStatusInternal(a1, v214, 0, 0, 667008LL);
            }
          }
          else
          {
            *(_WORD *)(v162 + 4) |= 2u;
            *(_DWORD *)(v13 + 196) |= 0x100000u;
          }
        }
        else
        {
          v161 = *(_QWORD *)v242;
        }
        if ( *((_QWORD *)Irp[0] + 3) )
          NtfsAddEa(a1, v66, v158);
        v163 = *(_QWORD *)(v13 + 224);
        if ( !v163 || (*(_WORD *)(v163 + 2) & 0x200) == 0 )
        {
          v164 = *(_QWORD *)(v248 + 176);
          v256 = (const void **)MEMORY[0xFFFFF78000000014];
          v165 = *(_QWORD *)(v164 + 104);
          v166 = *(_WORD *)(v165 + 4);
          if ( (v166 & 7) == 0 )
            goto LABEL_374;
          _m_prefetchw((const void *)(v165 + 4));
          v167 = *(_WORD *)(v165 + 4);
          do
          {
            v168 = v167;
            v167 = _InterlockedCompareExchange16((volatile signed __int16 *)(v165 + 4), v167 & 0xFFF8, v167);
          }
          while ( v168 != v167 );
          if ( (v167 & 7) != 0 )
          {
            v169 = v256;
            if ( (v167 & 2) != 0 )
              *(_QWORD *)(v164 + 136) = v256;
            if ( (v167 & 4) != 0 )
              *(_QWORD *)(v164 + 144) = v169;
            if ( (v167 & 1) != 0
              && ((dword_1C00A85C4 & 1) == 0 || (v167 & 6) != 0 || (*(_DWORD *)(v164 + 4) & 0x10) != 0) )
            {
              *(_QWORD *)(v164 + 192) = v169;
            }
          }
          else
          {
LABEL_374:
            v169 = v256;
          }
          if ( (v166 & 2) == 0 )
            *(_QWORD *)(v164 + 136) = v169;
          if ( (v166 & 4) == 0 )
            *(_QWORD *)(v164 + 144) = v169;
          if ( (v166 & 1) == 0 )
            *(_QWORD *)(v164 + 192) = v169;
          *(_DWORD *)(v164 + 4) |= 0x10u;
          *(_DWORD *)(v164 + 184) |= 0xA0000010;
          v161 = *(_QWORD *)v242;
          v158 = v244;
        }
        if ( (*(_DWORD *)(v267 + 4) & 4) != 0 )
        {
          v170 = *(__int64 *)(v161 + 24) >> *(_DWORD *)(*(_QWORD *)(v161 + 184) + 488LL);
          v297 = v170;
          NtfsPreloadAllocationInternal(a1, v161, 0, 0LL, v170, 0LL);
          if ( !NtfsLookupLastNtfsMcbEntry(v161 + 384, &v279, &v289) || v279 + 1 != v170 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 667066, v171, v158 + 8, v158, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6A000A2DBALL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA2DBAu);
            NtfsRaiseStatusInternal(a1, -1073741566, v158 + 8, v244, 667066LL);
          }
          v66 = *(_QWORD *)v243;
          NtfsPrepareForCriticalIo(a1, Irp[0], v161, 0LL, *(_QWORD *)(*(_QWORD *)v243 + 7856LL), 3);
        }
        v11 = v248;
        OwnerSecurityDescriptor = FsRtlCheckOplockEx((POPLOCK)(v248 + 88), Irp[0], 0x10u, 0LL, 0LL, 0LL);
        if ( OwnerSecurityDescriptor < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
            && OwnerSecurityDescriptor != -1073741802
            && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
            && OwnerSecurityDescriptor != -1073741807
            && OwnerSecurityDescriptor != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, OwnerSecurityDescriptor, 0xA2DDBu);
          }
          goto LABEL_449;
        }
        *(_QWORD *)(v13 + 96) = v158;
        NtfsEncryptionCreateCallback(
          a1,
          (__int64)Irp[0],
          *(_QWORD *)(v13 + 104),
          *(_QWORD *)(v13 + 112),
          *(_QWORD *)(v11 + 176),
          v13,
          1);
        *(_QWORD *)(v13 + 96) = 0LL;
        if ( *(_BYTE *)v295 && (int)NtfsSetDesiredStorageClass(a1, v158, v295) >= 0 )
          *(_DWORD *)(v13 + 196) |= 0x1000000u;
        v172 = *(_QWORD *)(v13 + 224);
        if ( v172 && _bittest16((const signed __int16 *)(v172 + 2), 0xCu) )
        {
          v173 = v11;
          v174 = (__int64)v258;
          NtfsUpdateDuplicateInfo(a1, v158, v258, v173);
          *(_DWORD *)(v13 + 196) |= 0x80000000;
        }
        else
        {
          v174 = (__int64)v258;
        }
        NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v13 + 104), *(_DWORD *)(v13 + 196), 0, 0LL, 0LL, 0LL);
        v176 = *(_QWORD *)(v13 + 224);
        if ( v176 && *(int *)(v13 + 196) < 0 )
        {
          v175 = 2048LL;
          LOWORD(v175) = *(_WORD *)(v176 + 4) | 0x800;
          *(_WORD *)(v176 + 4) = v175;
        }
        v177 = *(_WORD **)(v13 + 104);
        v178 = v248;
        if ( *v177 == 1795 && !v177[320] && *(_WORD *)v285 )
          NtfsUpdateNormalizedName(a1, v248, (__int64)v177, CurrentThread, 0);
        if ( *(_QWORD *)(a1 + 232) )
        {
          NtfsWriteUsnJournalChanges(a1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        v179 = *(_QWORD *)(v13 + 224);
        if ( v179 )
        {
          if ( (*(_BYTE *)(v179 + 2) & 0x10) != 0 )
          {
            **(_QWORD **)(v179 + 32) = *(_QWORD *)(v158 + 128);
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 8LL) = *(_QWORD *)(v158 + 152);
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 16LL) = *(_QWORD *)(v158 + 136);
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 24LL) = *(_QWORD *)(v158 + 144);
            *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x100u;
          }
          v180 = *(_QWORD *)(v13 + 224);
          if ( *(_WORD *)v180 >= 0x2Cu )
          {
            *(_DWORD *)(v180 + 40) = *(_DWORD *)(v158 + 176);
            *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x200u;
          }
          v175 = *(_QWORD *)(v13 + 224);
          if ( *(_WORD *)v175 >= 0x38u )
          {
            *(_QWORD *)(v175 + 48) = *(_QWORD *)(v158 + 280);
            v181 = *(_QWORD *)(v13 + 224);
            v175 = 4096LL;
            LOWORD(v175) = *(_WORD *)(v181 + 4) | 0x1000;
            *(_WORD *)(v181 + 4) = v175;
          }
        }
        if ( (*(_DWORD *)(v13 + 156) & 0x40) == 0 )
        {
          v182 = *(_QWORD *)(v13 + 224);
          if ( !v182 || !_bittest16((const signed __int16 *)(v182 + 2), 0xAu) )
            NtfsReportDirNotify(
              a1,
              *(_QWORD *)(*(_QWORD *)(v13 + 112) + 72LL),
              *v280,
              (unsigned __int16 *)(*(_QWORD *)(v13 + 112) + 16LL),
              *(unsigned __int16 *)(*(_QWORD *)(v13 + 112) + 32LL),
              0LL,
              (v231 != 0) + 1,
              1,
              *(_QWORD *)(v178 + 176),
              0LL);
        }
        if ( *(int *)(v13 + 196) < 0 )
        {
          *(_DWORD *)(v252 + 184) = 0;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 80LL) &= 0xFFF7CFFF;
          ClearFlagInterlocked((_DWORD *)(*(_QWORD *)(v13 + 112) + 4LL), 40894464);
          v174 = (__int64)v258;
        }
        if ( *(_DWORD *)(v13 + 76) )
        {
          if ( (*(_DWORD *)(v13 + 156) & 0x201000) == 0 && (v249 & 0x20000) == 0 )
          {
            v175 = *(unsigned __int8 *)(Resource[1].CreatorBackTraceIndex + 65);
            LOBYTE(v175) = v175 & 3;
            if ( (_BYTE)v175 != 2 && !*(_QWORD *)(a1 + 392) )
            {
              if ( (*(_BYTE *)(v174 + 4) & 0x20) != 0 )
              {
                NtfsRemoveHashEntry(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(v174 + 48) + 96LL) + 5008LL,
                  *(unsigned int *)(v174 + 184),
                  v174);
                *(_DWORD *)(v174 + 184) = 0;
                ClearFlagInterlocked((_DWORD *)(v174 + 4), 32);
              }
              v183 = *(_DWORD *)(v13 + 72);
              v259 = v183;
              LODWORD(v267) = *(_DWORD *)(v13 + 76);
              v66 = *(_QWORD *)v243;
              v184 = (_DWORD *)(*(_QWORD *)v243 + 5008LL);
              if ( !*(_WORD *)(*(_QWORD *)(v174 + 24) + 640LL) )
                goto LABEL_444;
              PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x18uLL, 0x3066744Eu);
              v186 = PoolWithTag;
              if ( PoolWithTag )
              {
                PoolWithTag[4] = v183;
                v187 = (unsigned int)v267;
                PoolWithTag[5] = v267;
                *((_QWORD *)PoolWithTag + 1) = v174;
                if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                  && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x40000000) != 0 )
                {
                  McTemplateU0pddpw_EtwWriteTransfer(
                    *(unsigned __int16 *)(v174 + 72) >> 1,
                    v187,
                    (__int64)v184,
                    v183,
                    v187,
                    v174,
                    *(_WORD *)(v174 + 72) >> 1,
                    *(_QWORD *)(v174 + 80));
                }
                *(_QWORD *)&v285 = v184 + 4;
                ExAcquirePushLockSharedEx(v184 + 4, 0LL);
                if ( v184[2] == 1 )
                {
                  ExReleasePushLockEx(v184 + 4, 0LL);
                  ExAcquirePushLockExclusiveEx(v184 + 4, 0LL);
                  if ( v184[2] == 1 )
                    NtfsExpandHashTable(v184);
                }
                v188 = v186[4];
                v189 = v188 & (*v184 - 1);
                if ( v189 < v184[1] )
                  v189 = v188 & (2 * *v184 - 1);
                v190 = &v184[2 * (v189 >> 10)];
                v191 = 16LL * (v189 & 0x3FF);
                ExAcquirePushLockExclusiveEx(v191 + *((_QWORD *)v190 + 3) + 8LL, 0LL);
                *(_QWORD *)v186 = *(_QWORD *)(v191 + *((_QWORD *)v190 + 3));
                *(_QWORD *)(v191 + *((_QWORD *)v190 + 3)) = v186;
                ExReleasePushLockEx(v191 + *((_QWORD *)v190 + 3) + 8LL, 0LL);
                ExReleasePushLockEx(v285, 0LL);
                *(_DWORD *)(v174 + 184) = v259;
                if ( (*(_DWORD *)(v174 + 4) & 0x20) == 0 )
                  _InterlockedOr((volatile signed __int32 *)(v174 + 4), 0x20u);
                v174 = (__int64)v258;
              }
            }
          }
        }
        v66 = *(_QWORD *)v243;
LABEL_444:
        if ( !*(_QWORD *)(v13 + 184) )
          NtfsInsertPrefix(v175, v174, (int)v177);
        *((_QWORD *)Irp[0] + 7) = 2LL;
        goto LABEL_448;
      }
      if ( (*(_DWORD *)(v13 + 156) & 0x20) != 0 )
      {
        v148 = *(_QWORD *)(v13 + 232);
        if ( v148 && *(_WORD *)v148 >= 8u && (*(_DWORD *)(v148 + 4) & 8) != 0 )
        {
          v149 = v248;
          v150 = 1;
          goto LABEL_337;
        }
        v149 = v248;
        if ( (*(_DWORD *)(*(_QWORD *)(v248 + 176) + 16LL) & 0x400) == 0 )
        {
          v150 = 1;
LABEL_337:
          v151 = &v300;
          if ( !v124 )
            v151 = 0LL;
          BufferLength = v141;
          v152 = v235;
          TxfNewFileCreate(
            a1,
            v149,
            (_DWORD)CurrentThread,
            v235,
            (__int64)v151,
            (__int64)&v287,
            v150,
            BufferLength,
            (__int64)&v232);
          v153 = v252;
          goto LABEL_343;
        }
      }
      else
      {
        v149 = v248;
      }
      v150 = 0;
      goto LABEL_337;
    }
  }
  v66 = *(_QWORD *)v243;
LABEL_448:
  v11 = v248;
LABEL_449:
  v73 = v255;
LABEL_450:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v73 + 24));
  if ( (*(_DWORD *)(v13 + 156) & 0x80u) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v66 + 160) + 176LL), 0);
    *(_DWORD *)(v13 + 156) &= ~0x80u;
  }
  if ( v301[1] != (char *)&v302[1] + 8 )
    ExFreePoolWithTag(v301[1], 0);
  if ( v264 )
    NtfsDereferenceSharedSecurity(&v264);
  v192 = OwnerSecurityDescriptor;
  if ( OwnerSecurityDescriptor < 0 )
  {
    v193 = (PVOID *)v274;
    if ( *(_QWORD *)v274 )
    {
      NtfsCleanupIndexContext(a1, *(_QWORD *)v274);
      ExFreeToPagedLookasideList(&NtfsIndexContextLookasideList, *v193);
      *v193 = 0LL;
    }
    v194 = *(_QWORD *)(v13 + 104);
    if ( v194 && *(_QWORD *)(v13 + 112) )
      NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL), v244, v194, v13 + 112);
    if ( v266 )
      NtfsDereferenceQuotaControlBlock(v66, &v266, 0LL);
    v195 = v244;
    if ( v244 )
    {
      *(_DWORD *)(v244 + 4) &= ~8u;
      ExAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      *(_DWORD *)(v195 + 4) |= 0x2000001u;
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      *(_DWORD *)(a1 + 16) |= 0x20u;
      NextChildScb = NtfsGetNextChildScb(v195, 0LL, 1);
      *(_QWORD *)v242 = NextChildScb;
      if ( NextChildScb )
      {
        v197 = 0x7FFFFFFFFFFFFFFFLL;
        while ( 1 )
        {
          if ( *((_BYTE *)NextChildScb + 444) || (NextChildScb[62] & 1) != 0 )
          {
            v198 = NextChildScb + 56;
            NextChildScb[56] = 0LL;
          }
          else
          {
            v198 = NextChildScb + 56;
          }
          v199 = (const signed __int32 *)(NextChildScb + 24);
          v200 = *((_DWORD *)NextChildScb + 48);
          if ( (v200 & 0x20000) != 0 && (__int64)NextChildScb[3] > 0 && *v198 > 0 )
          {
            if ( (v200 & 0x200) != 0 )
              NextChildScb = *(_QWORD **)v242;
            *v198 = 0LL;
          }
          NextChildScb[3] = 0LL;
          if ( (*v199 & 0x20000) != 0 && (__int64)NextChildScb[4] < 0 )
          {
            v201 = 0LL;
            if ( *v198 <= 0 )
              v201 = *v198;
            v202 = NextChildScb + 5;
            if ( v201 > NextChildScb[5] )
              break;
          }
LABEL_498:
          NextChildScb[4] = 0LL;
          if ( _bittest(v199, 9u) )
            NextChildScb = *(_QWORD **)v242;
          v206 = *v199;
          if ( (*v199 & 0x20000) == 0 )
            goto LABEL_517;
          v207 = *v198;
          if ( *v198 < 0 )
          {
            if ( (v206 & 0x200) != 0 )
              goto LABEL_515;
LABEL_516:
            *v198 = 0LL;
            goto LABEL_517;
          }
          if ( (__int64)NextChildScb[5] > 0 )
          {
            if ( !*(_QWORD *)(NextChildScb[35] + 16LL) )
            {
              if ( (v206 & 0x200) == 0 || !v207 )
                goto LABEL_516;
              goto LABEL_515;
            }
            if ( v207 > 0 )
            {
              if ( (v206 & 0x200) == 0 )
                goto LABEL_516;
LABEL_515:
              NextChildScb = *(_QWORD **)v242;
              goto LABEL_516;
            }
          }
LABEL_517:
          NextChildScb[5] = 0LL;
          *((_DWORD *)NextChildScb + 124) |= 0x40u;
          NextChildScb = NtfsGetNextChildScb(v244, (__int64)NextChildScb, 1);
          *(_QWORD *)v242 = NextChildScb;
          if ( !NextChildScb )
            goto LABEL_518;
        }
        if ( (*v199 & 0x200) != 0 )
          NextChildScb = *(_QWORD **)v242;
        v203 = *v199;
        if ( (*v199 & 0x20000) != 0 )
        {
          v204 = *v198;
          if ( *v198 >= v201 )
          {
            if ( *v202 <= v201 )
              goto LABEL_497;
            if ( *(_QWORD *)(NextChildScb[35] + 16LL) && v201 < v197 )
            {
              v205 = (v201 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v205 < v204 )
              {
                if ( (v203 & 0x200) != 0 )
                  NextChildScb = *(_QWORD **)v242;
                *v198 = v205;
              }
              goto LABEL_497;
            }
            if ( (v203 & 0x200) != 0 && v204 != v201 )
              NextChildScb = *(_QWORD **)v242;
          }
          else if ( (v203 & 0x200) != 0 )
          {
            NextChildScb = *(_QWORD **)v242;
            *v198 = v201;
            goto LABEL_497;
          }
          *v198 = v201;
        }
LABEL_497:
        *v202 = v201;
        goto LABEL_498;
      }
LABEL_518:
      *(_QWORD *)(v13 + 104) = 0LL;
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 200));
      NtfsTeardownStructures(a1, v244, (__int64)v237);
      if ( v237[0] )
      {
        v244 = 0LL;
        v258 = 0LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 200));
      v192 = OwnerSecurityDescriptor;
    }
  }
  v208 = v244;
  if ( v244 && v258 )
  {
    *(_QWORD *)v284 = v258;
    *(_QWORD *)(v13 + 96) = v208;
  }
  return v192;
}
