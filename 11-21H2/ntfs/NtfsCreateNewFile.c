/*
 * XREFs of NtfsCreateNewFile @ 0x1C00E0570
 * Callers:
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C00057C4 (NtfsDereferenceSharedSecurity.c)
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000B580 (NtfsAcquireFcbWithPaging.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C001EAD4 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsSetDesiredStorageClass @ 0x1C003291C (NtfsSetDesiredStorageClass.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x1C0037B04 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0pddpw_EtwWriteTransfer @ 0x1C003C56C (McTemplateU0pddpw_EtwWriteTransfer.c)
 *     WppCountedStringW @ 0x1C0047538 (WppCountedStringW.c)
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer @ 0x1C00499B0 (McTemplateU0ppwwpiddd_EtwWriteTransfer.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C004AC7C (NtfsReleaseStorageReserveTable.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00CC12C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfGetCurrentFileInfo @ 0x1C00D2C0C (TxfGetCurrentFileInfo.c)
 *     TxfUseCurrentFileInfo @ 0x1C00D37E4 (TxfUseCurrentFileInfo.c)
 *     NtfsInsertPrefix @ 0x1C00D5030 (NtfsInsertPrefix.c)
 *     NtfsCreateLcb @ 0x1C00D50C0 (NtfsCreateLcb.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00D7130 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00D8E00 (NtfsCheckValidAttributeAccess.c)
 *     NtfsAccessCheck @ 0x1C00DB0D0 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00DCDD0 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00DEE90 (TxfOpenFileProcessing.c)
 *     NtfsReleaseFcbTable @ 0x1C00E3658 (NtfsReleaseFcbTable.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00E3680 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00E3BB4 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsAddLink @ 0x1C00E3F1C (NtfsAddLink.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsOpenNewAttr @ 0x1C00E6918 (NtfsOpenNewAttr.c)
 *     NtfsCleanupIndexContext @ 0x1C00E7FB4 (NtfsCleanupIndexContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0100E4C (NtfsWriteUsnJournalChanges.c)
 *     NtfsUpdateNormalizedName @ 0x1C0106D80 (NtfsUpdateNormalizedName.c)
 *     NtfsReportDirNotify @ 0x1C0114B04 (NtfsReportDirNotify.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C0123E20 (NtfsUpdateDuplicateInfo.c)
 *     NtfsRemoveHashEntry @ 0x1C01266C8 (NtfsRemoveHashEntry.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01280C0 (NtfsCreateFcb.c)
 *     NtfsCreateIndex @ 0x1C0130D70 (NtfsCreateIndex.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAllocateMftRecord @ 0x1C013DF2C (NtfsAllocateMftRecord.c)
 *     NtfsPinMftRecord @ 0x1C013F918 (NtfsPinMftRecord.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsAddEa @ 0x1C01465B4 (NtfsAddEa.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAssignSecurity @ 0x1C0152390 (NtfsAssignSecurity.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C0152450 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsAcquireFcbTableShared @ 0x1C01550B4 (NtfsAcquireFcbTableShared.c)
 *     NtfsExpandHashTable @ 0x1C015BCE4 (NtfsExpandHashTable.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0167894 (NtfsPrepareForCriticalIo.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C016AEB4 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfDataAttribute @ 0x1C016B990 (TxfAddTxfDataAttribute.c)
 *     NtfsSetReparsePointInternal @ 0x1C017CB84 (NtfsSetReparsePointInternal.c)
 *     TxfReferenceTransactionForCreate @ 0x1C01852E4 (TxfReferenceTransactionForCreate.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C018662C (NtfsBackoutFailedOpensPriv.c)
 *     TxfNewFileCreate @ 0x1C0186A28 (TxfNewFileCreate.c)
 *     NtfsGetOwnerId @ 0x1C01A31BC (NtfsGetOwnerId.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C02485AC (NtfsAcquireQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0249C04 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C024A658 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C024C5C4 (NtfsUpdateFileQuota.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C0253420 (NtfsPostAsyncRepairRequest.c)
 *     TxfGetTransFileInfo @ 0x1C026C1B8 (TxfGetTransFileInfo.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C02734D4 (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsCreateNewFile(
        __int64 a1,
        _IRP *a2,
        LONGLONG a3,
        struct _KTHREAD *a4,
        _WORD *a5,
        const void **a6,
        __int64 a7,
        int a8,
        LONGLONG a9,
        __int64 a10,
        LONGLONG a11)
{
  __int64 v11; // r13
  __int64 v13; // r14
  __int64 v14; // r12
  __int64 result; // rax
  int v16; // eax
  int v17; // ecx
  int v18; // eax
  char v19; // r15
  __int16 v20; // dx
  unsigned int v21; // r8d
  __int64 v22; // rax
  __int16 v23; // cx
  __int64 v24; // rcx
  int v25; // eax
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // r9
  int v30; // eax
  unsigned int CurrentFileInfo; // eax
  __int64 v32; // rcx
  __int64 v33; // rdi
  __int64 v34; // rsi
  __int64 v35; // rbx
  unsigned __int16 v36; // r10
  _DWORD *v37; // rbx
  int v38; // ecx
  int v39; // edx
  int v40; // eax
  int v41; // eax
  __int64 v42; // r8
  unsigned __int16 v43; // ax
  unsigned int v44; // ecx
  __int64 v45; // rbx
  __int64 v46; // r15
  void *v47; // rcx
  __int64 v48; // rdx
  int v49; // ebx
  char v50; // bl
  __int64 v51; // rax
  __int64 v52; // rdx
  int v53; // eax
  int v54; // r9d
  __int64 v55; // rax
  __int64 v56; // r8
  __int64 Fcb; // rbx
  __int64 v58; // rcx
  __int64 v59; // rcx
  int v60; // r9d
  __int64 v61; // rcx
  __int64 v62; // rcx
  char *v63; // rbx
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rax
  __int16 v67; // ax
  __int16 v68; // ax
  __int16 v69; // ax
  __int64 v70; // rdx
  int v71; // r15d
  __int64 v72; // rbx
  __int64 v73; // r11
  unsigned int v74; // eax
  __int64 v75; // rbx
  volatile signed __int32 *v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // rcx
  __int64 v79; // rcx
  char v80; // r15
  __int16 v81; // ax
  __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rcx
  int v85; // eax
  char v86; // al
  int v87; // ebx
  __int64 v88; // rcx
  __int16 v89; // ax
  unsigned __int16 v90; // ax
  __int64 v91; // rcx
  int v92; // r10d
  __int16 v93; // dx
  int v94; // eax
  __int64 v95; // r9
  __int16 v96; // r8
  int v97; // eax
  BOOLEAN IsEcpFromUserMode; // al
  char v99; // r13
  __int64 v100; // rcx
  int v101; // eax
  char v102; // bl
  int v103; // ebx
  __int16 v104; // r15
  __int64 v105; // rdx
  __int64 v106; // rcx
  __int64 v107; // rcx
  __int64 v108; // rdx
  int v109; // eax
  __int64 v110; // rcx
  _QWORD *v111; // r15
  int v112; // eax
  int v113; // eax
  unsigned int v114; // ebx
  _OWORD *v115; // rax
  char v116; // r12
  char v117; // bl
  _QWORD *v118; // r13
  __int64 v119; // rcx
  int v120; // eax
  __int64 v121; // rcx
  int v122; // eax
  int v123; // ebx
  __int64 v124; // rcx
  __int64 v125; // r8
  _QWORD *Lcb; // r15
  int v127; // ecx
  __int16 v128; // dx
  int v129; // eax
  int v130; // ecx
  __int64 v131; // rcx
  _WORD *v132; // rbx
  __int64 v133; // rcx
  __int64 v134; // rcx
  __int64 v135; // r11
  __int128 *v136; // r8
  __int128 *v137; // r9
  __int64 v138; // rax
  BOOL v139; // ecx
  __int128 *v140; // rax
  unsigned __int8 v141; // bl
  __int64 v142; // r13
  UNICODE_STRING *v143; // rdx
  __int64 v144; // r13
  __int64 v145; // rcx
  __int64 QuadPart; // r15
  __int64 v147; // rbx
  __int64 v148; // r12
  __int64 v149; // rax
  __int64 v150; // rdx
  __int64 *v151; // r15
  __int64 v152; // rcx
  __int64 v153; // rax
  __int64 v154; // r8
  __int64 v155; // rdx
  __int16 v156; // r10
  signed __int16 v157; // ax
  signed __int16 v158; // tt
  const void **v159; // rcx
  LONGLONG v160; // r12
  int v161; // r9d
  __int64 *v162; // r8
  _IRP *v163; // r15
  __int64 v164; // rax
  __int64 v165; // r15
  __int64 v166; // rcx
  __int64 v167; // rax
  _WORD *v168; // r8
  __int16 *v169; // rdx
  unsigned __int16 v170; // ax
  __int64 v171; // rax
  int v172; // edi
  _DWORD *v173; // rbx
  _DWORD *PoolWithTag; // rax
  _DWORD *v175; // r12
  __int64 v176; // rdx
  int v177; // edx
  unsigned int v178; // ecx
  _DWORD *v179; // rbx
  __int64 v180; // rdi
  unsigned int v181; // edi
  PVOID *v182; // rbx
  __int64 v183; // r9
  __int64 v184; // rbx
  __int64 v185; // rcx
  _QWORD *NextChildScb; // r10
  int v187; // r11d
  int *v188; // r9
  int v189; // eax
  int v190; // ecx
  _QWORD *v191; // rdx
  signed __int64 *v192; // r8
  signed __int64 v193; // rdx
  signed __int64 *v194; // rdi
  signed __int64 v195; // rbx
  signed __int64 v196; // r11
  int v197; // ecx
  _QWORD *v198; // r8
  __int64 v199; // rdx
  __int64 v200; // rbx
  int v201; // ebx
  __int64 v202; // rdx
  __int16 v203; // ax
  __m128i v204; // xmm0
  __int64 v205; // rbx
  __int64 v206; // rdi
  int v207; // ebx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-398h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutinea; // [rsp+20h] [rbp-398h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutineb; // [rsp+20h] [rbp-398h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+28h] [rbp-390h]
  LARGE_INTEGER FileOffset; // [rsp+30h] [rbp-388h]
  LARGE_INTEGER FileOffseta; // [rsp+30h] [rbp-388h]
  LARGE_INTEGER FileOffsetb; // [rsp+30h] [rbp-388h]
  __int64 BufferLength; // [rsp+38h] [rbp-380h]
  char ReparseBuffer; // [rsp+40h] [rbp-378h]
  int v217; // [rsp+48h] [rbp-370h]
  __int64 v218; // [rsp+50h] [rbp-368h]
  __int64 v219; // [rsp+50h] [rbp-368h]
  __int64 v220; // [rsp+58h] [rbp-360h]
  unsigned int v221; // [rsp+58h] [rbp-360h]
  __int64 v222; // [rsp+58h] [rbp-360h]
  int v223; // [rsp+60h] [rbp-358h]
  char v224; // [rsp+80h] [rbp-338h] BYREF
  char v225; // [rsp+81h] [rbp-337h] BYREF
  char v226; // [rsp+82h] [rbp-336h]
  unsigned __int8 v227; // [rsp+83h] [rbp-335h]
  unsigned __int8 v228; // [rsp+84h] [rbp-334h] BYREF
  char v229; // [rsp+85h] [rbp-333h]
  char v230[2]; // [rsp+86h] [rbp-332h] BYREF
  signed int OwnerSecurityDescriptor; // [rsp+88h] [rbp-330h]
  char v232; // [rsp+8Ch] [rbp-32Ch]
  char v233; // [rsp+8Dh] [rbp-32Bh]
  unsigned __int8 v234; // [rsp+8Eh] [rbp-32Ah]
  _WORD *v235; // [rsp+90h] [rbp-328h]
  __int64 v236; // [rsp+98h] [rbp-320h]
  char v237; // [rsp+A0h] [rbp-318h] BYREF
  char v238; // [rsp+A1h] [rbp-317h]
  int v239; // [rsp+A4h] [rbp-314h]
  int v240; // [rsp+A8h] [rbp-310h] BYREF
  BOOLEAN OwnerDefaulted[4]; // [rsp+ACh] [rbp-30Ch] BYREF
  unsigned __int16 v242; // [rsp+B0h] [rbp-308h]
  int v243[2]; // [rsp+B8h] [rbp-300h] BYREF
  LONGLONG v244; // [rsp+C0h] [rbp-2F8h]
  unsigned int v245; // [rsp+C8h] [rbp-2F0h] BYREF
  __int64 v246; // [rsp+D0h] [rbp-2E8h]
  const void **v247; // [rsp+D8h] [rbp-2E0h]
  int v248; // [rsp+E0h] [rbp-2D8h]
  int v249[2]; // [rsp+E8h] [rbp-2D0h]
  _QWORD *v250; // [rsp+F0h] [rbp-2C8h]
  __int16 v251[4]; // [rsp+F8h] [rbp-2C0h]
  _QWORD *v252; // [rsp+100h] [rbp-2B8h]
  PVOID v253; // [rsp+108h] [rbp-2B0h] BYREF
  PVOID Bcb; // [rsp+110h] [rbp-2A8h] BYREF
  volatile signed __int32 *v255; // [rsp+118h] [rbp-2A0h] BYREF
  int v256[3]; // [rsp+124h] [rbp-294h] BYREF
  PIRP Irp[2]; // [rsp+130h] [rbp-288h]
  __int64 v258; // [rsp+140h] [rbp-278h] BYREF
  int v259; // [rsp+148h] [rbp-270h] BYREF
  unsigned int OwnerId; // [rsp+14Ch] [rbp-26Ch]
  int v261; // [rsp+150h] [rbp-268h]
  int v262; // [rsp+154h] [rbp-264h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+158h] [rbp-260h]
  PSID Owner; // [rsp+160h] [rbp-258h] BYREF
  _QWORD *v265; // [rsp+168h] [rbp-250h]
  __int64 v266; // [rsp+170h] [rbp-248h] BYREF
  LARGE_INTEGER v267; // [rsp+178h] [rbp-240h] BYREF
  LONGLONG v268; // [rsp+180h] [rbp-238h] BYREF
  __int64 v269; // [rsp+188h] [rbp-230h]
  __int64 v270; // [rsp+190h] [rbp-228h]
  __int64 v271; // [rsp+198h] [rbp-220h]
  __int64 v272; // [rsp+1A0h] [rbp-218h]
  __int64 v273; // [rsp+1A8h] [rbp-210h]
  struct _KTHREAD *v274; // [rsp+1B0h] [rbp-208h]
  __int128 v275; // [rsp+1C0h] [rbp-1F8h]
  PVOID P[2]; // [rsp+1D0h] [rbp-1E8h] BYREF
  __int128 v277; // [rsp+1E0h] [rbp-1D8h] BYREF
  char v278[8]; // [rsp+1F0h] [rbp-1C8h] BYREF
  _QWORD v279[3]; // [rsp+1F8h] [rbp-1C0h] BYREF
  LONGLONG v280[6]; // [rsp+210h] [rbp-1A8h] BYREF
  _OWORD v281[5]; // [rsp+240h] [rbp-178h] BYREF
  __int64 v282; // [rsp+290h] [rbp-128h]
  __int128 v283; // [rsp+2A0h] [rbp-118h] BYREF
  PVOID v284[2]; // [rsp+2B0h] [rbp-108h] BYREF
  _OWORD v285[5]; // [rsp+2C0h] [rbp-F8h] BYREF
  _OWORD v286[4]; // [rsp+310h] [rbp-A8h] BYREF
  __int128 v287; // [rsp+350h] [rbp-68h]
  char v288; // [rsp+360h] [rbp-58h] BYREF

  CurrentThread = a4;
  v11 = a3;
  v244 = a3;
  Irp[0] = a2;
  v13 = a10;
  v273 = a1;
  v280[2] = a3;
  v235 = a5;
  v247 = a6;
  v266 = a7;
  v279[0] = a9;
  v280[1] = a9;
  v272 = a10;
  v274 = (struct _KTHREAD *)a11;
  v280[3] = a11;
  Bcb = 0LL;
  v267.QuadPart = 0LL;
  *(_QWORD *)v243 = 0LL;
  v253 = 0LL;
  v250 = 0LL;
  v236 = 0LL;
  v259 = 0;
  v262 = 0;
  OwnerId = 0;
  v258 = 0LL;
  v255 = 0LL;
  Owner = 0LL;
  v277 = 0LL;
  v280[0] = 0LL;
  v268 = 0LL;
  v242 = 0;
  v230[0] = 0;
  v238 = 0;
  v224 = 0;
  v229 = 0;
  v225 = 0;
  v233 = 0;
  OwnerDefaulted[0] = 0;
  v234 = 0;
  v227 = 0;
  v232 = 0;
  v226 = 0;
  v228 = 0;
  v265 = 0LL;
  v283 = 0LL;
  *(_OWORD *)v284 = 0LL;
  memset(v285, 0, sizeof(v285));
  memset(v286, 0, sizeof(v286));
  v287 = 0LL;
  memset(v281, 0, sizeof(v281));
  v282 = 0LL;
  v14 = *(_QWORD *)(a3 + 184);
  v246 = v14;
  v271 = v14;
  if ( (*(_DWORD *)(v14 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xA27F5u);
    return 3221225634LL;
  }
  v16 = *(_DWORD *)(a3 + 496);
  if ( (v16 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0xA2803u);
    return 3221225865LL;
  }
  if ( (v16 & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xA2808u);
    return 3221226094LL;
  }
  *(_DWORD *)(a1 + 488) = 28;
  *((_QWORD *)&v283 + 1) = v285;
  v284[1] = (char *)&v285[1] + 8;
  LODWORD(v283) = 1572864;
  LODWORD(v284[0]) = 3407872;
  v17 = *(_DWORD *)(v13 + 156);
  v18 = 0;
  if ( (v17 & 1) != 0 )
    v18 = 0x20000;
  v240 = v18;
  result = NtfsCheckValidAttributeAccess(a1, *(_QWORD *)(v13 + 176), v14, 0LL, &v266, &a8, v17, &v240, &v224);
  OwnerSecurityDescriptor = result;
  if ( (int)result < 0 )
    return result;
  v19 = v224;
  if ( v224 )
  {
    v20 = *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL);
    if ( (v20 & 0x100) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v21 = 665674;
LABEL_37:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v21);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    v22 = *(_QWORD *)(v13 + 224);
    if ( v22 )
    {
      v23 = *(_WORD *)(v22 + 2);
      if ( (v23 & 0xD) != 0 || (v23 & 0x40) != 0 && (*(_DWORD *)(v22 + 56) & 0x200) != 0 && (v20 & 0x200) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v21 = 665690;
          goto LABEL_37;
        }
        return 3221225485LL;
      }
    }
  }
  else
  {
    v24 = *(_QWORD *)(v13 + 224);
    if ( v24 )
    {
      if ( *(char *)(v24 + 2) >= 0 )
        LOBYTE(v25) = 0;
      else
        v25 = *(_DWORD *)(v24 + 60);
      if ( (v25 & 1) != 0 )
        v26 = *(_DWORD *)(v24 + 76);
      else
        LOBYTE(v26) = 0;
      if ( (v26 & 1) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v21 = 665703;
          goto LABEL_37;
        }
        return 3221225485LL;
      }
    }
  }
  v27 = *(_QWORD *)(v13 + 176);
  if ( _bittest((const signed __int32 *)(v27 + 16), 0xCu)
    && (*(_BYTE *)(v27 + 24) & 1) != 0
    && (*(_BYTE *)(v27 + 2) & 0x40) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0xA2873u);
    return 3221225761LL;
  }
  v28 = *(_QWORD *)(v11 + 176);
  if ( (*(_DWORD *)(v28 + 176) & 0x10000000) != 0 )
  {
    v29 = *(_QWORD *)(v13 + 184);
    v256[0] = 0;
    if ( !*(_QWORD *)(v28 + 320) || TxfUseCurrentFileInfo(a1, v28, 1, v29) )
    {
      v30 = *(_DWORD *)(v28 + 176);
      v256[0] = v30;
    }
    else
    {
      TxfGetTransFileInfo(v28, v256, v278);
      LOWORD(v30) = v256[0];
    }
    if ( (v30 & 0x400) != 0 )
    {
      CurrentFileInfo = TxfGetCurrentFileInfo(a1, *(_QWORD *)(v13 + 96), 0, 1u, *(_QWORD *)(v13 + 184));
      if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000281, 0xA2888u);
        return 3221226113LL;
      }
    }
  }
  v32 = *(_QWORD *)(v11 + 176);
  if ( (*(_DWORD *)(v32 + 4) & 0x100) != 0 && v11 != *(_QWORD *)(v14 + 32) || ((a8 - 128) & 0xFFFFFFDF) != 0 )
  {
    if ( *(int *)(v32 + 176) >= 0
      || _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v32 + 312) + 132LL), 4, 4)
      || (int)TxfConvertMungedNameToTxfFileId(0LL, v247, 0LL) < 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v33 = *(_QWORD *)(v11 + 176);
        v34 = *(_QWORD *)(v33 + 96);
        v35 = *(_QWORD *)(v34 + 248);
        v36 = *(_WORD *)(v35 + 6);
        if ( v36 > 0x40u || (v36 & 1) != 0 )
          v36 = 0;
        v221 = *(_DWORD *)(*(_QWORD *)(v33 + 312) + 132LL);
        FileOffset.LowPart = v36 >> 1;
        LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v34 + 7936) >> 1;
        McTemplateU0ppwwpiddd_EtwWriteTransfer(
          v221,
          &create_c10406,
          KeGetCurrentThread(),
          v34,
          CompletionRoutine,
          *(_QWORD *)(v34 + 7944),
          FileOffset.QuadPart,
          v35 + 32,
          v33,
          *(_QWORD *)(v33 + 8),
          *(_DWORD *)(v33 + 4),
          v221,
          a8);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA28B6u);
      return 3221225506LL;
    }
    v19 = v224;
  }
  if ( (*(_DWORD *)(v14 + 24) & 0x40000) != 0 && (*(_WORD *)(v11 + 444) & 0x40FF) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0xA28C4u);
    return 3221226650LL;
  }
  *(_DWORD *)(v13 + 196) |= 0x100u;
  v37 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL);
  v280[4] = (LONGLONG)v37;
  v38 = 4;
  if ( !v19 )
    v38 = 2;
  v261 = v38;
  v39 = v37[4];
  if ( (v39 & 0x1000000) != 0 )
  {
    v38 |= 0x1000000u;
    v261 = v38;
  }
  if ( (v37[3] & 4) != 0 )
  {
    v37[5] |= v39 & 0xFEFFFFFF;
    v37[4] = v39 & ~v37[5];
    v38 = 0;
    v261 = 0;
  }
  NtfsAccessCheck(a1, v13, *(_QWORD *)(v11 + 176), 0LL, (__int64)Irp[0], v38, 1, 1, 0);
  v37[5] |= v37[4];
  v40 = v37[5];
  if ( (v40 & 0x2000000) != 0 )
  {
    v41 = v40 | 0x1F01FF;
    v37[5] = v41;
    v37[5] = v41 & 0xFDFFFFFF;
  }
  v37[4] = 0;
  v255 = (volatile signed __int32 *)NtfsCacheSharedSecurityForCreate(a1, *(_QWORD *)(v11 + 176));
  v43 = *(_WORD *)(v11 + 640);
  if ( !v43 )
  {
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v11 + 176), v11, 0, 0LL, 0LL, (_OWORD *)(v11 + 640));
    v43 = *(_WORD *)(v11 + 640);
  }
  v44 = v43 + *(unsigned __int16 *)v247 + 2;
  if ( v11 == *(_QWORD *)(v14 + 32) )
    v44 = v43 + *(unsigned __int16 *)v247;
  if ( v44 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 0xA294Fu);
    NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 665935LL);
  }
  v45 = *(_QWORD *)(v11 + 176);
  v46 = *(_QWORD *)(v45 + 312);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v46 + 132), 4, 4) != 2 )
  {
    v47 = *(void **)(v13 + 184);
    if ( v47 )
    {
      v48 = *(_QWORD *)(v45 + 96);
      if ( (*(_DWORD *)(v48 + 4) & 0x2000000) == 0 )
      {
        if ( (*(_DWORD *)(v48 + 24) & 0x100000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x280B05u);
          NtfsRaiseStatusInternal(a1, -1073741637, v45 + 8, v45, 2624261LL);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190005, 0x280B09u);
        NtfsRaiseStatusInternal(a1, -1072103419, v45 + 8, v45, 2624265LL);
      }
      ObDereferenceObjectDeferDelete(v47);
      *(_QWORD *)(v13 + 184) = 0LL;
    }
  }
  if ( *(_QWORD *)(v13 + 184) )
  {
    LOBYTE(v42) = 1;
    TxfReferenceTransactionForCreate(a1, v46, v42, v13);
  }
  if ( (*(_DWORD *)(v13 + 156) & 0x400000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190001, 0xA2960u);
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 665952LL);
  }
  if ( *(_QWORD *)(a1 + 384) )
  {
    v49 = *(_DWORD *)(*(_QWORD *)(v11 + 176) + 4LL);
    TxfPrepareFileForTxfLogging(a1, v13, 0, 1, 0);
    if ( (v49 & 0x40000) == 0 )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 665987LL);
  }
  *(_DWORD *)(a1 + 420) |= 6u;
  v50 = v224;
  if ( !v224 && *(int *)(v14 + 4) >= 0 && (*(_DWORD *)(v13 + 156) & 0x20) != 0 )
  {
    if ( (v262 = 80, (v51 = *(_QWORD *)(v13 + 232)) != 0) && *(_WORD *)v51 >= 8u && (*(_DWORD *)(v51 + 4) & 8) != 0
      || (v52 = *(_QWORD *)(v11 + 176), (*(_DWORD *)(v52 + 16) & 0x400) == 0) )
    {
      v53 = 0;
      v52 = *(_QWORD *)(v11 + 176);
    }
    else
    {
      v53 = 1;
    }
    if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                            v14 + 4704,
                            *(_QWORD *)(v52 + 8),
                            v247,
                            &v283,
                            v284,
                            v53,
                            &v262,
                            v286) )
    {
      v233 = 1;
      if ( BYTE8(v287) )
      {
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v14 + 160), 0);
        *(_DWORD *)(v13 + 156) |= 0x80u;
        *(_DWORD *)(v13 + 196) |= 0x80000u;
      }
    }
  }
  if ( (*(_DWORD *)(v14 + 4488) & 0x10) != 0 )
  {
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor((PSECURITY_DESCRIPTOR)(v255 + 7), &Owner, OwnerDefaulted);
    if ( OwnerSecurityDescriptor < 0 )
    {
      v201 = OwnerSecurityDescriptor;
      if ( NtfsStatusDebugFlags
        && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
        && OwnerSecurityDescriptor != -1073741802
        && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
        && OwnerSecurityDescriptor != -1073741807
        && OwnerSecurityDescriptor != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, OwnerSecurityDescriptor, 0xA29E0u);
      }
      NtfsRaiseStatusInternal(a1, v201, 0, 0, 666080LL);
    }
    if ( !Owner )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000005A, 0xA29E5u);
      NtfsRaiseStatusInternal(a1, -1073741734, 0, 0, 666085LL);
    }
    OwnerId = NtfsGetOwnerId(a1, Owner);
    v258 = NtfsInitializeQuotaControlBlock(v14, OwnerId);
    NtfsAcquireQuotaControl(a1, v258);
  }
  *(_QWORD *)v243 = NtfsAllocateMftRecord(a1, v14);
  LOBYTE(v54) = 1;
  NtfsPinMftRecord(a1, v14, (int)v243, v54, &Bcb, &v253, (LARGE_INTEGER)&v267);
  HIWORD(v243[1]) = *((_WORD *)v253 + 8);
  if ( !HIWORD(v243[1]) )
    HIWORD(v243[1]) = 1;
  v55 = *(_QWORD *)(v11 + 176);
  v56 = *(_QWORD *)(v55 + 312);
  if ( !v56 )
    v56 = *(_QWORD *)(*(_QWORD *)(v55 + 96) + 6312LL);
  Fcb = NtfsCreateFcb(
          a1,
          v14,
          v56,
          v243[0],
          (v50 != 0 ? 2 : 0) | ((unsigned int)((*(_BYTE *)(*(_QWORD *)(v13 + 176) + 2LL) & 2) != 0) + 36),
          (__int64)&v259);
  v236 = Fcb;
  v58 = v227;
  if ( (v259 & 4) != 0 )
    v58 = 1LL;
  v227 = v58;
  if ( (v259 & 2) != 0 )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 666165LL);
  if ( (v259 & 1) != 0 )
  {
    NtfsAcquireFcbTableShared(v58, v14);
    _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
    NtfsReleaseFcbTable(v59, v14);
    v227 = 0;
    v236 = 0LL;
    if ( *(int *)(a1 + 20) < 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 666197, v60, (__int64)v243, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A8000A2A55LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA2A55u);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v243, 0, 666197LL);
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 666213, v60, (__int64)v243, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x170000A2A65LL);
    NtfsPostAsyncRepairRequest(a1);
    *(_DWORD *)(a1 + 16) |= 0x10000000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 666218LL);
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 4);
  NtfsAcquireFcbTableShared(v61, v14);
  _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
  NtfsReleaseFcbTable(v62, v14);
  v227 = 0;
  v270 = v236;
  NtfsVerifyFileRecordIsNotInUse(a1, v236, (_DWORD)v253, (unsigned int)v243, 0);
  v63 = (char *)v253;
  if ( Bcb )
  {
    v64 = (*(_QWORD *)v243 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v14 + 492);
    v223 = *(_DWORD *)(v14 + 360);
    v65 = *(_QWORD *)(v14 + 48);
    if ( v243[0] == 15 )
      v66 = NtfsWriteLog(a1, v65, (_DWORD)Bcb, 0, 0LL, 0, 2, (__int64)v253, *((_DWORD *)v253 + 6), v64, 0, 0, v223);
    else
      v66 = NtfsWriteLog(a1, v65, (_DWORD)Bcb, 0, 0LL, 0, 3, (__int64)v253, 8, v64, 0, 0, v223);
    *((_QWORD *)v63 + 1) = v66;
    memset(v63 + 18, 0, (unsigned int)(*(_DWORD *)(v14 + 360) - 18));
  }
  v67 = *((_WORD *)v63 + 8);
  if ( !v67 )
  {
    *((_WORD *)v63 + 8) = 1;
    v67 = 1;
  }
  HIWORD(v243[1]) = v67;
  strcpy(v63, "FILE0");
  v68 = (*(_DWORD *)(v14 + 360) >> 9) + 1;
  *((_WORD *)v63 + 3) = v68;
  *((_WORD *)v63 + 24) = 1;
  v69 = 2 * (v68 + 24);
  *((_WORD *)v63 + 10) = v69;
  v70 = (unsigned __int16)(v69 + 7) & 0xFFF8;
  *((_WORD *)v63 + 10) = v70;
  *((_DWORD *)v63 + 6) = v70;
  *((_WORD *)v63 + 11) = v224 != 0 ? 2 : 0;
  *((_DWORD *)v63 + 7) = *(_DWORD *)(v14 + 360);
  *((_WORD *)v63 + 21) = v243[1];
  *((_DWORD *)v63 + 11) = v243[0];
  *((_DWORD *)v63 + 6) = v70 + 8;
  *(_DWORD *)&v63[v70] = -1;
  *(_DWORD *)&v63[v70 + 4] = 289896834;
  *((_WORD *)v253 + 11) |= 1u;
  _InterlockedIncrement((volatile signed __int32 *)(v270 + 24));
  v238 = 1;
  if ( *((_QWORD *)Irp[0] + 3) )
  {
    if ( *(_QWORD *)(v13 + 184) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000004F, 0xA2ABFu);
      OwnerSecurityDescriptor = -1073741745;
      goto LABEL_443;
    }
    v71 = *(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL);
    if ( (v71 & 0x200) != 0 || (v239 = v240, (v240 & 2) == 0) )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v72 = *(_QWORD *)(v236 + 96);
        v73 = *(_QWORD *)(v72 + 248);
        v74 = *(unsigned __int16 *)(v73 + 6);
        if ( v74 > 0x40 || (v74 & 1) != 0 )
          v74 = 0;
        LODWORD(v244) = v74;
        Irp[0] = (PIRP)(unsigned __int16)v74;
        Irp[1] = (PIRP)(v73 + 32);
        v275 = *(_OWORD *)Irp;
        CurrentThread = KeGetCurrentThread();
        LODWORD(v220) = v240;
        LODWORD(v218) = v71;
        FileOffseta.LowPart = (unsigned __int16)v74 >> 1;
        LODWORD(CompletionRoutinea) = *(unsigned __int16 *)(v72 + 7936) >> 1;
        McTemplateU0ppwwpidd_EtwWriteTransfer(
          *(_QWORD *)(v236 + 8),
          &create_c10922,
          CurrentThread,
          v14,
          CompletionRoutinea,
          *(_QWORD *)(v72 + 7944),
          FileOffseta.QuadPart,
          v73 + 32,
          v236,
          *(_QWORD *)(v236 + 8),
          v218,
          v220);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA2AB9u);
      OwnerSecurityDescriptor = -1073741790;
      goto LABEL_443;
    }
  }
  else
  {
    v239 = v240;
  }
  v75 = v236;
  *(_QWORD *)v249 = v236;
  v269 = v236 + 96;
  if ( *(_QWORD *)(*(_QWORD *)(v236 + 96) + 104LL) )
  {
    v76 = v255;
    *(_DWORD *)(v236 + 272) = *((_DWORD *)v255 + 3);
    *(_QWORD *)(v75 + 208) = v76;
    v255 = 0LL;
  }
  v77 = v258;
  if ( v258 )
  {
    *(_DWORD *)(v75 + 256) = OwnerId;
    *(_QWORD *)(v75 + 120) = v77;
    v258 = 0LL;
  }
  v78 = *(_QWORD *)(v11 + 176);
  if ( (*(_DWORD *)(v78 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL, v78, 0LL, 0LL);
    v78 = *(_QWORD *)(v11 + 176);
  }
  *(_QWORD *)&v275 = v75 + 224;
  *(_QWORD *)(v75 + 224) = *(_QWORD *)(v78 + 224);
  v79 = *(_QWORD *)(v13 + 224);
  if ( v79 && (*(_BYTE *)(v79 + 2) & 0x40) != 0 && (*(_DWORD *)(v79 + 56) & 0x20) != 0 )
  {
    v80 = v224;
  }
  else
  {
    v80 = v224;
    if ( !v224 )
    {
      *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) |= 0x20u;
      v79 = *(_QWORD *)(v13 + 224);
    }
  }
  if ( !v79 )
    goto LABEL_168;
  v81 = *(_WORD *)(v79 + 2);
  if ( (v81 & 1) != 0 )
  {
    v82 = *(_QWORD *)(v13 + 176);
  }
  else if ( (v81 & 0x40) == 0
         || (*(_DWORD *)(v79 + 56) & 0x200) == 0
         || (v82 = *(_QWORD *)(v13 + 176), (*(_WORD *)(v82 + 24) & 0x200) == 0) )
  {
LABEL_168:
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) &= ~0x200u;
    LODWORD(v252) = 0;
    goto LABEL_169;
  }
  *(_WORD *)(v82 + 24) |= 0x200u;
  LODWORD(v252) = 1;
LABEL_169:
  v83 = *(_QWORD *)(v13 + 176);
  if ( (*(_DWORD *)(v83 + 16) & 0x8000) == 0 && (*(_BYTE *)(v83 + 2) & 2) == 0 && (dword_1C00A41D0 & 0x400) == 0 )
  {
    v84 = *(_QWORD *)(v13 + 224);
    if ( v84 && (*(_BYTE *)(v84 + 2) & 0x40) != 0 && (*(_DWORD *)(v84 + 56) & 0x800) != 0 )
      v85 = *(_WORD *)(v83 + 24) & 0x800;
    else
      v85 = (unsigned __int8)*(_WORD *)(v11 + 444);
    if ( v85 )
    {
      v86 = 0;
      v237 = 0;
      if ( (dword_1C00A41D0 & 0x80u) != 0 && qword_1C00A4290 && a8 != 160 && byte_1C00A42D8 )
      {
        *(_OWORD *)P = 0LL;
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v13 + 96), 0LL, 0, 0LL, 0LL, P);
        if ( P[1] )
        {
          v87 = ((__int64 (__fastcall *)(_QWORD, PIRP, _QWORD, PVOID *, char *))qword_1C00A4290)(
                  *(_QWORD *)(v13 + 176),
                  Irp[0],
                  0LL,
                  P,
                  &v237);
          ExFreePoolWithTag(P[1], 0);
          if ( v87 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v87 < 0xFFFFFFED
              && v87 != -1073741802
              && (unsigned int)(v87 + 2147483643) > 1
              && v87 != -1073741807
              && v87 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v87, 0xA2B66u);
            }
            NtfsRaiseStatusInternal(a1, v87, 0, 0, 666470LL);
          }
        }
        v86 = v237;
      }
      if ( v86 )
        *(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL) |= 0x8000u;
      else
        v234 = 1;
    }
  }
  v88 = *(_QWORD *)(v13 + 176);
  v89 = *(_WORD *)(v88 + 24);
  if ( v234 )
  {
    *(_WORD *)(v88 + 24) = v89 | 0x800;
    v90 = (unsigned __int8)*(_WORD *)(v11 + 444);
    *(_DWORD *)v251 = (unsigned __int8)*(_WORD *)(v11 + 444);
    if ( v251[0] )
    {
      v242 = v90;
    }
    else
    {
      *(_DWORD *)v251 = 1;
      v242 = 1;
    }
  }
  else
  {
    *(_WORD *)(v88 + 24) = v89 & 0xF7FF;
    *(_DWORD *)v251 = v242;
  }
  v91 = *(_QWORD *)(v13 + 224);
  if ( !v91 || (*(_BYTE *)(v91 + 2) & 0x40) == 0 || (*(_DWORD *)(v91 + 56) & 0x2000) == 0 )
  {
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) &= ~0x2000u;
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) |= *(_WORD *)(*(_QWORD *)(v11 + 176) + 176LL) & 0x2000;
    v91 = *(_QWORD *)(v13 + 224);
  }
  v92 = *(unsigned __int16 *)(*(_QWORD *)(v13 + 176) + 24LL);
  v248 = v92;
  if ( v91 && (v93 = *(_WORD *)(v91 + 2), (v93 & 0x40) != 0) && (*(_DWORD *)(v91 + 56) & 0x20000) != 0 )
  {
    if ( (v93 & 0x20) != 0 && (*(_DWORD *)(v91 + 40) & 0x20000) != 0 )
    {
      v94 = 1;
      v95 = *(_QWORD *)(v11 + 176);
    }
    else
    {
      v94 = 0;
      v95 = *(_QWORD *)(v11 + 176);
    }
  }
  else
  {
    v95 = *(_QWORD *)(v11 + 176);
    v94 = *(_DWORD *)(v95 + 176) & 0x20000;
  }
  if ( v94 )
  {
    v92 |= *(_DWORD *)(v95 + 176) & 0x20000;
    v248 = v92;
  }
  if ( v91
    && ((v96 = *(_WORD *)(v91 + 2), (v96 & 0x20) != 0) && (*(_DWORD *)(v91 + 40) & 0x180000) != 0
     || (v96 & 0x40) != 0 && (*(_DWORD *)(v91 + 56) & 0x180000) != 0) )
  {
    if ( (v96 & 0x20) != 0 )
    {
      v97 = *(_DWORD *)(v91 + 40);
LABEL_219:
      v92 |= v97 & 0x180000;
      v248 = v92;
    }
  }
  else if ( v80 || (*(_DWORD *)(v95 + 176) & 0x180000) != 0x100000 )
  {
    v97 = *(_DWORD *)(v95 + 176);
    goto LABEL_219;
  }
  if ( v91 && (*(_BYTE *)(v91 + 2) & 0x20) != 0 )
  {
    v248 = *(_DWORD *)(v91 + 40) & 0x400000 | v92;
    IsEcpFromUserMode = FsRtlIsEcpFromUserMode((PVOID)v91);
    v99 = v232;
    if ( !IsEcpFromUserMode )
      v99 = 1;
    v232 = v99;
  }
  else
  {
    v99 = v232;
  }
  if ( v80 && (dword_1C00A45EC & 1) != 0 && (v100 = *(_QWORD *)(v244 + 176), (*(_DWORD *)(v100 + 16) & 0x400) != 0) )
  {
    v101 = 1;
  }
  else
  {
    v101 = 0;
    v100 = *(_QWORD *)(v244 + 176);
  }
  v245 = v101;
  if ( v80 )
    v102 = *(_BYTE *)(v100 + 36);
  else
    v102 = 0;
  v103 = v101 | (2 * (v102 & 7));
  v245 = v103;
  v104 = v103;
  if ( *(_BYTE *)(v100 + 38) )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(v14 + 10512), 1u);
    v226 = 1;
    v105 = *(unsigned __int8 *)(*(_QWORD *)(v244 + 176) + 38LL);
    v106 = *(unsigned int *)(*(_QWORD *)(v246 + 8 * v105 + 10728) + 4LL);
    if ( (v106 & 2) == 0 )
    {
      v103 |= (v105 & 0xF) << 8;
      v245 = v103;
      v104 = v103;
    }
    NtfsReleaseStorageReserveTable(v106, v246);
    v226 = 0;
  }
  v226 = 0;
  if ( (v104 & 0xF00) != 0 )
  {
    v226 = 0;
    if ( (*(_DWORD *)(v246 + 10720) & 1) != 0 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v14 + 10512), 1u);
      v226 = 1;
      v108 = v246;
      if ( (*(_DWORD *)(v246 + 10720) & 1) != 0 )
      {
        v107 = 0xFFFFFFFFFFFFLL;
        if ( (*(_QWORD *)(*(_QWORD *)v249 + 8LL) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v246 + 11352) )
        {
          v107 = HIBYTE(v104);
          v109 = *(unsigned __int16 *)(v246 + 11348);
          if ( _bittest(&v109, HIBYTE(v104)) )
          {
            if ( *(int *)(v246 + 11344) >= 0 )
              *(_DWORD *)(v246 + 11344) = -1073740624;
          }
        }
      }
      NtfsReleaseStorageReserveTable(v107, v108);
      v226 = 0;
    }
  }
  v110 = *(_QWORD *)(v13 + 224);
  if ( v110 && (*(_BYTE *)(v110 + 2) & 0x10) != 0 )
  {
    v111 = *(_QWORD **)(v110 + 32);
    v265 = v111;
  }
  else
  {
    v111 = v265;
  }
  if ( v110 )
  {
    if ( *(char *)(v110 + 2) >= 0 )
      LOBYTE(v112) = 0;
    else
      v112 = *(_DWORD *)(v110 + 60);
    if ( (v112 & 1) != 0 )
      v113 = *(_DWORD *)(v110 + 76);
    else
      LOBYTE(v113) = 0;
    if ( (v113 & 1) != 0 )
    {
      if ( (*(_DWORD *)(v110 + 80) & 1) != 0 )
      {
        if ( (dword_1C00A45EC & 1) == 0 )
          goto LABEL_263;
        v114 = v103 | 1;
      }
      else
      {
        v114 = v103 & 0xFFFFFFFE;
      }
      v245 = v114;
    }
  }
LABEL_263:
  v115 = v286;
  v116 = v233;
  if ( !v233 )
    v115 = 0LL;
  v117 = v224;
  ReparseBuffer = v99;
  v118 = *(_QWORD **)v249;
  NtfsInitializeFcbAndStdInfo(
    a1,
    v249[0],
    v234,
    (_DWORD)v252,
    v248,
    (__int64)&v245,
    ReparseBuffer,
    v217,
    (__int64)v115,
    (__int64)v111);
  OwnerSecurityDescriptor = TxfOpenFileProcessing(
                              a1,
                              (__int64)v118,
                              0LL,
                              0LL,
                              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                              0,
                              *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL),
                              v13,
                              0LL);
  if ( OwnerSecurityDescriptor )
  {
    v11 = v244;
  }
  else
  {
    v119 = *(_QWORD *)(v13 + 224);
    if ( v119 )
    {
      if ( (*(_BYTE *)(v119 + 2) & 0x10) != 0 )
      {
        v120 = v239;
        if ( v111[1] == -1LL )
        {
          v120 = v239 | 0x40;
          v239 = v120;
          v240 = v120;
        }
        if ( v111[2] == -1LL )
        {
          v120 |= 0x10u;
          v239 = v120;
          v240 = v120;
        }
        if ( v111[3] == -1LL )
        {
          v239 = v120 | 0x20;
          v240 = v120 | 0x20;
        }
        *(_WORD *)(v119 + 4) |= 0x10u;
        v119 = *(_QWORD *)(v13 + 224);
      }
      if ( (*(_BYTE *)(v119 + 2) & 0x20) != 0 )
        *(_WORD *)(v119 + 4) |= 0x20u;
      if ( (v245 & 1) != 0 )
      {
        v121 = *(_QWORD *)(v13 + 224);
        if ( *(char *)(v121 + 2) >= 0 )
          LOBYTE(v122) = 0;
        else
          v122 = *(_DWORD *)(v121 + 60);
        if ( (v122 & 1) != 0 )
          *(_DWORD *)(v121 + 84) |= 1u;
      }
    }
    if ( v117 )
    {
      NtfsCreateIndex(a1, (int)v118, *(_DWORD *)(v246 + 352), *(_BYTE *)(v246 + 348), 0LL, v251[0], 1, 0);
      v123 = v239;
    }
    else
    {
      v123 = v239;
      if ( (v239 & 2) != 0 )
      {
        v229 = 0;
      }
      else
      {
        v279[2] = *(int *)(*(_QWORD *)v269 + 360LL);
        if ( v118[15] && (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
          NtfsUpdateFileQuota(a1, 1);
        v229 = 1;
        LODWORD(PostIrpRoutine) = 0;
        NtfsCreateAttributeWithValue(a1, (int)v118, 128, 0, 0LL, (size_t)PostIrpRoutine, v251[0], 0LL, 0, v281);
        NtfsCleanupAttributeContext(v124, v281);
        v229 = 0;
        v118[20] = 0LL;
        v118[21] = 0LL;
        *(_DWORD *)(v13 + 196) |= 0x200000u;
        v229 = 0;
      }
    }
    v125 = (__int64)v118;
    v11 = v244;
    Lcb = NtfsCreateLcb(a1, v244, v125, v247, 0, 0LL);
    v252 = Lcb;
    v250 = Lcb;
    v127 = *(_DWORD *)(v13 + 156) & 0x40;
    if ( a8 == 160 )
    {
      if ( v127 )
      {
        v123 |= 8u;
        v128 = 0;
      }
      else
      {
        v128 = *v235 - *(_WORD *)v247;
      }
      v129 = NtfsOpenAttribute(
               a1,
               *(_QWORD *)(v13 + 176),
               v246,
               (__int64)Lcb,
               *(__int64 *)v249,
               v128,
               (__int64)&NtfsFileNameIndex,
               160,
               2,
               3,
               1,
               v123,
               0LL,
               (__int64 *)(v13 + 104),
               v13,
               (__int64 *)(v13 + 112));
    }
    else
    {
      if ( v127 )
        v130 = 0;
      else
        v130 = (unsigned __int16)*v235 - *(unsigned __int16 *)v247;
      v129 = NtfsOpenNewAttr(a1, Irp[0], (_DWORD)Lcb, v249[0], v130, v266, a8, 1, v123, (__int64)&v225, v13);
    }
    OwnerSecurityDescriptor = v129;
    if ( v129 >= 0 )
    {
      v131 = *(_QWORD *)(v13 + 224);
      if ( v131 && (*(_BYTE *)(v131 + 2) & 0x40) != 0 )
      {
        *(_DWORD *)(v131 + 56) &= 0xFFA54048;
        *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x40u;
      }
      v132 = *(_WORD **)(v13 + 104);
      v235 = v132;
      if ( !v224 )
      {
        if ( (*((_DWORD *)v132 + 48) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, v132, 0LL);
        v133 = *(_QWORD *)(v13 + 176);
        if ( (*(_DWORD *)(v133 + 16) & 8) == 0 )
          *(_DWORD *)(*(_QWORD *)(v133 + 48) + 80LL) |= 0x40u;
        if ( (*((_DWORD *)v132 + 48) & 0x10) != 0 )
        {
          v134 = *(_QWORD *)v249;
          *(_QWORD *)(*(_QWORD *)v249 + 160LL) = *((_QWORD *)v132 + 57);
          *(_QWORD *)(v134 + 168) = *((_QWORD *)v132 + 4);
        }
      }
      if ( *(_QWORD *)(a1 + 384) )
      {
        WORD1(v277) = 24;
        *((_QWORD *)&v277 + 1) = &v288;
      }
      if ( *(int *)(*(_QWORD *)(v11 + 176) + 176LL) < 0 )
      {
        if ( (int)TxfConvertMungedNameToTxfFileId(0LL, v247, 0LL) < 0 )
          goto LABEL_555;
        if ( (*(_DWORD *)(a1 + 420) & 0x80008) == 0 )
        {
          if ( !_InterlockedCompareExchange(
                  (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v11 + 176) + 312LL) + 132LL),
                  4,
                  4) )
          {
            v132 = v235;
            Lcb = v250;
            v252 = v250;
            v135 = v236;
            *(_QWORD *)v249 = v236;
            v116 = v233;
LABEL_319:
            v136 = &v283;
            if ( !v116 )
              v136 = 0LL;
            v137 = &v277;
            if ( !*(_QWORD *)(a1 + 384) )
              v137 = 0LL;
            NtfsAddLink(
              a1,
              v135,
              (__int64)CurrentThread,
              (__int64)&v225,
              (__int64)&v228,
              (__int64)(Lcb + 19),
              (__int64)v137,
              (__int64)v136,
              *(_QWORD *)v279[0]);
            if ( *(_QWORD *)(a1 + 384) )
            {
              v139 = 0;
              if ( (*(_DWORD *)(v13 + 156) & 0x20) != 0
                && ((v138 = *(_QWORD *)(v13 + 232)) != 0 && *(_WORD *)v138 >= 8u && (*(_DWORD *)(v138 + 4) & 8) != 0
                 || (*(_DWORD *)(*(_QWORD *)(v11 + 176) + 16LL) & 0x400) == 0) )
              {
                v139 = 1;
              }
              v140 = &v283;
              if ( !v116 )
                v140 = 0LL;
              BufferLength = (__int64)v132;
              v141 = v228;
              TxfNewFileCreate(
                a1,
                v11,
                (_DWORD)CurrentThread,
                v228,
                (__int64)v140,
                (__int64)&v277,
                v139,
                BufferLength,
                (__int64)&v225);
              v142 = *(_QWORD *)v249;
            }
            else
            {
              v142 = *(_QWORD *)v249;
              if ( *(_QWORD *)(*(_QWORD *)v249 + 312LL) != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v249 + 312LL)
                                                                                 + 16LL)
                                                                     + 6312LL) )
                TxfAddTxfDataAttribute(a1, 0, 0, 0LL);
              v141 = v228;
            }
            *(_BYTE *)(Lcb[24] + 65LL) = v141;
            *((_BYTE *)CurrentThread + 65) = v141;
            if ( v141 == 2 )
            {
              RtlUpcaseUnicodeString((PUNICODE_STRING)(Lcb + 9), (PCUNICODE_STRING)(Lcb + 9), 0);
              v143 = (UNICODE_STRING *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 88LL);
              RtlUpcaseUnicodeString(v143, v143, 0);
            }
            *(_DWORD *)(v142 + 184) = 0;
            v144 = v236;
            *(_DWORD *)(v236 + 4) &= ~0x10u;
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 80LL) &= 0xFFF7CFFF;
            v145 = *(_QWORD *)(v13 + 112);
            if ( (*(_DWORD *)(v145 + 4) & 0x2700000) != 0 )
              _InterlockedAnd((volatile signed __int32 *)(v145 + 4), 0xFD8FFFFF);
            QuadPart = v267.QuadPart;
            v147 = v236;
            v148 = v244;
            NtfsAssignSecurity(a1, (__int64)v253, (__int64)Bcb, v267.QuadPart, (__int64)&v225);
            if ( !v225 )
            {
              v149 = NtfsWriteLog(
                       a1,
                       *(_QWORD *)(v246 + 48),
                       (_DWORD)Bcb,
                       2,
                       (__int64)v253,
                       *((_DWORD *)v253 + 6),
                       0,
                       0LL,
                       0,
                       QuadPart,
                       0,
                       0,
                       *(_DWORD *)(v246 + 360));
              *((_QWORD *)v253 + 1) = v149;
              v225 = 1;
            }
            v150 = *(_QWORD *)(v13 + 224);
            if ( v150 && (*(_BYTE *)(v150 + 2) & 2) != 0 )
            {
              v151 = (__int64 *)v235;
              OwnerSecurityDescriptor = NtfsSetReparsePointInternal(
                                          a1,
                                          0LL,
                                          0LL,
                                          0,
                                          *(unsigned __int16 *)(v150 + 6),
                                          *(PREPARSE_DATA_BUFFER *)(v150 + 8));
              v152 = *(_QWORD *)(v13 + 224);
              if ( OwnerSecurityDescriptor < 0 )
              {
                if ( !_bittest16((const signed __int16 *)(v152 + 2), 8u) )
                {
                  v207 = OwnerSecurityDescriptor;
                  if ( NtfsStatusDebugFlags
                    && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
                    && OwnerSecurityDescriptor != -1073741802
                    && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
                    && OwnerSecurityDescriptor != -1073741807
                    && OwnerSecurityDescriptor != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal(a1, OwnerSecurityDescriptor, 0xA2E1Eu);
                  }
                  NtfsRaiseStatusInternal(a1, v207, 0, 0, 667166LL);
                }
              }
              else
              {
                *(_WORD *)(v152 + 4) |= 2u;
                *(_DWORD *)(v13 + 196) |= 0x100000u;
              }
            }
            else
            {
              v151 = (__int64 *)v235;
            }
            if ( *((_QWORD *)Irp[0] + 3) )
              NtfsAddEa(a1, *(_DWORD *)(*(_QWORD *)(v13 + 176) + 32LL), (__int64)Irp[0] + 48);
            v153 = *(_QWORD *)(v13 + 224);
            if ( !v153 || (*(_WORD *)(v153 + 2) & 0x200) == 0 )
            {
              v154 = *(_QWORD *)(v148 + 176);
              v247 = (const void **)MEMORY[0xFFFFF78000000014];
              v155 = *(_QWORD *)(v154 + 104);
              v156 = *(_WORD *)(v155 + 4);
              if ( (v156 & 7) == 0 )
                goto LABEL_367;
              _m_prefetchw((const void *)(v155 + 4));
              v157 = *(_WORD *)(v155 + 4);
              do
              {
                v158 = v157;
                v157 = _InterlockedCompareExchange16((volatile signed __int16 *)(v155 + 4), v157 & 0xFFF8, v157);
              }
              while ( v158 != v157 );
              if ( (v157 & 7) != 0 )
              {
                v159 = v247;
                if ( (v157 & 2) != 0 )
                  *(_QWORD *)(v154 + 136) = v247;
                if ( (v157 & 4) != 0 )
                  *(_QWORD *)(v154 + 144) = v159;
                if ( (v157 & 1) != 0
                  && ((dword_1C00A45DC & 1) == 0 || (v157 & 6) != 0 || (*(_DWORD *)(v154 + 4) & 0x10) != 0) )
                {
                  *(_QWORD *)(v154 + 192) = v159;
                }
              }
              else
              {
LABEL_367:
                v159 = v247;
              }
              if ( (v156 & 2) == 0 )
                *(_QWORD *)(v154 + 136) = v159;
              if ( (v156 & 4) == 0 )
                *(_QWORD *)(v154 + 144) = v159;
              if ( (v156 & 1) == 0 )
                *(_QWORD *)(v154 + 192) = v159;
              *(_DWORD *)(v154 + 4) |= 0x10u;
              *(_DWORD *)(v154 + 184) |= 0xA0000010;
              v151 = (__int64 *)v235;
              v147 = v236;
            }
            if ( (*(_DWORD *)(v144 + 4) & 4) != 0 )
            {
              v160 = v151[3] >> *(_DWORD *)(v151[23] + 488);
              v280[5] = v160;
              NtfsPreloadAllocationInternal(a1, (_DWORD)v151, 0, 0, v160, 0LL);
              if ( !NtfsLookupLastNtfsMcbEntry((__int64)(v151 + 48), &v268, v280) || v268 + 1 != v160 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 667224, v161, v147 + 8, v147, 0);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6A000A2E58LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA2E58u);
                NtfsRaiseStatusInternal(a1, -1073741566, v147 + 8, v236, 667224LL);
              }
              v14 = v246;
              v162 = v151;
              v163 = Irp[0];
              NtfsPrepareForCriticalIo(a1, Irp[0], v162, 0LL, *(_QWORD *)(v246 + 7840), 3);
            }
            else
            {
              v14 = v246;
              v163 = Irp[0];
            }
            v11 = v244;
            OwnerSecurityDescriptor = FsRtlCheckOplockEx((POPLOCK)(v244 + 88), v163, 0x10u, 0LL, 0LL, 0LL);
            if ( OwnerSecurityDescriptor < 0 )
            {
              if ( NtfsStatusDebugFlags
                && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
                && OwnerSecurityDescriptor != -1073741802
                && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
                && OwnerSecurityDescriptor != -1073741807
                && OwnerSecurityDescriptor != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, OwnerSecurityDescriptor, 0xA2E79u);
              }
              goto LABEL_443;
            }
            *(_QWORD *)(v13 + 96) = v147;
            NtfsEncryptionCreateCallback(
              a1,
              (__int64)v163,
              *(_QWORD *)(v13 + 104),
              *(_QWORD *)(v13 + 112),
              *(_QWORD *)(v11 + 176),
              v13,
              1);
            *(_QWORD *)(v13 + 96) = 0LL;
            if ( *(_BYTE *)v275 && (int)NtfsSetDesiredStorageClass(a1, v147, v275) >= 0 )
              *(_DWORD *)(v13 + 196) |= 0x1000000u;
            v164 = *(_QWORD *)(v13 + 224);
            if ( v164 && (*(_WORD *)(v164 + 2) & 0x1000) != 0 )
            {
              v165 = (__int64)v250;
              NtfsUpdateDuplicateInfo(a1, v147, v250, v11);
              *(_DWORD *)(v13 + 196) |= 0x80000000;
            }
            else
            {
              v165 = (__int64)v250;
            }
            NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v13 + 104), 0LL, 0LL, 0LL);
            v167 = *(_QWORD *)(v13 + 224);
            if ( v167 && *(int *)(v13 + 196) < 0 )
            {
              v166 = 2048LL;
              *(_WORD *)(v167 + 4) |= 0x800u;
            }
            v168 = *(_WORD **)(v13 + 104);
            if ( *v168 == 1795 && !v168[320] && *(_WORD *)(v11 + 640) )
              NtfsUpdateNormalizedName(a1, 0);
            if ( *(_QWORD *)(a1 + 248) )
            {
              NtfsWriteUsnJournalChanges(a1);
              NtfsCheckpointCurrentTransaction(a1);
            }
            v169 = *(__int16 **)(v13 + 224);
            if ( v169 )
            {
              if ( (v169[1] & 0x10) != 0 )
              {
                **((_QWORD **)v169 + 4) = *(_QWORD *)(v147 + 128);
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 8LL) = *(_QWORD *)(v147 + 152);
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 16LL) = *(_QWORD *)(v147 + 136);
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 24LL) = *(_QWORD *)(v147 + 144);
                v166 = 256LL;
                *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x100u;
                v169 = *(__int16 **)(v13 + 224);
              }
              v170 = *v169;
              if ( (unsigned __int16)*v169 >= 0x2Cu )
              {
                *((_DWORD *)v169 + 10) = *(_DWORD *)(v147 + 176);
                *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x200u;
                v169 = *(__int16 **)(v13 + 224);
                v170 = *v169;
              }
              if ( v170 >= 0x38u )
              {
                *((_QWORD *)v169 + 6) = *(_QWORD *)(v147 + 280);
                v166 = 4096LL;
                *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x1000u;
              }
            }
            if ( (*(_DWORD *)(v13 + 156) & 0x40) == 0 )
            {
              v171 = *(_QWORD *)(v13 + 224);
              if ( !v171 || (*(_WORD *)(v171 + 2) & 0x400) == 0 )
                NtfsReportDirNotify(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(v13 + 112) + 72LL),
                  *(_QWORD *)v269,
                  *(_QWORD *)(v13 + 112) + 16,
                  *(unsigned __int16 *)(*(_QWORD *)(v13 + 112) + 32LL),
                  0LL,
                  (v224 != 0) + 1,
                  1,
                  *(_QWORD *)(v11 + 176),
                  0LL);
            }
            if ( *(int *)(v13 + 196) < 0 )
            {
              *(_DWORD *)(*(_QWORD *)v249 + 184LL) = 0;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 80LL) &= 0xFFF7CFFF;
              ClearFlagInterlocked((_DWORD *)(*(_QWORD *)(v13 + 112) + 4LL), 40894464);
              v165 = (__int64)v250;
            }
            v172 = *(_DWORD *)(v13 + 76);
            if ( v172 )
            {
              if ( (*(_DWORD *)(v13 + 156) & 0x201000) == 0 && (v240 & 0x20000) == 0 )
              {
                v166 = *(unsigned __int8 *)(v252[24] + 65LL);
                LOBYTE(v166) = v166 & 3;
                if ( (_BYTE)v166 != 2 && !*(_QWORD *)(a1 + 384) )
                {
                  if ( (*(_BYTE *)(v165 + 4) & 0x20) != 0 )
                  {
                    NtfsRemoveHashEntry(
                      a1,
                      *(_QWORD *)(*(_QWORD *)(v165 + 48) + 96LL) + 4992LL,
                      *(unsigned int *)(v165 + 184),
                      v165);
                    *(_DWORD *)(v165 + 184) = 0;
                    ClearFlagInterlocked((_DWORD *)(v165 + 4), 32);
                    v172 = *(_DWORD *)(v13 + 76);
                  }
                  LODWORD(v252) = *(_DWORD *)(v13 + 72);
                  v173 = (_DWORD *)(v14 + 4992);
                  if ( *(_WORD *)(*(_QWORD *)(v165 + 24) + 640LL) )
                  {
                    PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x18uLL, 0x3066744Eu);
                    v175 = PoolWithTag;
                    if ( PoolWithTag )
                    {
                      v176 = (unsigned int)v252;
                      PoolWithTag[4] = (_DWORD)v252;
                      PoolWithTag[5] = v172;
                      *((_QWORD *)PoolWithTag + 1) = v165;
                      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40000000) != 0 )
                      {
                        McTemplateU0pddpw_EtwWriteTransfer(
                          *(unsigned __int16 *)(v165 + 72) >> 1,
                          v176,
                          (__int64)v173,
                          v176,
                          v172,
                          v165,
                          *(_WORD *)(v165 + 72) >> 1,
                          *(_QWORD *)(v165 + 80));
                      }
                      *(_QWORD *)&v275 = v173 + 4;
                      ExAcquirePushLockSharedEx(v173 + 4, 0LL);
                      if ( v173[2] == 1 )
                      {
                        ExReleasePushLockEx(v173 + 4, 0LL);
                        ExAcquirePushLockExclusiveEx(v173 + 4, 0LL);
                        if ( v173[2] == 1 )
                          NtfsExpandHashTable(v173);
                      }
                      v177 = v175[4];
                      v178 = v177 & (*v173 - 1);
                      if ( v178 < v173[1] )
                        v178 = v177 & (2 * *v173 - 1);
                      v179 = &v173[2 * (v178 >> 10)];
                      v180 = 16LL * (v178 & 0x3FF);
                      ExAcquirePushLockExclusiveEx(v180 + *((_QWORD *)v179 + 3) + 8LL, 0LL);
                      *(_QWORD *)v175 = *(_QWORD *)(v180 + *((_QWORD *)v179 + 3));
                      *(_QWORD *)(v180 + *((_QWORD *)v179 + 3)) = v175;
                      ExReleasePushLockEx(v180 + *((_QWORD *)v179 + 3) + 8LL, 0LL);
                      ExReleasePushLockEx(v275, 0LL);
                      *(_DWORD *)(v165 + 184) = (_DWORD)v252;
                      if ( (*(_DWORD *)(v165 + 4) & 0x20) == 0 )
                        _InterlockedOr((volatile signed __int32 *)(v165 + 4), 0x20u);
                      v165 = (__int64)v250;
                    }
                  }
                  v11 = v244;
                }
              }
            }
            if ( !*(_QWORD *)(v13 + 184) )
              NtfsInsertPrefix(v166, v165, (int)v168);
            *((_QWORD *)Irp[0] + 7) = 2LL;
            goto LABEL_442;
          }
LABEL_555:
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
          {
            v202 = *(_QWORD *)(*(_QWORD *)(v11 + 184) + 248LL);
            v203 = *(_WORD *)(v202 + 6);
            if ( (unsigned __int16)v203 > 0x40u || (v203 & 1) != 0 )
              v203 = 0;
            v204 = *(__m128i *)WppCountedStringW(v279, v202 + 32, v203);
            v274 = KeGetCurrentThread();
            v205 = *(_QWORD *)(v11 + 176);
            v206 = *(_QWORD *)(v11 + 184);
            LODWORD(v222) = *(_DWORD *)(*(_QWORD *)(v205 + 312) + 132LL);
            LODWORD(v219) = *(_DWORD *)(v205 + 4);
            FileOffsetb.LowPart = (unsigned __int16)_mm_cvtsi128_si32(v204) >> 1;
            LODWORD(CompletionRoutineb) = *(unsigned __int16 *)(v206 + 7936) >> 1;
            McTemplateU0ppwwpidd_EtwWriteTransfer(
              (unsigned int)v222,
              &create_c11618,
              v274,
              v206,
              CompletionRoutineb,
              *(_QWORD *)(v206 + 7944),
              FileOffsetb.QuadPart,
              _mm_srli_si128(v204, 8).m128i_u64[0],
              v205,
              *(_QWORD *)(v205 + 8),
              v219,
              v222);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0xA2D71u);
          NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 666993LL);
        }
      }
      v135 = *(_QWORD *)v249;
      goto LABEL_319;
    }
  }
LABEL_442:
  v14 = v246;
LABEL_443:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v270 + 24));
  if ( (*(_DWORD *)(v13 + 156) & 0x80u) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v14 + 160) + 176LL), 0);
    *(_DWORD *)(v13 + 156) &= ~0x80u;
  }
  if ( v284[1] != (char *)&v285[1] + 8 )
    ExFreePoolWithTag(v284[1], 0);
  if ( v255 )
    NtfsDereferenceSharedSecurity(&v255);
  v181 = OwnerSecurityDescriptor;
  if ( OwnerSecurityDescriptor < 0 )
  {
    v182 = (PVOID *)v279[0];
    if ( *(_QWORD *)v279[0] )
    {
      NtfsCleanupIndexContext(a1, *(_QWORD *)v279[0]);
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList, *v182);
      *v182 = 0LL;
    }
    v183 = *(_QWORD *)(v13 + 104);
    if ( v183 && *(_QWORD *)(v13 + 112) )
      NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL), v236, v183, v13 + 112);
    if ( v258 )
      NtfsDereferenceQuotaControlBlock(v14, &v258, 0LL);
    v184 = v236;
    if ( v236 )
    {
      *(_DWORD *)(v236 + 4) &= ~8u;
      ExAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      *(_DWORD *)(v184 + 4) |= 0x2000001u;
      NtfsReleaseFcbTable(v185, *(_QWORD *)(a1 + 96));
      *(_DWORD *)(a1 + 16) |= 0x20u;
      NextChildScb = NtfsGetNextChildScb(v184, 0LL, 1);
      v235 = NextChildScb;
      if ( NextChildScb )
      {
        v187 = 0x20000;
        while ( 1 )
        {
          if ( *((_BYTE *)NextChildScb + 444) || (NextChildScb[62] & 1) != 0 )
            NextChildScb[56] = 0LL;
          v188 = (int *)(NextChildScb + 24);
          v189 = *((_DWORD *)NextChildScb + 48);
          v190 = v189;
          if ( (v189 & v187) != 0 && (__int64)NextChildScb[3] > 0 )
          {
            v191 = NextChildScb + 56;
            if ( (__int64)NextChildScb[56] > 0 )
            {
              if ( (v189 & 0x200) != 0 )
              {
                v190 = *v188;
                NextChildScb = v235;
              }
              *v191 = 0LL;
            }
          }
          NextChildScb[3] = 0LL;
          if ( (v190 & v187) != 0 && (__int64)NextChildScb[4] < 0 )
          {
            v192 = NextChildScb + 56;
            v193 = 0LL;
            if ( (__int64)NextChildScb[56] <= 0 )
              v193 = NextChildScb[56];
            v194 = NextChildScb + 5;
            if ( v193 > NextChildScb[5] )
              break;
          }
LABEL_491:
          NextChildScb[4] = 0LL;
          v197 = *v188;
          if ( (*v188 & 0x200) != 0 )
          {
            v197 = *v188;
            NextChildScb = v235;
          }
          if ( (v197 & v187) == 0 )
            goto LABEL_510;
          v198 = NextChildScb + 56;
          v199 = NextChildScb[56];
          if ( v199 < 0 )
          {
            if ( (v197 & 0x200) != 0 )
              goto LABEL_508;
LABEL_509:
            *v198 = 0LL;
            goto LABEL_510;
          }
          if ( (__int64)NextChildScb[5] > 0 )
          {
            if ( !*(_QWORD *)(NextChildScb[35] + 16LL) )
            {
              if ( (v197 & 0x200) == 0 || !v199 )
                goto LABEL_509;
              goto LABEL_508;
            }
            if ( v199 > 0 )
            {
              if ( (v197 & 0x200) == 0 )
                goto LABEL_509;
LABEL_508:
              NextChildScb = v235;
              goto LABEL_509;
            }
          }
LABEL_510:
          NextChildScb[5] = 0LL;
          *((_DWORD *)NextChildScb + 124) |= 0x40u;
          NextChildScb = NtfsGetNextChildScb(v236, (__int64)NextChildScb, 1);
          v235 = NextChildScb;
          if ( !NextChildScb )
            goto LABEL_511;
        }
        if ( (v190 & 0x200) != 0 )
        {
          v190 = *v188;
          NextChildScb = v235;
        }
        if ( (v190 & v187) != 0 )
        {
          v195 = *v192;
          if ( *v192 >= v193 )
          {
            if ( *v194 <= v193 )
              goto LABEL_490;
            if ( *(_QWORD *)(NextChildScb[35] + 16LL) && v193 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v196 = (v193 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v196 < v195 )
              {
                if ( (v190 & 0x200) != 0 )
                  NextChildScb = v235;
                *v192 = v196;
              }
              v187 = 0x20000;
              goto LABEL_490;
            }
            if ( (v190 & 0x200) != 0 && v195 != v193 )
              NextChildScb = v235;
          }
          else if ( (v190 & 0x200) != 0 )
          {
            NextChildScb = v235;
            *v192 = v193;
            goto LABEL_490;
          }
          *v192 = v193;
        }
LABEL_490:
        *v194 = v193;
        goto LABEL_491;
      }
LABEL_511:
      *(_QWORD *)(v13 + 104) = 0LL;
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 200));
      NtfsTeardownStructures(a1, v236, (__int64)v230);
      if ( v230[0] )
      {
        v236 = 0LL;
        v250 = 0LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 200));
      v181 = OwnerSecurityDescriptor;
    }
  }
  v200 = v236;
  if ( v236 && v250 )
  {
    *(_QWORD *)v274 = v250;
    *(_QWORD *)(v13 + 96) = v200;
  }
  return v181;
}
