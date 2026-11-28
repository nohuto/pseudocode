/*
 * XREFs of NtfsSetLinkInfo @ 0x1C01080E8
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C0136A20 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRequest @ 0x1C0008B40 (NtfsPostRequest.c)
 *     NtfsTelemetryGuard @ 0x1C0011BB8 (NtfsTelemetryGuard.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     TxfLinksVisibleToTransaction @ 0x1C0025AE0 (TxfLinksVisibleToTransaction.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memcmp @ 0x1C0038290 (memcmp.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppwwpiw_EtwWriteTransfer @ 0x1C0050924 (McTemplateU0ppwwpiw_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x1C0050A48 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00CC12C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00CDDFC (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00CE2F4 (NtfsLoadSecurityDescriptor.c)
 *     TxfGetCurrentFileInfo @ 0x1C00D2C0C (TxfGetCurrentFileInfo.c)
 *     NtfsCreateLcb @ 0x1C00D50C0 (NtfsCreateLcb.c)
 *     TxfAccessCheck @ 0x1C00DE810 (TxfAccessCheck.c)
 *     NtfsAddLink @ 0x1C00E3F1C (NtfsAddLink.c)
 *     NtfsEffectiveMode @ 0x1C00E6870 (NtfsEffectiveMode.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00FE08C (NtfsRemoveSupersededTarget.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0104B80 (NtfsUpdateFcbTimestamps.c)
 *     NtfsRenameCleanup @ 0x1C0104C2C (NtfsRenameCleanup.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C0104D10 (NtfsCheckIndexForAddOrDelete.c)
 *     TxfCheckTargetForRename @ 0x1C0104F10 (TxfCheckTargetForRename.c)
 *     NtfsLookupEntry @ 0x1C01050C8 (NtfsLookupEntry.c)
 *     NtfsIsFileNameValid @ 0x1C01051FC (NtfsIsFileNameValid.c)
 *     NtfsFindTargetElements @ 0x1C01052C8 (NtfsFindTargetElements.c)
 *     NtfsRemoveLink @ 0x1C01053CC (NtfsRemoveLink.c)
 *     NtfsTelemetryHardLink @ 0x1C0109DD4 (NtfsTelemetryHardLink.c)
 *     NtfsReportDirNotify @ 0x1C0114B04 (NtfsReportDirNotify.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsChangeStorageReserveId @ 0x1C0155A30 (NtfsChangeStorageReserveId.c)
 *     TxfAddLinkForRename @ 0x1C016A980 (TxfAddLinkForRename.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C016AEB4 (TxfPrepareFileForTxfLogging.c)
 *     TxfRemoveLink @ 0x1C016E064 (TxfRemoveLink.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C018699C (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsCheckLinkForNewLink @ 0x1C021B6F0 (NtfsCheckLinkForNewLink.c)
 *     NtfsReplaceLinkInDir @ 0x1C021C5FC (NtfsReplaceLinkInDir.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0249C04 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsTelemetryHardLinkWithNoAccessFailed @ 0x1C0267B54 (NtfsTelemetryHardLinkWithNoAccessFailed.c)
 *     TxfAddHardLink @ 0x1C0268FA0 (TxfAddHardLink.c)
 *     TxfSetupTransactionForAuditing @ 0x1C026F44C (TxfSetupTransactionForAuditing.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C02734D4 (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsSetLinkInfo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v8; // rdi
  __int64 v9; // r13
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rdi
  unsigned int v14; // r8d
  int v16; // eax
  __int64 v17; // r11
  unsigned __int16 v18; // ax
  unsigned int v19; // r8d
  __int64 v20; // rcx
  int v21; // ebx
  __int64 v22; // rcx
  __int64 v23; // r11
  unsigned __int16 v24; // ax
  unsigned int v25; // edi
  PIRP v26; // rbx
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v28; // rax
  __int64 v29; // rbx
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v31; // rdi
  __int64 v32; // r11
  unsigned __int16 v33; // ax
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // r13
  __int64 *v37; // rdi
  __int64 v38; // rbx
  __int64 v39; // r11
  unsigned int v40; // eax
  unsigned int v41; // r8d
  __int64 v42; // rdi
  unsigned int v43; // eax
  ULONG CurrentFileInfo; // eax
  int v45; // eax
  char v46; // r8
  char v47; // al
  _QWORD *v48; // rbx
  __int64 v49; // r12
  unsigned int v50; // eax
  char *v51; // rbx
  __int64 v52; // rdx
  char *v53; // rax
  unsigned __int16 v54; // cx
  signed int v55; // eax
  unsigned int v56; // ecx
  __int16 v57; // r12
  char *v58; // rbx
  __int64 v59; // rcx
  char *v60; // rax
  __int64 v61; // rbx
  __int64 *v62; // r12
  int v63; // r9d
  int v64; // eax
  BOOL v65; // ecx
  BOOL v66; // ecx
  __int64 v67; // rax
  int v68; // edx
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // rcx
  int v72; // edx
  int v73; // r8d
  __int64 v74; // r12
  PVOID v75; // rcx
  __int64 v76; // rdx
  PVOID *v77; // rbx
  unsigned __int16 v78; // ax
  unsigned int v79; // r12d
  unsigned int v80; // r8d
  size_t v81; // r12
  unsigned int v82; // ebx
  __int64 v83; // rdx
  char *v84; // r9
  __int64 v85; // rcx
  __int64 v86; // rbx
  __int64 v87; // rax
  __int64 v88; // rdx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-2C8h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutinea; // [rsp+20h] [rbp-2C8h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutineb; // [rsp+20h] [rbp-2C8h]
  PIRP v92; // [rsp+30h] [rbp-2B8h]
  PIRP v93; // [rsp+30h] [rbp-2B8h]
  __int64 v94; // [rsp+50h] [rbp-298h]
  unsigned int v95; // [rsp+50h] [rbp-298h]
  unsigned int v96; // [rsp+50h] [rbp-298h]
  __int64 v97; // [rsp+60h] [rbp-288h]
  NTSTATUS Status; // [rsp+80h] [rbp-268h]
  char v99; // [rsp+84h] [rbp-264h] BYREF
  char v100; // [rsp+85h] [rbp-263h]
  char v101; // [rsp+86h] [rbp-262h]
  char v102; // [rsp+87h] [rbp-261h]
  unsigned int v103; // [rsp+88h] [rbp-260h]
  char v104[4]; // [rsp+8Ch] [rbp-25Ch] BYREF
  void *Buf1[2]; // [rsp+90h] [rbp-258h] BYREF
  int v106[2]; // [rsp+A0h] [rbp-248h]
  __int64 v107[2]; // [rsp+A8h] [rbp-240h] BYREF
  __int128 v108; // [rsp+B8h] [rbp-230h]
  PVOID Bcb[2]; // [rsp+C8h] [rbp-220h] BYREF
  __int64 v110; // [rsp+D8h] [rbp-210h]
  PIRP Irp; // [rsp+E0h] [rbp-208h]
  int v112; // [rsp+E8h] [rbp-200h]
  _UNICODE_STRING LinkName; // [rsp+F0h] [rbp-1F8h] BYREF
  __int16 v114[6]; // [rsp+104h] [rbp-1E4h] BYREF
  PVOID v115; // [rsp+110h] [rbp-1D8h] BYREF
  int v116; // [rsp+118h] [rbp-1D0h] BYREF
  int v117; // [rsp+11Ch] [rbp-1CCh]
  __int64 *v118; // [rsp+120h] [rbp-1C8h]
  char *v119; // [rsp+128h] [rbp-1C0h]
  __int64 v120; // [rsp+130h] [rbp-1B8h] BYREF
  PVOID v121; // [rsp+138h] [rbp-1B0h]
  __int64 v122[2]; // [rsp+140h] [rbp-1A8h] BYREF
  _QWORD *v123; // [rsp+150h] [rbp-198h]
  struct _KTHREAD *v124; // [rsp+158h] [rbp-190h]
  __int64 v125; // [rsp+160h] [rbp-188h]
  _UNICODE_STRING FileName; // [rsp+168h] [rbp-180h] BYREF
  __int128 v127; // [rsp+178h] [rbp-170h] BYREF
  int v128[2]; // [rsp+188h] [rbp-160h] BYREF
  int v129[2]; // [rsp+190h] [rbp-158h] BYREF
  int v130; // [rsp+198h] [rbp-150h] BYREF
  PVOID v131; // [rsp+1A0h] [rbp-148h]
  struct _KTHREAD *CurrentThread; // [rsp+1A8h] [rbp-140h]
  unsigned int v133; // [rsp+1B0h] [rbp-138h]
  PVOID P[2]; // [rsp+1B8h] [rbp-130h] BYREF
  __int64 v135; // [rsp+1C8h] [rbp-120h] BYREF
  __int128 v136; // [rsp+1D0h] [rbp-118h]
  __int128 v137; // [rsp+1E0h] [rbp-108h]
  __int64 v138; // [rsp+1F0h] [rbp-F8h]
  __int64 v139; // [rsp+1F8h] [rbp-F0h]
  __int128 v140; // [rsp+200h] [rbp-E8h]
  _QWORD *Lcb; // [rsp+210h] [rbp-D8h]
  __int128 v142; // [rsp+220h] [rbp-C8h]
  _QWORD v143[14]; // [rsp+230h] [rbp-B8h] BYREF

  *(_QWORD *)v106 = a4;
  Irp = a2;
  v139 = a1;
  v138 = a3;
  v125 = a5;
  v8 = *((_QWORD *)a2 + 23);
  v9 = *(_QWORD *)(a5 + 72);
  CurrentThread = (struct _KTHREAD *)v9;
  *(_OWORD *)Buf1 = 0LL;
  v127 = 0LL;
  v131 = 0LL;
  v115 = 0LL;
  v114[0] = 0;
  v99 = 0;
  *(_QWORD *)v128 = 0LL;
  v135 = 0LL;
  v124 = *(struct _KTHREAD **)(v8 + 24);
  *(_OWORD *)v122 = 0LL;
  v120 = 0LL;
  v102 = 10;
  *(_QWORD *)v129 = 0LL;
  v10 = *(_QWORD *)(a1 + 384);
  *(_QWORD *)&LinkName.Length = v10;
  if ( v10 )
    v11 = *(_QWORD *)(v10 + 232);
  else
    v11 = 0LL;
  v100 = 0;
  memset(v143, 0, sizeof(v143));
  v123 = 0LL;
  v101 = 0;
  v12 = *(_QWORD *)(a1 + 104);
  if ( *(_DWORD *)(v8 + 16) == 11 )
  {
    v103 = **(_BYTE **)(v12 + 24) != 0;
  }
  else
  {
    v103 = **(_DWORD **)(v12 + 24);
    if ( (v103 & 0xFFFFFE04) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0xF3054u);
      return 3221225659LL;
    }
  }
  v107[1] = 0LL;
  v108 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v110 = 0LL;
  v107[0] = a1;
  v13 = *(_QWORD *)(a4 + 176);
  v107[1] = v13;
  v121 = 0LL;
  if ( (*(_DWORD *)(a5 + 4) & 2) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v14 = 995433;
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
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v17 = *(_QWORD *)(a3 + 248);
        v18 = *(_WORD *)(v17 + 6);
        if ( v18 > 0x40u || (v18 & 1) != 0 )
          v18 = 0;
        v95 = *(unsigned __int16 *)(a5 + 16) >> 1;
        McTemplateU0ppwwpiw_EtwWriteTransfer(
          v95,
          &fileinfo_c12415,
          KeGetCurrentThread(),
          a3,
          *(unsigned __int16 *)(a3 + 7936) >> 1,
          *(_QWORD *)(a3 + 7944),
          v18 >> 1,
          v17 + 32,
          v13,
          *(_QWORD *)(v13 + 8),
          v95,
          *(_QWORD *)(a5 + 24));
      }
      if ( NtfsStatusDebugFlags )
      {
        v19 = 995468;
LABEL_43:
        v25 = -1073741790;
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v19);
        return v25;
      }
      return (unsigned int)-1073741790;
    }
    if ( !v9
      || (*(_DWORD *)(v9 + 4) & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v9 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 4LL) & 0x20) != 0 )
    {
      v20 = *(_QWORD *)(v13 + 320);
      if ( v20 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 136), 1u);
        v13 = v107[1];
      }
      if ( !v11 )
        v11 = 1LL;
      v21 = TxfLinksVisibleToTransaction(a1, v13, v11, 0LL, 0);
      v13 = v107[1];
      v22 = *(_QWORD *)(v107[1] + 320);
      if ( v22 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
        v13 = v107[1];
      }
      if ( !v21 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
        {
          v23 = *(_QWORD *)(a3 + 248);
          v24 = *(_WORD *)(v23 + 6);
          if ( v24 > 0x40u || (v24 & 1) != 0 )
            v24 = 0;
          v96 = *(unsigned __int16 *)(a5 + 16) >> 1;
          LODWORD(CompletionRoutine) = *(unsigned __int16 *)(a3 + 7936) >> 1;
          McTemplateU0ppwwpiwd_EtwWriteTransfer(
            v96,
            &fileinfo_c12475,
            KeGetCurrentThread(),
            a3,
            CompletionRoutine,
            *(_QWORD *)(a3 + 7944),
            v24 >> 1,
            v23 + 32,
            *(_QWORD *)(*(_QWORD *)v106 + 176LL),
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v106 + 176LL) + 8LL),
            v96,
            *(_QWORD *)(a5 + 24),
            0);
        }
        if ( NtfsStatusDebugFlags )
        {
          v19 = 995530;
          goto LABEL_43;
        }
        return (unsigned int)-1073741790;
      }
      if ( !v124 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v14 = 995541;
          goto LABEL_52;
        }
        return 3221225485LL;
      }
    }
    if ( v9 )
      *((_QWORD *)&v108 + 1) = *(_QWORD *)(v9 + 24);
    if ( (*(_DWORD *)(v13 + 4) & 0x100) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v14 = 995559;
        goto LABEL_52;
      }
      return 3221225485LL;
    }
    v26 = Irp;
    if ( byte_1C00A45EA || NtfsEffectiveMode((__int64)Irp) != 1 || (*(_WORD *)(a5 + 104) & 0x310) != 0 )
    {
      v31 = *(_QWORD *)v106;
    }
    else
    {
      v130 = 0;
      v116 = 0;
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
      v28 = *(_QWORD *)(a1 + 384);
      if ( v28 )
        v29 = *(_QWORD *)(v28 + 232);
      else
        v29 = 0LL;
      FileObjectGenericMapping = IoGetFileObjectGenericMapping();
      v31 = *(_QWORD *)v106;
      if ( !(unsigned __int8)TxfAccessCheck(
                               a1,
                               v29,
                               *(_QWORD **)(*(_QWORD *)v106 + 176LL),
                               *(_QWORD *)(a1 + 200),
                               0,
                               0,
                               0x100u,
                               0,
                               0LL,
                               (unsigned __int64)FileObjectGenericMapping,
                               1,
                               (__int64)&v130,
                               0LL,
                               &v116,
                               0LL) )
      {
        if ( NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryHardLinkWithNoAccessFailed(a3);
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
        {
          v32 = *(_QWORD *)(a3 + 248);
          v33 = *(_WORD *)(v32 + 6);
          if ( v33 > 0x40u || (v33 & 1) != 0 )
            v33 = 0;
          LODWORD(v97) = v116;
          LODWORD(v94) = *(unsigned __int16 *)(a5 + 16) >> 1;
          LODWORD(v92) = v33 >> 1;
          LODWORD(CompletionRoutinea) = *(unsigned __int16 *)(a3 + 7936) >> 1;
          McTemplateU0ppwwpiwd_EtwWriteTransfer(
            (unsigned int)v94,
            &fileinfo_c12572,
            KeGetCurrentThread(),
            a3,
            CompletionRoutinea,
            *(_QWORD *)(a3 + 7944),
            v92,
            v32 + 32,
            *(_QWORD *)(*(_QWORD *)v106 + 176LL),
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v106 + 176LL) + 8LL),
            v94,
            *(_QWORD *)(a5 + 24),
            v97);
        }
        if ( NtfsStatusDebugFlags )
        {
          v19 = 995626;
          goto LABEL_43;
        }
        return (unsigned int)-1073741790;
      }
      v26 = Irp;
    }
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
      return NtfsPostRequest((_DWORD *)a1, (__int64)v26, 0, 0);
    if ( (*(_DWORD *)(a5 + 4) & 8) == 0 && **(_WORD **)(a5 + 24) == 92 )
      BYTE1(Bcb[1]) |= 1u;
    *(_DWORD *)(a1 + 280) = *(_DWORD *)(a5 + 100);
    v34 = *(_QWORD *)(v31 + 176);
    v35 = *(_QWORD *)(v34 + 288);
    if ( v35 && *(_DWORD *)(v35 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v34, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsFindTargetElements(a1, (__int64)v124, *((__int64 *)&v108 + 1), v128, &v135, &v127, Buf1);
    if ( LOWORD(Buf1[0]) > 0x1FEu || !NtfsIsFileNameValid((unsigned __int16 *)Buf1, 0) )
    {
      v25 = -1073741773;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_98;
      v41 = 995697;
      goto LABEL_97;
    }
    v36 = *(_QWORD *)v128;
    v37 = (__int64 *)(*(_QWORD *)v128 + 176LL);
    v118 = (__int64 *)(*(_QWORD *)v128 + 176LL);
    v38 = *(_QWORD *)(*(_QWORD *)v128 + 176LL);
    if ( (*(_DWORD *)(v38 + 4) & 0x100) != 0 && *(_QWORD *)v128 != *(_QWORD *)(a3 + 32) )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v39 = *(_QWORD *)(a3 + 248);
        v40 = *(unsigned __int16 *)(v39 + 6);
        if ( v40 > 0x40 || (v40 & 1) != 0 )
          v40 = 0;
        v103 = v40;
        *(_QWORD *)&v136 = (unsigned __int16)v40;
        *((_QWORD *)&v136 + 1) = v39 + 32;
        v140 = v136;
        CurrentThread = KeGetCurrentThread();
        LODWORD(v94) = LOWORD(Buf1[0]) >> 1;
        LODWORD(v93) = (unsigned __int16)v40 >> 1;
        LODWORD(CompletionRoutineb) = *(unsigned __int16 *)(a3 + 7936) >> 1;
        McTemplateU0ppwwpiw_EtwWriteTransfer(
          (unsigned int)v94,
          &fileinfo_c12668,
          CurrentThread,
          a3,
          CompletionRoutineb,
          *(_QWORD *)(a3 + 7944),
          v93,
          v39 + 32,
          v38,
          *(_QWORD *)(v38 + 8),
          v94,
          Buf1[1]);
      }
      v25 = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_98;
      v41 = 995721;
      goto LABEL_97;
    }
    if ( *(int *)(v38 + 176) < 0 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v38 + 312) + 132LL), 4, 4)
        || (int)TxfConvertMungedNameToTxfFileId(0LL, Buf1, 0LL) < 0 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
        {
          v42 = *(_QWORD *)(a3 + 248);
          v43 = *(unsigned __int16 *)(v42 + 6);
          if ( v43 > 0x40 || (v43 & 1) != 0 )
            v43 = 0;
          v106[0] = v43;
          *(_QWORD *)&v137 = (unsigned __int16)v43;
          *((_QWORD *)&v137 + 1) = v42 + 32;
          v142 = v137;
          v124 = KeGetCurrentThread();
          LODWORD(v97) = *(_DWORD *)(*(_QWORD *)(*v118 + 312) + 132LL);
          LODWORD(v94) = LOWORD(Buf1[0]) >> 1;
          LODWORD(v93) = (unsigned __int16)v43 >> 1;
          LODWORD(CompletionRoutineb) = *(unsigned __int16 *)(a3 + 7936) >> 1;
          McTemplateU0ppwwpiwd_EtwWriteTransfer(
            (unsigned int)v94,
            &fileinfo_c12694,
            v124,
            a3,
            CompletionRoutineb,
            *(_QWORD *)(a3 + 7944),
            v93,
            v42 + 32,
            *v118,
            *(_QWORD *)(*v118 + 8),
            v94,
            Buf1[1],
            v97);
        }
        v25 = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_98;
        v41 = 995748;
        goto LABEL_97;
      }
      v36 = *(_QWORD *)v128;
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v36, 0);
    if ( *(_QWORD *)&LinkName.Length )
    {
      if ( v36 == *((_QWORD *)&v108 + 1) )
        goto LABEL_107;
      TxfPrepareFileForTxfLogging(a1, 0LL, 0, 1, 0);
    }
    if ( v36 != *((_QWORD *)&v108 + 1) )
    {
      BYTE2(Bcb[1]) |= 0x10u;
      if ( (*(_DWORD *)(*v37 + 176) & 0x400) != 0 )
      {
        CurrentFileInfo = TxfGetCurrentFileInfo(a1, *v37, 0, 0, 0LL);
        if ( !RtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
        {
          v25 = -1073741183;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_98;
          v41 = 995840;
          goto LABEL_97;
        }
      }
      goto LABEL_120;
    }
LABEL_107:
    if ( LOWORD(Buf1[0]) == *((_WORD *)CurrentThread + 36)
      && !memcmp(Buf1[1], *((const void **)CurrentThread + 10), LOWORD(Buf1[0])) )
    {
      if ( (v103 & 1) == 0 )
      {
        v25 = -1073741771;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_98;
        v41 = 995809;
LABEL_97:
        NtfsStatusTraceAndDebugInternal(0LL, v25, v41);
LABEL_98:
        Status = v25;
LABEL_263:
        NtfsRenameCleanup((__int64)v107);
        if ( v121 )
          ExFreePoolWithTag(v121, 0);
        if ( v131 )
          ExFreePoolWithTag(v131, 0);
        if ( v115 )
          ExFreePoolWithTag(v115, 0);
        if ( SLOBYTE(Bcb[1]) < 0 )
        {
          ExAcquirePushLockSharedEx(a3 + 656, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v108 + 28));
          ExReleasePushLockEx(a3 + 656, 0LL);
          v25 = Status;
        }
        if ( v123 == v143 && (_QWORD *)v143[3] != &v143[7] )
          ExFreePoolWithTag((PVOID)v143[3], 0);
        if ( v25 != 259 && ((__int64)Bcb[1] & 8) != 0 )
          NtfsTeardownStructures(a1, v108, 0LL);
        return v25;
      }
LABEL_140:
      v25 = 0;
      Status = 0;
      goto LABEL_263;
    }
LABEL_120:
    if ( !*(_WORD *)(v36 + 640) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *v37, v36, 0, 0LL, 0LL, (_OWORD *)(v36 + 640));
    if ( *(_WORD *)(v107[1] + 190) >= 0x400u )
    {
      v25 = -1073741211;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_98;
      v41 = 995862;
      goto LABEL_97;
    }
    v45 = *(_DWORD *)(a5 + 4);
    v46 = (v45 & 1) != 0 && ((v45 & 0x4000000) != 0 || (*(_DWORD *)(*v37 + 16) & 0x400) == 0);
    v47 = NtfsLookupEntry(a1, v36, v46, (unsigned __int16 *)Buf1, &v115, v114, 0LL, v129, Bcb, 0LL);
    LOBYTE(Bcb[1]) ^= (LOBYTE(Bcb[1]) ^ (32 * v47)) & 0x20;
    v25 = TxfCheckTargetForRename(a1, (__int64)Buf1, v36);
    Status = v25;
    if ( v25 )
      goto LABEL_263;
    if ( ((__int64)Bcb[1] & 0x20) != 0 )
    {
      v48 = *(_QWORD **)v129;
      v49 = *(_QWORD *)v129 + 16LL;
      if ( (v103 & 1) == 0 )
      {
        v25 = -1073741771;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_98;
        v41 = 995924;
        goto LABEL_97;
      }
      if ( (unsigned __int8)NtfsCheckLinkForNewLink(
                              v107[1],
                              v129[0] + 16,
                              **(_QWORD **)v129,
                              (unsigned int)Buf1,
                              (__int64)&Bcb[1]) )
        goto LABEL_140;
      v102 = *(_BYTE *)(v49 + 65);
      if ( (BYTE1(Bcb[1]) & 1) != 0 )
      {
        v50 = *(unsigned __int16 *)(*((_QWORD *)&v108 + 1) + 640LL) + LOWORD(Buf1[0]) + 2;
        v133 = v50;
        if ( v50 > 0xFFFE )
        {
          v25 = -1073741562;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_98;
          v41 = 995995;
          goto LABEL_97;
        }
        LOWORD(v120) = v50;
        WORD1(v120) = v50;
        *(_QWORD *)&v140 = (unsigned __int16)v50;
        v51 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v50, 0x4646744Eu);
        v121 = v51;
        memmove(
          v51,
          *(const void **)(*((_QWORD *)&v108 + 1) + 648LL),
          *(unsigned __int16 *)(*((_QWORD *)&v108 + 1) + 640LL));
        v52 = *(unsigned __int16 *)(*((_QWORD *)&v108 + 1) + 640LL);
        v53 = &v51[v52];
        v119 = &v51[v52];
        if ( (_WORD)v52 == 2 )
        {
          LOWORD(v120) = v140 - 2;
        }
        else
        {
          *(_WORD *)v53 = 92;
          v53 += 2;
          v119 = v53;
        }
        v122[1] = (__int64)v53;
        v48 = *(_QWORD **)v129;
        v54 = (unsigned __int16)Buf1[0];
      }
      else
      {
        v53 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), LOWORD(Buf1[0]), 0x4646744Eu);
        v122[1] = (__int64)v53;
        v121 = v53;
        v54 = (unsigned __int16)Buf1[0];
        WORD1(v122[0]) = Buf1[0];
        LOWORD(v120) = Buf1[0];
      }
      WORD1(v122[0]) = v54;
      LOWORD(v122[0]) = v54;
      memmove(v53, (const void *)(v49 + 66), v54);
      if ( (BYTE1(Bcb[1]) & 2) != 0 )
      {
        if ( *(_QWORD *)&LinkName.Length )
        {
          v104[0] = 1;
          v100 = 1;
          Lcb = NtfsCreateLcb(a1, v36, v107[1], (const void **)v122, *(_BYTE *)(v49 + 65), (__int64)v104);
          v55 = TxfPrepareFileForPotentialTxLinkDelete(a1);
          v25 = v55;
          Status = v55;
          if ( v55 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v55 < 0xFFFFFFED
              && v55 != -1073741802
              && (unsigned int)(v55 + 2147483643) > 1
              && v55 != -1073741807
              && v55 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v55, 0xF330Eu);
            }
            ExRaiseStatus(Status);
          }
          v123 = v143;
          v143[1] = &v143[4];
          v143[3] = &v143[7];
          LODWORD(v143[0]) = 1572864;
          LODWORD(v143[2]) = 3407872;
          v101 = *(_BYTE *)(*((_QWORD *)CurrentThread + 24) + 65LL);
          TxfRemoveLink(a1, 0LL);
        }
        else
        {
          NtfsRemoveLink(a1, v107[1], v36, (const void **)v122, 0LL, 0LL);
          ++WORD2(Bcb[1]);
        }
        *(_DWORD *)(v107[1] + 4) &= ~0x4000u;
        *(_QWORD *)&v108 = v107[1];
      }
      else
      {
        v25 = NtfsRemoveSupersededTarget(
                a1,
                *(__int64 *)&LinkName.Length,
                v36,
                v48,
                v49,
                v107[1],
                Irp,
                v125,
                (v103 & 2) != 0,
                (v103 & 0x40) != 0,
                (const void **)v122,
                (__int64)v107);
        Status = v25;
        if ( v25 )
          goto LABEL_263;
      }
    }
    if ( v135 && (*(_DWORD *)(v135 + 4) & 8) != 0 || (BYTE1(Bcb[1]) & 1) != 0 && !*((_QWORD *)&v127 + 1) )
    {
      v56 = *(unsigned __int16 *)(v36 + 640) + LOWORD(Buf1[0]) + 2;
      v133 = v56;
      if ( v56 > 0xFFFE )
      {
        v25 = -1073741562;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_98;
        v41 = 996169;
        goto LABEL_97;
      }
      LOWORD(v127) = v56;
      WORD1(v127) = v56;
      v57 = v56;
      v58 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v56, 0x4646744Eu);
      *((_QWORD *)&v127 + 1) = v58;
      v131 = v58;
      memmove(v58, *(const void **)(v36 + 648), *(unsigned __int16 *)(v36 + 640));
      v59 = *(unsigned __int16 *)(v36 + 640);
      v60 = &v58[v59];
      v119 = &v58[v59];
      if ( (_WORD)v59 == 2 )
      {
        LOWORD(v127) = v57 - 2;
      }
      else
      {
        *(_WORD *)v60 = 92;
        v60 += 2;
        v119 = v60;
      }
      memmove(v60, Buf1[1], LOWORD(Buf1[0]));
    }
    if ( Bcb[0] )
    {
      CcUnpinData(Bcb[0]);
      Bcb[0] = 0LL;
    }
    v61 = v125;
    v62 = v118;
    NtfsCheckIndexForAddOrDelete(a1, (__int64)Irp, (_QWORD *)*v118, 2u, v125);
    NtfsUpdateFileTimestampsForChange(*(_QWORD *)(*(_QWORD *)v106 + 176LL), v61, 0x400000);
    NtfsAddLink(a1, 0LL, 0, v36, v107[1], (__int64)v115, 0LL, &v99, 0LL, 0LL, 0LL, 0LL);
    if ( *(_QWORD *)&LinkName.Length )
    {
      v64 = *(_DWORD *)(v61 + 4);
      if ( v100 )
      {
        v66 = (v64 & 1) != 0 && ((v64 & 0x4000000) != 0 || (*(_DWORD *)(*v62 + 16) & 0x400) == 0);
        TxfAddLinkForRename(a1, DWORD2(v108), v36, (_DWORD)v115, v101, v99, (__int64)v123, 0LL, 0LL, v66, v107[1]);
      }
      else
      {
        v65 = (v64 & 1) != 0 && ((v64 & 0x4000000) != 0 || (*(_DWORD *)(*v62 + 16) & 0x400) == 0);
        LOBYTE(v63) = v99;
        TxfAddHardLink(a1, v36, (_DWORD)v115, v63, 0LL, 0LL, v65, v107[1]);
      }
    }
    if ( v36 != *((_QWORD *)&v108 + 1) && *(_BYTE *)(*v62 + 38) != *(_BYTE *)(v107[1] + 38) && (v103 & 8) == 0 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a3 + 10512), 1u);
      BYTE2(Bcb[1]) |= 0x40u;
      v67 = *(unsigned __int8 *)(v107[1] + 38);
      v68 = 0;
      if ( !(_BYTE)v67 || (v69 = *(_QWORD *)(a3 + 8 * v67 + 10728)) == 0 || (*(_DWORD *)(v69 + 4) & 0x40) == 0 )
      {
        v70 = *(unsigned __int8 *)(*v118 + 38);
        if ( !(_BYTE)v70 || (v71 = *(_QWORD *)(a3 + 8 * v70 + 10728)) == 0 || (*(_DWORD *)(v71 + 4) & 0x80u) == 0 )
        {
          v112 = 0;
          if ( (v103 & 0x10) != 0 )
            v68 = 1;
          v112 = v68;
          if ( (v103 & 0x20) != 0 )
          {
            v68 |= 2u;
            v112 = v68;
          }
          if ( (v103 & 0x80u) != 0 )
          {
            v68 |= 4u;
            v112 = v68;
          }
          if ( (v103 & 0x100) != 0 )
          {
            v68 |= 8u;
            v112 = v68;
          }
          v25 = NtfsChangeStorageReserveId(a1, (_DWORD)Irp, v107[1], v61, v70, v68);
          Status = v25;
          if ( v25 )
            goto LABEL_263;
        }
      }
      ExReleaseResourceLite((PERESOURCE)(a3 + 10512));
      BYTE2(Bcb[1]) &= ~0x40u;
      v62 = v118;
    }
    --WORD2(Bcb[1]);
    NtfsUpdateFcbTimestamps(*v62, -1610612720);
    if ( (BYTE1(Bcb[1]) & 2) != 0 )
      NtfsReplaceLinkInDir(a1, v36, v107[1], (unsigned int)Buf1, v99, (__int64)v122, v102);
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryHardLink(a3, Buf1, v124, 0LL);
    if ( (BYTE1(Bcb[1]) & 1) == 0 )
    {
LABEL_226:
      v74 = *(_QWORD *)v106;
      if ( (*(_DWORD *)(a3 + 4) & 0x80000) != 0 )
      {
        v75 = v115;
        if ( (*((_BYTE *)v115 + 65) & 3) == 2 )
          v75 = 0LL;
        NtfsPostUsnChangeWithOverrideOption(a1, v106[0], 0LL, 0LL, (__int64)v75);
        if ( *(_QWORD *)(a1 + 248) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          *(_DWORD *)(*(_QWORD *)(v74 + 176) + 4LL) &= ~0x4000u;
        }
      }
      FsRtlCheckOplockEx((POPLOCK)(v36 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
      *(_WORD *)(v107[1] + 190) -= WORD2(Bcb[1]);
      *(_WORD *)(v107[1] + 188) -= WORD2(Bcb[1]);
      if ( (_QWORD)v108 && !*(_WORD *)(v108 + 188) && *(_QWORD *)(v108 + 120) )
        NtfsDereferenceQuotaControlBlock(a3, v108 + 120, 0LL);
      v76 = v107[1];
      if ( !*(_QWORD *)(v107[1] + 208) )
      {
        NtfsLoadSecurityDescriptor(a1, v107[1]);
        v76 = v107[1];
      }
      v118 = (__int64 *)(*(_QWORD *)(v76 + 208) + 28LL);
      if ( !SeAuditingHardLinkEventsWithContext(1u, v118, 0LL) )
        goto LABEL_263;
      P[0] = 0LL;
      *(_QWORD *)&FileName.Length = 0LL;
      *(_QWORD *)&LinkName.Length = 0LL;
      LODWORD(Irp) = 0;
      P[1] = 0LL;
      FileName.Buffer = 0LL;
      LinkName.Buffer = 0LL;
      v77 = (PVOID *)(v61 + 16);
      v78 = *(_WORD *)v77;
      if ( !*(_WORD *)v77 )
      {
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v74 + 176), 0LL, 0, 0LL, 0LL, P);
        v77 = P;
        v78 = (unsigned __int16)P[0];
      }
      v125 = (__int64)v77;
      v79 = *(unsigned __int16 *)(a3 + 7920) + v78;
      LODWORD(Irp) = v79;
      if ( v79 <= 0xFFFE )
      {
        FileName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v79, 0x4646744Eu);
        FileName.MaximumLength = v79;
        FileName.Length = v79;
        memmove(FileName.Buffer, *(const void **)(a3 + 7928), *(unsigned __int16 *)(a3 + 7920));
        memmove((char *)FileName.Buffer + *(unsigned __int16 *)(a3 + 7920), v77[1], *(unsigned __int16 *)v77);
        v81 = LOWORD(Buf1[0]);
        v82 = *(unsigned __int16 *)(a3 + 7920) + 2 + LOWORD(Buf1[0]) + *(unsigned __int16 *)(v36 + 640);
        LODWORD(Irp) = v82;
        if ( v82 <= 0xFFFE )
        {
          LinkName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v82, 0x4646744Eu);
          LinkName.MaximumLength = v82;
          LinkName.Length = v82;
          memmove(LinkName.Buffer, *(const void **)(a3 + 7928), *(unsigned __int16 *)(a3 + 7920));
          memmove(
            (char *)LinkName.Buffer + *(unsigned __int16 *)(a3 + 7920),
            *(const void **)(v36 + 648),
            *(unsigned __int16 *)(v36 + 640));
          v83 = *(unsigned __int16 *)(v36 + 640);
          v84 = (char *)LinkName.Buffer + v83 + *(unsigned __int16 *)(a3 + 7920);
          v119 = v84;
          if ( (_WORD)v83 == 2 )
          {
            LinkName.Length -= 2;
          }
          else
          {
            *(_WORD *)v84 = 92;
            v84 += 2;
            v119 = v84;
          }
          memmove(v84, Buf1[1], v81);
          v86 = *(_QWORD *)v106;
          v87 = *(_QWORD *)(*(_QWORD *)v106 + 512LL);
          if ( v87 && (v88 = *(_QWORD *)(*(_QWORD *)(v87 + 64) + 24LL)) != 0 )
          {
            TxfSetupTransactionForAuditing(v85, v88);
            SeAuditHardLinkCreationWithTransaction(
              &FileName,
              &LinkName,
              1u,
              (GUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v86 + 512) + 64LL) + 24LL) + 256LL));
          }
          else
          {
            SeAuditHardLinkCreation(&FileName, &LinkName, 1u);
          }
          goto LABEL_255;
        }
        v25 = -1073741562;
        if ( NtfsStatusDebugFlags )
        {
          v80 = 996597;
          goto LABEL_243;
        }
      }
      else
      {
        v25 = -1073741562;
        if ( NtfsStatusDebugFlags )
        {
          v80 = 996584;
LABEL_243:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, v80);
        }
      }
      Status = -1073741562;
LABEL_255:
      if ( P[1] )
        ExFreePoolWithTag(P[1], 0);
      if ( LinkName.Buffer )
        ExFreePoolWithTag(LinkName.Buffer, 0);
      if ( FileName.Buffer )
        ExFreePoolWithTag(FileName.Buffer, 0);
      goto LABEL_263;
    }
    v72 = 0;
    v117 = 0;
    v73 = 0;
    if ( (BYTE1(Bcb[1]) & 4) != 0 )
    {
      if ( (BYTE1(Bcb[1]) & 2) != 0 )
        goto LABEL_224;
      v72 = 508;
      v73 = 3;
    }
    else
    {
      if ( ((__int64)Bcb[1] & 0x20) != 0 )
        NtfsReportDirNotify(
          a1,
          v36,
          a3,
          (unsigned int)&v120,
          (unsigned __int16)v120 - LOWORD(v122[0]),
          0LL,
          ((*(_DWORD *)(v108 + 176) & 0x10000000) != 0) + 1,
          2,
          *v62,
          v108);
      v72 = 1;
      v73 = 1;
    }
    v117 = v72;
LABEL_224:
    if ( v72 )
      NtfsReportDirNotify(
        a1,
        v36,
        a3,
        (unsigned int)&v127,
        (unsigned __int16)v127 - LOWORD(Buf1[0]),
        0LL,
        v72,
        v73,
        *v62,
        v107[1]);
    goto LABEL_226;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BA, 0xF3076u);
  return 3221225658LL;
}
