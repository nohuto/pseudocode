/*
 * XREFs of NtfsSetLinkInfo @ 0x1C015A684
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C0128BA0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTelemetryGuard @ 0x1C001DB30 (NtfsTelemetryGuard.c)
 *     NtfsPostRequest @ 0x1C00254E8 (NtfsPostRequest.c)
 *     TxfLinksVisibleToTransaction @ 0x1C0026868 (TxfLinksVisibleToTransaction.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memcmp @ 0x1C00378D0 (memcmp.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0ppwwpiw_EtwWriteTransfer @ 0x1C005342C (McTemplateU0ppwwpiw_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x1C0053550 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     NtfsReportDirNotify @ 0x1C00D3DE0 (NtfsReportDirNotify.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C00EC50C (NtfsUpdateFcbTimestamps.c)
 *     TxfCheckTargetForRename @ 0x1C00EC5B8 (TxfCheckTargetForRename.c)
 *     NtfsIsFileNameValid @ 0x1C00EC768 (NtfsIsFileNameValid.c)
 *     NtfsRenameCleanup @ 0x1C00EC834 (NtfsRenameCleanup.c)
 *     NtfsLookupEntry @ 0x1C00EC914 (NtfsLookupEntry.c)
 *     NtfsFindTargetElements @ 0x1C00ECA48 (NtfsFindTargetElements.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00ECB8C (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsRemoveLink @ 0x1C00ECD88 (NtfsRemoveLink.c)
 *     TxfGetCurrentFileInfo @ 0x1C00F1590 (TxfGetCurrentFileInfo.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0102804 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCreateLcb @ 0x1C0103890 (NtfsCreateLcb.c)
 *     TxfAccessCheck @ 0x1C010D360 (TxfAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1C0113FA0 (NtfsEffectiveMode.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAddLink @ 0x1C012272C (NtfsAddLink.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0146F04 (NtfsLoadSecurityDescriptor.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C0148EFC (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsTelemetryHardLink @ 0x1C015C3F8 (NtfsTelemetryHardLink.c)
 *     NtfsChangeStorageReserveId @ 0x1C01679D4 (NtfsChangeStorageReserveId.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0188440 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfAddLinkForRename @ 0x1C018A364 (TxfAddLinkForRename.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C018A880 (TxfPrepareFileForTxfLogging.c)
 *     TxfRemoveLink @ 0x1C018DB4C (TxfRemoveLink.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01DF300 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsCheckLinkForNewLink @ 0x1C0225040 (NtfsCheckLinkForNewLink.c)
 *     NtfsReplaceLinkInDir @ 0x1C0225BDC (NtfsReplaceLinkInDir.c)
 *     NtfsTelemetryHardLinkWithNoAccessFailed @ 0x1C0271ED0 (NtfsTelemetryHardLinkWithNoAccessFailed.c)
 *     TxfAddHardLink @ 0x1C0276780 (TxfAddHardLink.c)
 *     TxfSetupTransactionForAuditing @ 0x1C027CE08 (TxfSetupTransactionForAuditing.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C028101C (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsSetLinkInfo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v8; // rbx
  PVOID *v9; // r12
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rbx
  unsigned int v14; // r8d
  int v16; // eax
  __int64 v17; // rax
  unsigned __int16 v18; // r8
  unsigned int v19; // r8d
  __int64 v20; // rcx
  int v21; // edi
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned __int16 v24; // r8
  unsigned int v25; // edi
  _IRP *v26; // rbx
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v28; // rax
  __int64 v29; // rbx
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v31; // rdi
  __int64 v32; // rax
  unsigned __int16 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // rax
  unsigned __int16 v36; // bx
  char IsFileNameValid; // al
  unsigned __int16 v38; // cx
  __int64 v39; // r13
  __int64 *v40; // rdi
  __int64 v41; // r11
  __int64 v42; // rdx
  unsigned int v43; // eax
  unsigned int v44; // r8d
  __int64 v45; // r8
  unsigned int v46; // r8d
  __int64 v47; // rdx
  unsigned int v48; // eax
  unsigned __int16 v49; // cx
  ULONG CurrentFileInfo; // eax
  int v51; // eax
  char v52; // al
  __int64 v53; // rbx
  int v54; // ecx
  unsigned int v55; // r12d
  char *v56; // rbx
  __int64 v57; // rdx
  char *v58; // rax
  unsigned __int16 v59; // cx
  signed int v60; // eax
  int v61; // eax
  unsigned int v62; // r12d
  char *v63; // rbx
  __int64 v64; // rcx
  char *v65; // rax
  __int64 v66; // rbx
  __int64 *v67; // r12
  int v68; // r9d
  int v69; // ecx
  BOOL v70; // ecx
  BOOL v71; // ecx
  __int64 v72; // rax
  int v73; // edx
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // rcx
  int v77; // edx
  int v78; // r8d
  __int64 v79; // r12
  __int64 *v80; // rcx
  __int64 v81; // rdx
  PVOID *v82; // rbx
  unsigned __int16 v83; // ax
  unsigned int v84; // r12d
  unsigned int v85; // r8d
  size_t v86; // r12
  unsigned int v87; // ebx
  __int64 v88; // rdx
  char *v89; // r9
  __int64 v90; // rcx
  __int64 v91; // rbx
  __int64 v92; // rax
  __int64 v93; // rdx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-2D8h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutinea; // [rsp+20h] [rbp-2D8h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutineb; // [rsp+20h] [rbp-2D8h]
  PIRP v97; // [rsp+30h] [rbp-2C8h]
  PIRP v98; // [rsp+30h] [rbp-2C8h]
  __int64 v99; // [rsp+50h] [rbp-2A8h]
  unsigned int v100; // [rsp+50h] [rbp-2A8h]
  unsigned int v101; // [rsp+50h] [rbp-2A8h]
  __int64 v102; // [rsp+60h] [rbp-298h]
  NTSTATUS Status; // [rsp+80h] [rbp-278h]
  char v104; // [rsp+84h] [rbp-274h] BYREF
  char v105; // [rsp+85h] [rbp-273h]
  char v106; // [rsp+86h] [rbp-272h]
  char v107; // [rsp+87h] [rbp-271h]
  int v108; // [rsp+88h] [rbp-270h]
  char v109[4]; // [rsp+8Ch] [rbp-26Ch] BYREF
  void *Buf1[2]; // [rsp+90h] [rbp-268h] BYREF
  __int64 v111; // [rsp+A0h] [rbp-258h]
  __int64 v112[2]; // [rsp+A8h] [rbp-250h] BYREF
  __int128 v113; // [rsp+B8h] [rbp-240h]
  PVOID Bcb[2]; // [rsp+C8h] [rbp-230h] BYREF
  __int64 v115; // [rsp+D8h] [rbp-220h]
  PIRP Irp; // [rsp+E0h] [rbp-218h]
  int v117; // [rsp+E8h] [rbp-210h]
  _UNICODE_STRING LinkName; // [rsp+F0h] [rbp-208h] BYREF
  __int16 v119[6]; // [rsp+104h] [rbp-1F4h] BYREF
  PVOID v120; // [rsp+110h] [rbp-1E8h] BYREF
  int v121; // [rsp+118h] [rbp-1E0h] BYREF
  int v122; // [rsp+11Ch] [rbp-1DCh]
  char *v123; // [rsp+120h] [rbp-1D8h]
  __int64 v124; // [rsp+128h] [rbp-1D0h] BYREF
  PVOID v125; // [rsp+130h] [rbp-1C8h]
  __int64 v126[2]; // [rsp+138h] [rbp-1C0h] BYREF
  _QWORD *v127; // [rsp+148h] [rbp-1B0h]
  __int64 v128; // [rsp+150h] [rbp-1A8h]
  __int64 *v129; // [rsp+158h] [rbp-1A0h]
  struct _KTHREAD *CurrentThread; // [rsp+160h] [rbp-198h]
  _UNICODE_STRING FileName; // [rsp+168h] [rbp-190h] BYREF
  __int128 v132; // [rsp+178h] [rbp-180h] BYREF
  __int64 v133; // [rsp+188h] [rbp-170h]
  __int64 v134; // [rsp+190h] [rbp-168h]
  int v135[2]; // [rsp+198h] [rbp-160h] BYREF
  int v136; // [rsp+1A0h] [rbp-158h] BYREF
  unsigned int v137; // [rsp+1A4h] [rbp-154h]
  int v138[2]; // [rsp+1A8h] [rbp-150h] BYREF
  PVOID v139; // [rsp+1B0h] [rbp-148h]
  PVOID *v140; // [rsp+1B8h] [rbp-140h]
  PVOID P[2]; // [rsp+1C0h] [rbp-138h] BYREF
  __int64 v142; // [rsp+1D0h] [rbp-128h] BYREF
  __int128 v143; // [rsp+1E0h] [rbp-118h]
  __int128 v144; // [rsp+1F0h] [rbp-108h]
  __int64 v145; // [rsp+200h] [rbp-F8h]
  __int64 v146[2]; // [rsp+210h] [rbp-E8h]
  _QWORD *Lcb; // [rsp+220h] [rbp-D8h]
  __int128 v148; // [rsp+230h] [rbp-C8h]
  _QWORD v149[14]; // [rsp+240h] [rbp-B8h] BYREF

  v111 = a4;
  Irp = a2;
  v133 = a1;
  v145 = a3;
  v128 = a5;
  v8 = *((_QWORD *)a2 + 23);
  v9 = *(PVOID **)(a5 + 72);
  v140 = v9;
  *(_OWORD *)Buf1 = 0LL;
  v132 = 0LL;
  v139 = 0LL;
  v120 = 0LL;
  v119[0] = 0;
  v104 = 0;
  *(_QWORD *)v138 = 0LL;
  v142 = 0LL;
  CurrentThread = *(struct _KTHREAD **)(v8 + 24);
  *(_OWORD *)v126 = 0LL;
  v124 = 0LL;
  v107 = 10;
  *(_QWORD *)v135 = 0LL;
  v10 = *(_QWORD *)(a1 + 392);
  *(_QWORD *)&LinkName.Length = v10;
  if ( v10 )
    v11 = *(_QWORD *)(v10 + 232);
  else
    v11 = 0LL;
  v105 = 0;
  memset(v149, 0, sizeof(v149));
  v127 = 0LL;
  v106 = 0;
  v12 = *(_QWORD *)(a1 + 104);
  if ( *(_DWORD *)(v8 + 16) == 11 )
  {
    v108 = **(_BYTE **)(v12 + 24) != 0;
  }
  else
  {
    v108 = **(_DWORD **)(v12 + 24);
    if ( (v108 & 0xFFFFFE04) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0xF3047u);
      return 3221225659LL;
    }
  }
  v112[1] = 0LL;
  v113 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v115 = 0LL;
  v112[0] = a1;
  v13 = *(_QWORD *)(a4 + 176);
  v112[1] = v13;
  v125 = 0LL;
  if ( (*(_DWORD *)(a5 + 4) & 2) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v14 = 995420;
LABEL_52:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v14);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  v16 = *(_DWORD *)(v13 + 176);
  if ( (v16 & 0x10000000) == 0 && *(_BYTE *)(a5 + 88) == 2 )
  {
    if ( v16 < 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
      {
        v17 = *(_QWORD *)(a3 + 248);
        v18 = *(_WORD *)(v17 + 6);
        if ( v18 > 0x40u || (v18 & 1) != 0 )
          v18 = 0;
        v134 = v17 + 32;
        v100 = *(unsigned __int16 *)(a5 + 16) >> 1;
        McTemplateU0ppwwpiw_EtwWriteTransfer(
          v100,
          &fileinfo_c12402,
          KeGetCurrentThread(),
          a3,
          *(unsigned __int16 *)(a3 + 7952) >> 1,
          *(_QWORD *)(a3 + 7960),
          v18 >> 1,
          v17 + 32,
          v13,
          *(_QWORD *)(v13 + 8),
          v100,
          *(_QWORD *)(a5 + 24));
      }
      if ( NtfsStatusDebugFlags )
      {
        v19 = 995455;
LABEL_43:
        v25 = -1073741790;
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v19);
        return v25;
      }
      return (unsigned int)-1073741790;
    }
    if ( !v9
      || (*((_DWORD *)v9 + 1) & 1) != 0
      || (*((_BYTE *)v9[24] + 65) & 3) != 0 && (*((_DWORD *)v9[6] + 1) & 0x20) != 0 )
    {
      v20 = *(_QWORD *)(v13 + 320);
      if ( v20 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 136), 1u);
        v13 = v112[1];
      }
      if ( !v11 )
        v11 = 1LL;
      v21 = TxfLinksVisibleToTransaction(a1, v13, v11, 0LL, 0);
      v13 = v112[1];
      v22 = *(_QWORD *)(v112[1] + 320);
      if ( v22 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
        v13 = v112[1];
      }
      if ( !v21 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
        {
          v23 = *(_QWORD *)(a3 + 248);
          v24 = *(_WORD *)(v23 + 6);
          if ( v24 > 0x40u || (v24 & 1) != 0 )
            v24 = 0;
          v134 = v23 + 32;
          v101 = *(unsigned __int16 *)(a5 + 16) >> 1;
          LODWORD(CompletionRoutine) = *(unsigned __int16 *)(a3 + 7952) >> 1;
          McTemplateU0ppwwpiwd_EtwWriteTransfer(
            v101,
            &fileinfo_c12462,
            KeGetCurrentThread(),
            a3,
            CompletionRoutine,
            *(_QWORD *)(a3 + 7960),
            v24 >> 1,
            v23 + 32,
            *(_QWORD *)(v111 + 176),
            *(_QWORD *)(*(_QWORD *)(v111 + 176) + 8LL),
            v101,
            *(_QWORD *)(a5 + 24),
            0);
        }
        if ( NtfsStatusDebugFlags )
        {
          v19 = 995517;
          goto LABEL_43;
        }
        return (unsigned int)-1073741790;
      }
      if ( !CurrentThread )
      {
        if ( NtfsStatusDebugFlags )
        {
          v14 = 995528;
          goto LABEL_52;
        }
        return 3221225485LL;
      }
    }
    if ( v9 )
      *((_QWORD *)&v113 + 1) = v9[3];
    if ( (*(_DWORD *)(v13 + 4) & 0x100) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v14 = 995546;
        goto LABEL_52;
      }
      return 3221225485LL;
    }
    v26 = Irp;
    if ( byte_1C00A85D2 || NtfsEffectiveMode((__int64)Irp) != 1 || (*(_WORD *)(a5 + 104) & 0x310) != 0 )
    {
      v31 = v111;
    }
    else
    {
      v136 = 0;
      v121 = 0;
      if ( (*(_DWORD *)(a1 + 12) & 0x20) == 0 )
      {
        PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                            (POOL_TYPE)(PoolType | 0x10),
                                                            0x20uLL,
                                                            0x4646744Eu);
        *(_QWORD *)(a1 + 200) = PoolWithTag;
        *(_DWORD *)(a1 + 12) |= 0x20u;
        SeCaptureSubjectContext(PoolWithTag);
      }
      v28 = *(_QWORD *)(a1 + 392);
      if ( v28 )
        v29 = *(_QWORD *)(v28 + 232);
      else
        v29 = 0LL;
      FileObjectGenericMapping = IoGetFileObjectGenericMapping();
      v31 = v111;
      if ( !(unsigned __int8)TxfAccessCheck(
                               a1,
                               v29,
                               *(_QWORD *)(v111 + 176),
                               *(_QWORD *)(a1 + 200),
                               0,
                               0,
                               0x100u,
                               0,
                               0LL,
                               (unsigned __int64)FileObjectGenericMapping,
                               1,
                               (__int64)&v136,
                               0LL,
                               (__int64)&v121,
                               0LL) )
      {
        if ( NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryHardLinkWithNoAccessFailed(a3);
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
        {
          v32 = *(_QWORD *)(a3 + 248);
          v33 = *(_WORD *)(v32 + 6);
          if ( v33 > 0x40u || (v33 & 1) != 0 )
            v33 = 0;
          v134 = v32 + 32;
          LODWORD(v102) = v121;
          LODWORD(v99) = *(unsigned __int16 *)(a5 + 16) >> 1;
          LODWORD(v97) = v33 >> 1;
          LODWORD(CompletionRoutinea) = *(unsigned __int16 *)(a3 + 7952) >> 1;
          McTemplateU0ppwwpiwd_EtwWriteTransfer(
            (unsigned int)v99,
            &fileinfo_c12559,
            KeGetCurrentThread(),
            a3,
            CompletionRoutinea,
            *(_QWORD *)(a3 + 7960),
            v97,
            v32 + 32,
            *(_QWORD *)(v111 + 176),
            *(_QWORD *)(*(_QWORD *)(v111 + 176) + 8LL),
            v99,
            *(_QWORD *)(a5 + 24),
            v102);
        }
        if ( NtfsStatusDebugFlags )
        {
          v19 = 995613;
          goto LABEL_43;
        }
        return (unsigned int)-1073741790;
      }
      v26 = Irp;
    }
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
      return NtfsPostRequest((_DWORD *)a1, v26, 0, 0);
    if ( (*(_DWORD *)(a5 + 4) & 8) == 0 && **(_WORD **)(a5 + 24) == 92 )
      BYTE1(Bcb[1]) |= 1u;
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
    v34 = *(_QWORD *)(v31 + 176);
    v35 = *(_QWORD *)(v34 + 288);
    if ( v35 && *(_DWORD *)(v35 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v34, 0x80000000LL, 0, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsFindTargetElements(a1, (__int64)CurrentThread, *((__int64 *)&v113 + 1), v138, &v142, &v132, Buf1);
    v36 = (unsigned __int16)Buf1[0];
    if ( LOWORD(Buf1[0]) > 0x1FEu
      || (IsFileNameValid = NtfsIsFileNameValid((unsigned __int16 *)Buf1, 0), v38 = 0, !IsFileNameValid) )
    {
      v25 = -1073741773;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_99;
      v44 = 995684;
      goto LABEL_98;
    }
    v39 = *(_QWORD *)v138;
    v40 = (__int64 *)(*(_QWORD *)v138 + 176LL);
    v129 = (__int64 *)(*(_QWORD *)v138 + 176LL);
    v41 = *(_QWORD *)(*(_QWORD *)v138 + 176LL);
    if ( (*(_DWORD *)(v41 + 4) & 0x100) != 0 && *(_QWORD *)v138 != *(_QWORD *)(a3 + 32) )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
      {
        v42 = *(_QWORD *)(a3 + 248);
        v43 = *(unsigned __int16 *)(v42 + 6);
        if ( v43 > 0x40 || (v43 & 1) != 0 )
        {
          v108 = 0;
        }
        else
        {
          v38 = *(_WORD *)(v42 + 6);
          v108 = v38;
        }
        *(_QWORD *)&v143 = v38;
        *((_QWORD *)&v143 + 1) = v42 + 32;
        *(_OWORD *)v146 = v143;
        CurrentThread = KeGetCurrentThread();
        LODWORD(v99) = LOWORD(Buf1[0]) >> 1;
        LODWORD(v98) = (unsigned __int16)v108 >> 1;
        LODWORD(CompletionRoutineb) = *(unsigned __int16 *)(a3 + 7952) >> 1;
        McTemplateU0ppwwpiw_EtwWriteTransfer(
          (unsigned int)v99,
          &fileinfo_c12655,
          CurrentThread,
          a3,
          CompletionRoutineb,
          *(_QWORD *)(a3 + 7960),
          v98,
          v42 + 32,
          v41,
          *(_QWORD *)(v41 + 8),
          v99,
          Buf1[1]);
      }
      v25 = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_99;
      v44 = 995708;
      goto LABEL_98;
    }
    if ( *(int *)(v41 + 176) < 0 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v41 + 312) + 132LL), 4, 4)
        || (int)TxfConvertMungedNameToTxfFileId(0LL, Buf1, 0LL) < 0 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
        {
          v47 = *(_QWORD *)(a3 + 248);
          v48 = *(unsigned __int16 *)(v47 + 6);
          if ( v48 > 0x40 || (v48 & 1) != 0 )
          {
            v49 = 0;
            LODWORD(v111) = 0;
          }
          else
          {
            v49 = *(_WORD *)(v47 + 6);
            LODWORD(v111) = v49;
          }
          *(_QWORD *)&v144 = v49;
          *((_QWORD *)&v144 + 1) = v47 + 32;
          v148 = v144;
          v129 = (__int64 *)KeGetCurrentThread();
          LODWORD(v102) = *(_DWORD *)(*(_QWORD *)(*v40 + 312) + 132LL);
          LODWORD(v99) = LOWORD(Buf1[0]) >> 1;
          LODWORD(v98) = (unsigned __int16)v111 >> 1;
          LODWORD(CompletionRoutineb) = *(unsigned __int16 *)(a3 + 7952) >> 1;
          McTemplateU0ppwwpiwd_EtwWriteTransfer(
            (unsigned int)v99,
            &fileinfo_c12681,
            v129,
            a3,
            CompletionRoutineb,
            *(_QWORD *)(a3 + 7960),
            v98,
            v47 + 32,
            *v40,
            *(_QWORD *)(*v40 + 8),
            v99,
            Buf1[1],
            v102);
        }
        v25 = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_123;
        v46 = 995735;
        goto LABEL_122;
      }
      v39 = *(_QWORD *)v138;
      v36 = (unsigned __int16)Buf1[0];
    }
    NtfsAcquireExclusiveScbEx(a1, v39, 0);
    if ( *(_QWORD *)&LinkName.Length )
    {
      if ( v39 == *((_QWORD *)&v113 + 1) )
        goto LABEL_108;
      TxfPrepareFileForTxfLogging(a1, *(_QWORD *)(a1 + 392), *v40, 0, 0LL, 0, 1, 0);
    }
    if ( v39 != *((_QWORD *)&v113 + 1) )
    {
      BYTE2(Bcb[1]) |= 0x10u;
      if ( (*(_DWORD *)(*v40 + 176) & 0x400) != 0 )
      {
        CurrentFileInfo = TxfGetCurrentFileInfo(a1, *v40, 0, 0, 0LL);
        if ( !RtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
        {
          v25 = -1073741183;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_99;
          v44 = 995827;
          goto LABEL_98;
        }
      }
      goto LABEL_125;
    }
LABEL_108:
    if ( v36 == *((_WORD *)v9 + 36) && !memcmp(Buf1[1], v9[10], v36) )
    {
      if ( (v108 & 1) != 0 )
      {
        v25 = 0;
        Status = 0;
        goto LABEL_268;
      }
      v25 = -1073741771;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_123;
      v46 = 995796;
      goto LABEL_122;
    }
LABEL_125:
    if ( !*(_WORD *)(v39 + 640) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *v40, v39, 0, 0LL, 0LL, (_OWORD *)(v39 + 640));
    if ( *(_WORD *)(v112[1] + 190) >= 0x400u )
    {
      v25 = -1073741211;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_99;
      v44 = 995849;
LABEL_98:
      NtfsStatusTraceAndDebugInternal(0LL, v25, v44);
LABEL_99:
      Status = v25;
LABEL_268:
      NtfsRenameCleanup((__int64)v112);
      if ( v125 )
        ExFreePoolWithTag(v125, 0);
      if ( v139 )
        ExFreePoolWithTag(v139, 0);
      if ( v120 )
        ExFreePoolWithTag(v120, 0);
      if ( SLOBYTE(Bcb[1]) < 0 )
      {
        ExAcquirePushLockSharedEx(a3 + 656, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v113 + 28));
        ExReleasePushLockEx(a3 + 656, 0LL);
        v25 = Status;
      }
      if ( v127 == v149 && (_QWORD *)v149[3] != &v149[7] )
        ExFreePoolWithTag((PVOID)v149[3], 0);
      if ( v25 != 259 && ((__int64)Bcb[1] & 8) != 0 )
        NtfsTeardownStructures(a1, v113, 0LL, 0, 0LL);
      return v25;
    }
    v51 = *(_DWORD *)(v128 + 4);
    LOBYTE(v45) = (v51 & 1) != 0 && ((v51 & 0x4000000) != 0 || (*(_DWORD *)(*v40 + 16) & 0x400) == 0);
    v52 = NtfsLookupEntry(a1, v39, v45, (unsigned __int16 *)Buf1, &v120, v119, 0LL, (__int64)v135, (__int64)Bcb, 0LL);
    LOBYTE(Bcb[1]) ^= (LOBYTE(Bcb[1]) ^ (32 * v52)) & 0x20;
    v25 = TxfCheckTargetForRename(a1, (__int64)Buf1, v39);
    Status = v25;
    if ( v25 )
      goto LABEL_268;
    if ( ((__int64)Bcb[1] & 0x20) != 0 )
    {
      v53 = *(_QWORD *)v135 + 16LL;
      v146[0] = *(_QWORD *)v135 + 16LL;
      if ( (v108 & 1) == 0 )
      {
        v25 = -1073741771;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_99;
        v44 = 995911;
        goto LABEL_98;
      }
      if ( (unsigned __int8)NtfsCheckLinkForNewLink(
                              v112[1],
                              v135[0] + 16,
                              **(_QWORD **)v135,
                              (unsigned int)Buf1,
                              (__int64)&Bcb[1]) )
      {
        v25 = 0;
        Status = 0;
        goto LABEL_268;
      }
      v107 = *(_BYTE *)(v53 + 65);
      if ( (BYTE1(Bcb[1]) & 1) != 0 )
      {
        v54 = *(unsigned __int16 *)(*((_QWORD *)&v113 + 1) + 640LL);
        v55 = v54 + LOWORD(Buf1[0]) + 2;
        v137 = v55;
        if ( v55 > 0xFFFE )
        {
          v25 = -1073741562;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_99;
          v44 = 995982;
          goto LABEL_98;
        }
        LOWORD(v124) = v54 + LOWORD(Buf1[0]) + 2;
        WORD1(v124) = v124;
        v56 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v124, 0x4646744Eu);
        v125 = v56;
        memmove(
          v56,
          *(const void **)(*((_QWORD *)&v113 + 1) + 648LL),
          *(unsigned __int16 *)(*((_QWORD *)&v113 + 1) + 640LL));
        v57 = *(unsigned __int16 *)(*((_QWORD *)&v113 + 1) + 640LL);
        v58 = &v56[v57];
        v123 = &v56[v57];
        if ( (_WORD)v57 == 2 )
        {
          LOWORD(v124) = v55 - 2;
        }
        else
        {
          *(_WORD *)v58 = 92;
          v58 += 2;
          v123 = v58;
        }
        v126[1] = (__int64)v58;
        v53 = v146[0];
        v9 = v140;
        v59 = (unsigned __int16)Buf1[0];
      }
      else
      {
        v58 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), LOWORD(Buf1[0]), 0x4646744Eu);
        v126[1] = (__int64)v58;
        v125 = v58;
        v59 = (unsigned __int16)Buf1[0];
        WORD1(v126[0]) = Buf1[0];
        LOWORD(v124) = Buf1[0];
      }
      WORD1(v126[0]) = v59;
      LOWORD(v126[0]) = v59;
      memmove(v58, (const void *)(v53 + 66), v59);
      if ( (BYTE1(Bcb[1]) & 2) != 0 )
      {
        if ( *(_QWORD *)&LinkName.Length )
        {
          v109[0] = 1;
          v105 = 1;
          Lcb = NtfsCreateLcb(a1, v39, v112[1], (const void **)v126, *(_BYTE *)(v53 + 65), (__int64)v109);
          v60 = TxfPrepareFileForPotentialTxLinkDelete(a1, Lcb);
          v25 = v60;
          Status = v60;
          if ( v60 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v60 < 0xFFFFFFED
              && v60 != -1073741802
              && (unsigned int)(v60 + 2147483643) > 1
              && v60 != -1073741807
              && v60 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v60, 0xF3301u);
            }
            ExRaiseStatus(Status);
          }
          v127 = v149;
          v149[1] = &v149[4];
          v149[3] = &v149[7];
          LODWORD(v149[0]) = 1572864;
          LODWORD(v149[2]) = 3407872;
          v106 = *((_BYTE *)v9[24] + 65);
          TxfRemoveLink(a1, v112[1], v9, v149, 0LL);
        }
        else
        {
          NtfsRemoveLink(a1, v112[1], v39, (const void **)v126, 0LL, 0LL);
          ++WORD2(Bcb[1]);
        }
        *(_DWORD *)(v112[1] + 4) &= ~0x4000u;
        *(_QWORD *)&v113 = v112[1];
      }
      else
      {
        v25 = NtfsRemoveSupersededTarget(
                a1,
                *(__int64 *)&LinkName.Length,
                v39,
                *(_QWORD **)v135,
                v53,
                v112[1],
                Irp,
                v128,
                (v108 & 2) != 0,
                (v108 & 0x40) != 0,
                (__int64)v126,
                (__int64)v112);
        Status = v25;
        if ( v25 )
          goto LABEL_268;
      }
    }
    if ( v142 && (*(_DWORD *)(v142 + 4) & 8) != 0 || (BYTE1(Bcb[1]) & 1) != 0 && !*((_QWORD *)&v132 + 1) )
    {
      v61 = *(unsigned __int16 *)(v39 + 640);
      v62 = v61 + LOWORD(Buf1[0]) + 2;
      v137 = v62;
      if ( v62 > 0xFFFE )
      {
        v25 = -1073741562;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_123;
        v46 = 996156;
LABEL_122:
        NtfsStatusTraceAndDebugInternal(0LL, v25, v46);
LABEL_123:
        Status = v25;
        goto LABEL_268;
      }
      LOWORD(v132) = v61 + LOWORD(Buf1[0]) + 2;
      WORD1(v132) = v132;
      v63 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v132, 0x4646744Eu);
      *((_QWORD *)&v132 + 1) = v63;
      v139 = v63;
      memmove(v63, *(const void **)(v39 + 648), *(unsigned __int16 *)(v39 + 640));
      v64 = *(unsigned __int16 *)(v39 + 640);
      v65 = &v63[v64];
      v123 = &v63[v64];
      if ( (_WORD)v64 == 2 )
      {
        LOWORD(v132) = v62 - 2;
      }
      else
      {
        *(_WORD *)v65 = 92;
        v65 += 2;
        v123 = v65;
      }
      memmove(v65, Buf1[1], LOWORD(Buf1[0]));
    }
    if ( Bcb[0] )
    {
      CcUnpinData(Bcb[0]);
      Bcb[0] = 0LL;
    }
    v66 = v128;
    v67 = v129;
    NtfsCheckIndexForAddOrDelete(a1, (__int64)Irp, *v129, 2u, v128);
    NtfsUpdateFileTimestampsForChange(*(_QWORD *)(v111 + 176), v66, 0x400000);
    NtfsAddLink(a1, 0LL, 0, v39, v112[1], (__int64)v120, 0LL, &v104, 0LL, 0LL, 0LL, 0LL);
    if ( *(_QWORD *)&LinkName.Length )
    {
      v69 = *(_DWORD *)(v66 + 4);
      if ( v105 )
      {
        v71 = (v69 & 1) != 0 && ((v69 & 0x4000000) != 0 || (*(_DWORD *)(*v67 + 16) & 0x400) == 0);
        TxfAddLinkForRename(a1, DWORD2(v113), v39, (_DWORD)v120, v106, v104, (__int64)v127, 0LL, 0LL, v71, v112[1]);
      }
      else
      {
        v70 = (v69 & 1) != 0 && ((v69 & 0x4000000) != 0 || (*(_DWORD *)(*v67 + 16) & 0x400) == 0);
        LOBYTE(v68) = v104;
        TxfAddHardLink(a1, v39, (_DWORD)v120, v68, 0LL, 0LL, v70, v112[1]);
      }
    }
    if ( v39 != *((_QWORD *)&v113 + 1) && *(_BYTE *)(*v67 + 38) != *(_BYTE *)(v112[1] + 38) && (v108 & 8) == 0 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a3 + 10768), 1u);
      BYTE2(Bcb[1]) |= 0x40u;
      v72 = *(unsigned __int8 *)(v112[1] + 38);
      v73 = 0;
      if ( !(_BYTE)v72 || (v74 = *(_QWORD *)(a3 + 8 * v72 + 10984)) == 0 || (*(_DWORD *)(v74 + 4) & 0x40) == 0 )
      {
        v75 = *(unsigned __int8 *)(*v129 + 38);
        if ( !(_BYTE)v75 || (v76 = *(_QWORD *)(a3 + 8 * v75 + 10984)) == 0 || (*(_DWORD *)(v76 + 4) & 0x80u) == 0 )
        {
          v117 = 0;
          if ( (v108 & 0x10) != 0 )
            v73 = 1;
          v117 = v73;
          if ( (v108 & 0x20) != 0 )
          {
            v73 |= 2u;
            v117 = v73;
          }
          if ( (v108 & 0x80u) != 0 )
          {
            v73 |= 4u;
            v117 = v73;
          }
          if ( (v108 & 0x100) != 0 )
          {
            v73 |= 8u;
            v117 = v73;
          }
          v25 = NtfsChangeStorageReserveId(a1, (_DWORD)Irp, v112[1], v66, v75, v73);
          Status = v25;
          if ( v25 )
            goto LABEL_268;
        }
      }
      ExReleaseResourceLite((PERESOURCE)(a3 + 10768));
      BYTE2(Bcb[1]) &= ~0x40u;
      v67 = v129;
    }
    --WORD2(Bcb[1]);
    NtfsUpdateFcbTimestamps(*v67, -1610612720);
    if ( (BYTE1(Bcb[1]) & 2) != 0 )
      NtfsReplaceLinkInDir(a1, v39, v112[1], (unsigned int)Buf1, v104, (__int64)v126, v107);
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryHardLink(a3, Buf1, CurrentThread, 0LL);
    if ( (BYTE1(Bcb[1]) & 1) == 0 )
    {
LABEL_231:
      v79 = v111;
      if ( (*(_DWORD *)(a3 + 4) & 0x80000) != 0 )
      {
        v80 = (__int64 *)v120;
        if ( (*((_BYTE *)v120 + 65) & 3) == 2 )
          v80 = 0LL;
        NtfsPostUsnChangeWithOverrideOption(a1, v111, 2147549184LL, 0, 0LL, 0LL, v80);
        if ( *(_QWORD *)(a1 + 232) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          *(_DWORD *)(*(_QWORD *)(v79 + 176) + 4LL) &= ~0x4000u;
        }
      }
      FsRtlCheckOplockEx((POPLOCK)(v39 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
      *(_WORD *)(v112[1] + 190) -= WORD2(Bcb[1]);
      *(_WORD *)(v112[1] + 188) -= WORD2(Bcb[1]);
      if ( (_QWORD)v113 && !*(_WORD *)(v113 + 188) && *(_QWORD *)(v113 + 120) )
        NtfsDereferenceQuotaControlBlock(a3, v113 + 120, 0LL);
      v81 = v112[1];
      if ( !*(_QWORD *)(v112[1] + 208) )
      {
        NtfsLoadSecurityDescriptor(a1, v112[1]);
        v81 = v112[1];
      }
      v128 = *(_QWORD *)(v81 + 208) + 28LL;
      if ( !SeAuditingHardLinkEventsWithContext(1u, (PSECURITY_DESCRIPTOR)v128, 0LL) )
        goto LABEL_268;
      P[0] = 0LL;
      *(_QWORD *)&FileName.Length = 0LL;
      *(_QWORD *)&LinkName.Length = 0LL;
      LODWORD(Irp) = 0;
      P[1] = 0LL;
      FileName.Buffer = 0LL;
      LinkName.Buffer = 0LL;
      v82 = (PVOID *)(v66 + 16);
      v83 = *(_WORD *)v82;
      if ( !*(_WORD *)v82 )
      {
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v79 + 176), 0LL, 0, 0LL, 0LL, P);
        v82 = P;
        v83 = (unsigned __int16)P[0];
      }
      v140 = v82;
      v84 = v83 + *(unsigned __int16 *)(a3 + 7936);
      LODWORD(Irp) = v84;
      if ( v84 <= 0xFFFE )
      {
        FileName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v84, 0x4646744Eu);
        FileName.MaximumLength = v84;
        FileName.Length = v84;
        memmove(FileName.Buffer, *(const void **)(a3 + 7944), *(unsigned __int16 *)(a3 + 7936));
        memmove((char *)FileName.Buffer + *(unsigned __int16 *)(a3 + 7936), v82[1], *(unsigned __int16 *)v82);
        v86 = LOWORD(Buf1[0]);
        v87 = *(unsigned __int16 *)(a3 + 7936) + 2 + LOWORD(Buf1[0]) + *(unsigned __int16 *)(v39 + 640);
        LODWORD(Irp) = v87;
        if ( v87 <= 0xFFFE )
        {
          LinkName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v87, 0x4646744Eu);
          LinkName.MaximumLength = v87;
          LinkName.Length = v87;
          memmove(LinkName.Buffer, *(const void **)(a3 + 7944), *(unsigned __int16 *)(a3 + 7936));
          memmove(
            (char *)LinkName.Buffer + *(unsigned __int16 *)(a3 + 7936),
            *(const void **)(v39 + 648),
            *(unsigned __int16 *)(v39 + 640));
          v88 = *(unsigned __int16 *)(v39 + 640);
          v89 = (char *)LinkName.Buffer + *(unsigned __int16 *)(a3 + 7936) + v88;
          v123 = v89;
          if ( (_WORD)v88 == 2 )
          {
            LinkName.Length -= 2;
          }
          else
          {
            *(_WORD *)v89 = 92;
            v89 += 2;
            v123 = v89;
          }
          memmove(v89, Buf1[1], v86);
          v91 = v111;
          v92 = *(_QWORD *)(v111 + 512);
          if ( v92 && (v93 = *(_QWORD *)(*(_QWORD *)(v92 + 64) + 24LL)) != 0 )
          {
            TxfSetupTransactionForAuditing(v90, v93);
            SeAuditHardLinkCreationWithTransaction(
              &FileName,
              &LinkName,
              1u,
              (GUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v91 + 512) + 64LL) + 24LL) + 256LL));
          }
          else
          {
            SeAuditHardLinkCreation(&FileName, &LinkName, 1u);
          }
          goto LABEL_260;
        }
        v25 = -1073741562;
        if ( NtfsStatusDebugFlags )
        {
          v85 = 996584;
          goto LABEL_248;
        }
      }
      else
      {
        v25 = -1073741562;
        if ( NtfsStatusDebugFlags )
        {
          v85 = 996571;
LABEL_248:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, v85);
        }
      }
      Status = -1073741562;
LABEL_260:
      if ( P[1] )
        ExFreePoolWithTag(P[1], 0);
      if ( LinkName.Buffer )
        ExFreePoolWithTag(LinkName.Buffer, 0);
      if ( FileName.Buffer )
        ExFreePoolWithTag(FileName.Buffer, 0);
      goto LABEL_268;
    }
    v77 = 0;
    v122 = 0;
    v78 = 0;
    if ( (BYTE1(Bcb[1]) & 4) != 0 )
    {
      if ( (BYTE1(Bcb[1]) & 2) != 0 )
        goto LABEL_229;
      v77 = 508;
      v78 = 3;
    }
    else
    {
      if ( ((__int64)Bcb[1] & 0x20) != 0 )
        NtfsReportDirNotify(
          a1,
          v39,
          a3,
          (unsigned __int16 *)&v124,
          (unsigned __int16)v124 - LOWORD(v126[0]),
          0LL,
          ((*(_DWORD *)(v113 + 176) & 0x10000000) != 0) + 1,
          2,
          *v67,
          v113);
      v77 = 1;
      v78 = 1;
    }
    v122 = v77;
LABEL_229:
    if ( v77 )
      NtfsReportDirNotify(
        a1,
        v39,
        a3,
        (unsigned __int16 *)&v132,
        (unsigned __int16)v132 - LOWORD(Buf1[0]),
        0LL,
        v77,
        v78,
        *v67,
        v112[1]);
    goto LABEL_231;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BA, 0xF3069u);
  return 3221225658LL;
}
