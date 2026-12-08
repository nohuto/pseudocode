/*
 * XREFs of NtfsSetLinkInfo
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppwwpiw_EtwWriteTransfer
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer
 *     memcmp
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddLink
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsChangeStorageReserveId
 *     NtfsCheckIndexForAddOrDelete
 *     NtfsCheckLinkForNewLink
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCreateLcb
 *     NtfsDereferenceQuotaControlBlock
 *     NtfsEffectiveMode
 *     NtfsFindTargetElements
 *     NtfsIsFileNameValid
 *     NtfsLoadSecurityDescriptor
 *     NtfsLookupEntry
 *     NtfsPostRequest
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRemoveLink
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameCleanup
 *     NtfsReplaceLinkInDir
 *     NtfsReportDirNotify
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTelemetryGuard
 *     NtfsTelemetryHardLink
 *     NtfsTelemetryHardLinkWithNoAccessFailed
 *     NtfsUpdateFcbTimestamps
 *     NtfsUpdateFileTimestampsForChange
 *     TxfAccessCheck
 *     TxfAddHardLink
 *     TxfAddLinkForRename
 *     TxfCheckTargetForRename
 *     TxfConvertMungedNameToTxfFileId
 *     TxfGetCurrentFileInfo
 *     TxfLinksVisibleToTransaction
 *     TxfPrepareFileForPotentialTxLinkDelete
 *     TxfPrepareFileForTxfLogging
 *     TxfRemoveLink
 *     TxfSetupTransactionForAuditing
 */

__int64 __fastcall NtfsSetLinkInfo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 v9; // r12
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
  _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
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
  unsigned int v45; // r8d
  __int64 v46; // rdx
  unsigned int v47; // eax
  unsigned __int16 v48; // cx
  ULONG CurrentFileInfo; // eax
  int v50; // eax
  unsigned __int8 v51; // r8
  char v52; // al
  __int64 v53; // rbx
  int v54; // ecx
  unsigned int v55; // r12d
  char *v56; // rbx
  __int64 v57; // rdx
  char *v58; // rax
  unsigned __int16 v59; // cx
  int v60; // eax
  unsigned int v61; // r12d
  char *v62; // rbx
  __int64 v63; // rcx
  char *v64; // rax
  __int64 v65; // rbx
  __int64 *v66; // r12
  int v67; // ecx
  BOOL v68; // ecx
  BOOL v69; // ecx
  __int64 v70; // rax
  int v71; // edx
  __int64 v72; // rcx
  __int64 v73; // r8
  __int64 v74; // rcx
  int v75; // edx
  int v76; // r8d
  __int64 v77; // r12
  __int64 *v78; // rcx
  __int64 v79; // rdx
  PVOID *v80; // rbx
  unsigned __int16 v81; // ax
  unsigned int v82; // r12d
  unsigned int v83; // r8d
  size_t v84; // r12
  unsigned int v85; // ebx
  __int64 v86; // rdx
  char *v87; // r9
  __int64 v88; // rcx
  __int64 v89; // rbx
  __int64 v90; // rax
  __int64 v91; // rdx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-2D8h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutinea; // [rsp+20h] [rbp-2D8h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutineb; // [rsp+20h] [rbp-2D8h]
  PIRP v95; // [rsp+30h] [rbp-2C8h]
  PIRP v96; // [rsp+30h] [rbp-2C8h]
  __int64 v97; // [rsp+50h] [rbp-2A8h]
  unsigned int v98; // [rsp+50h] [rbp-2A8h]
  unsigned int v99; // [rsp+50h] [rbp-2A8h]
  __int64 v100; // [rsp+60h] [rbp-298h]
  NTSTATUS Status; // [rsp+80h] [rbp-278h]
  char v102; // [rsp+84h] [rbp-274h] BYREF
  char v103; // [rsp+85h] [rbp-273h]
  char v104; // [rsp+86h] [rbp-272h]
  char v105; // [rsp+87h] [rbp-271h]
  int v106; // [rsp+88h] [rbp-270h]
  char v107[4]; // [rsp+8Ch] [rbp-26Ch] BYREF
  void *Buf1[2]; // [rsp+90h] [rbp-268h] BYREF
  __int64 v109; // [rsp+A0h] [rbp-258h]
  __int64 v110[2]; // [rsp+A8h] [rbp-250h] BYREF
  __int128 v111; // [rsp+B8h] [rbp-240h]
  PVOID Bcb[2]; // [rsp+C8h] [rbp-230h] BYREF
  __int64 v113; // [rsp+D8h] [rbp-220h]
  PIRP Irp; // [rsp+E0h] [rbp-218h]
  int v115; // [rsp+E8h] [rbp-210h]
  UNICODE_STRING LinkName; // [rsp+F0h] [rbp-208h] BYREF
  __int16 v117[6]; // [rsp+104h] [rbp-1F4h] BYREF
  PVOID v118; // [rsp+110h] [rbp-1E8h] BYREF
  int v119; // [rsp+118h] [rbp-1E0h] BYREF
  int v120; // [rsp+11Ch] [rbp-1DCh]
  char *v121; // [rsp+120h] [rbp-1D8h]
  __int64 v122; // [rsp+128h] [rbp-1D0h] BYREF
  PVOID v123; // [rsp+130h] [rbp-1C8h]
  __int64 v124[2]; // [rsp+138h] [rbp-1C0h] BYREF
  unsigned __int16 *v125; // [rsp+148h] [rbp-1B0h]
  __int64 v126; // [rsp+150h] [rbp-1A8h]
  __int64 *CurrentThread; // [rsp+158h] [rbp-1A0h]
  _FILE_OBJECT *FileObject; // [rsp+160h] [rbp-198h]
  UNICODE_STRING FileName; // [rsp+168h] [rbp-190h] BYREF
  __int128 v130; // [rsp+178h] [rbp-180h] BYREF
  __int64 v131; // [rsp+188h] [rbp-170h]
  __int64 v132; // [rsp+190h] [rbp-168h]
  int v133[2]; // [rsp+198h] [rbp-160h] BYREF
  int v134; // [rsp+1A0h] [rbp-158h] BYREF
  unsigned int v135; // [rsp+1A4h] [rbp-154h]
  int v136[2]; // [rsp+1A8h] [rbp-150h] BYREF
  PVOID v137; // [rsp+1B0h] [rbp-148h]
  __int64 v138; // [rsp+1B8h] [rbp-140h]
  PVOID P[2]; // [rsp+1C0h] [rbp-138h] BYREF
  __int64 v140; // [rsp+1D0h] [rbp-128h] BYREF
  __int128 v141; // [rsp+1E0h] [rbp-118h]
  __int128 v142; // [rsp+1F0h] [rbp-108h]
  __int64 v143; // [rsp+200h] [rbp-F8h]
  __int64 v144[2]; // [rsp+210h] [rbp-E8h]
  __int64 **Lcb; // [rsp+220h] [rbp-D8h]
  __int128 v146; // [rsp+230h] [rbp-C8h]
  _QWORD v147[14]; // [rsp+240h] [rbp-B8h] BYREF

  v109 = a4;
  Irp = a2;
  v131 = a1;
  v143 = a3;
  v126 = a5;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v9 = *(_QWORD *)(a5 + 72);
  v138 = v9;
  *(_OWORD *)Buf1 = 0LL;
  v130 = 0LL;
  v137 = 0LL;
  v118 = 0LL;
  v117[0] = 0;
  v102 = 0;
  *(_QWORD *)v136 = 0LL;
  v140 = 0LL;
  FileObject = CurrentStackLocation->Parameters.SetFile.FileObject;
  *(_OWORD *)v124 = 0LL;
  v122 = 0LL;
  v105 = 10;
  *(_QWORD *)v133 = 0LL;
  v10 = *(_QWORD *)(a1 + 392);
  *(_QWORD *)&LinkName.Length = v10;
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 232);
  }
  else
  {
    v11 = 0LL;
  }
  v103 = 0;
  memset(v147, 0, sizeof(v147));
  v125 = 0LL;
  v104 = 0;
  v12 = *(_QWORD *)(a1 + 104);
  if ( CurrentStackLocation->Parameters.Create.Options == 11 )
  {
    v106 = **(_BYTE **)(v12 + 24) != 0;
  }
  else
  {
    v106 = **(_DWORD **)(v12 + 24);
    if ( (v106 & 0xFFFFFE04) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0xF3047u);
      }
      return 3221225659LL;
    }
  }
  v110[1] = 0LL;
  v111 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v113 = 0LL;
  v110[0] = a1;
  v13 = *(_QWORD *)(a4 + 176);
  v110[1] = v13;
  v123 = 0LL;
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
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v17 = *(_QWORD *)(a3 + 248);
        v18 = *(_WORD *)(v17 + 6);
        if ( v18 > 0x40u || (v18 & 1) != 0 )
        {
          v18 = 0;
        }
        v132 = v17 + 32;
        v98 = *(unsigned __int16 *)(a5 + 16) >> 1;
        McTemplateU0ppwwpiw_EtwWriteTransfer(
          v98,
          &fileinfo_c12402,
          KeGetCurrentThread(),
          a3,
          *(unsigned __int16 *)(a3 + 7952) >> 1,
          *(_QWORD *)(a3 + 7960),
          v18 >> 1,
          v17 + 32,
          v13,
          *(_QWORD *)(v13 + 8),
          v98,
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
      || (*(_DWORD *)(v9 + 4) & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v9 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 4LL) & 0x20) != 0 )
    {
      v20 = *(_QWORD *)(v13 + 328);
      if ( v20 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 136), 1u);
        v13 = v110[1];
      }
      if ( !v11 )
      {
        v11 = 1LL;
      }
      v21 = TxfLinksVisibleToTransaction(a1, v13, v11, 0LL, 0);
      v13 = v110[1];
      v22 = *(_QWORD *)(v110[1] + 328);
      if ( v22 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
        v13 = v110[1];
      }
      if ( !v21 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
        {
          v23 = *(_QWORD *)(a3 + 248);
          v24 = *(_WORD *)(v23 + 6);
          if ( v24 > 0x40u || (v24 & 1) != 0 )
          {
            v24 = 0;
          }
          v132 = v23 + 32;
          v99 = *(unsigned __int16 *)(a5 + 16) >> 1;
          LODWORD(CompletionRoutine) = *(unsigned __int16 *)(a3 + 7952) >> 1;
          McTemplateU0ppwwpiwd_EtwWriteTransfer(
            v99,
            &fileinfo_c12462,
            KeGetCurrentThread(),
            a3,
            CompletionRoutine,
            *(_QWORD *)(a3 + 7960),
            v24 >> 1,
            v23 + 32,
            *(_QWORD *)(v109 + 176),
            *(_QWORD *)(*(_QWORD *)(v109 + 176) + 8LL),
            v99,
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
      if ( !FileObject )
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
    {
      *((_QWORD *)&v111 + 1) = *(_QWORD *)(v9 + 24);
    }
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
    if ( byte_1C00A85D2 || NtfsEffectiveMode(Irp) != 1 || (*(_WORD *)(a5 + 104) & 0x310) != 0 )
    {
      v31 = v109;
    }
    else
    {
      v134 = 0;
      v119 = 0;
      if ( (*(_DWORD *)(a1 + 12) & 0x20) == 0 )
      {
        PoolWithTag = (_SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, 'FFtN');
        *(_QWORD *)(a1 + 200) = PoolWithTag;
        *(_DWORD *)(a1 + 12) |= 0x20u;
        SeCaptureSubjectContext(PoolWithTag);
      }
      v28 = *(_QWORD *)(a1 + 392);
      if ( v28 )
      {
        v29 = *(_QWORD *)(v28 + 232);
      }
      else
      {
        v29 = 0LL;
      }
      FileObjectGenericMapping = IoGetFileObjectGenericMapping();
      v31 = v109;
      if ( !(unsigned __int8)TxfAccessCheck(
                               (_LIST_ENTRY *)a1,
                               v29,
                               *(_QWORD *)(v109 + 176),
                               *(_QWORD *)(a1 + 200),
                               0,
                               0,
                               0x100u,
                               0,
                               0LL,
                               (__int64)FileObjectGenericMapping,
                               1,
                               (__int64)&v134,
                               0LL,
                               (__int64)&v119,
                               0LL) )
      {
        if ( NtfsTelemetryGuard(0x200u) )
        {
          NtfsTelemetryHardLinkWithNoAccessFailed(a3);
        }
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
        {
          v32 = *(_QWORD *)(a3 + 248);
          v33 = *(_WORD *)(v32 + 6);
          if ( v33 > 0x40u || (v33 & 1) != 0 )
          {
            v33 = 0;
          }
          v132 = v32 + 32;
          LODWORD(v100) = v119;
          LODWORD(v97) = *(unsigned __int16 *)(a5 + 16) >> 1;
          LODWORD(v95) = v33 >> 1;
          LODWORD(CompletionRoutinea) = *(unsigned __int16 *)(a3 + 7952) >> 1;
          McTemplateU0ppwwpiwd_EtwWriteTransfer(
            (unsigned int)v97,
            &fileinfo_c12559,
            KeGetCurrentThread(),
            a3,
            CompletionRoutinea,
            *(_QWORD *)(a3 + 7960),
            v95,
            v32 + 32,
            *(_QWORD *)(v109 + 176),
            *(_QWORD *)(*(_QWORD *)(v109 + 176) + 8LL),
            v97,
            *(_QWORD *)(a5 + 24),
            v100);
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
    {
      return NtfsPostRequest((char *)a1, v26, 0, 0);
    }
    if ( (*(_DWORD *)(a5 + 4) & 8) == 0 && **(_WORD **)(a5 + 24) == 92 )
    {
      BYTE1(Bcb[1]) |= 1u;
    }
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
    v34 = *(_QWORD *)(v31 + 176);
    v35 = *(_QWORD *)(v34 + 296);
    if ( v35 && *(_DWORD *)(v35 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v34, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsFindTargetElements((_LIST_ENTRY *)a1, FileObject, *((__int64 *)&v111 + 1), v136, &v140, &v130, Buf1);
    v36 = (unsigned __int16)Buf1[0];
    if ( LOWORD(Buf1[0]) > 0x1FEu
      || (IsFileNameValid = NtfsIsFileNameValid((unsigned __int16 *)Buf1, 0), v38 = 0, !IsFileNameValid) )
    {
      v25 = -1073741773;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_99;
      }
      v44 = 995684;
      goto LABEL_98;
    }
    v39 = *(_QWORD *)v136;
    v40 = (__int64 *)(*(_QWORD *)v136 + 176LL);
    CurrentThread = (__int64 *)(*(_QWORD *)v136 + 176LL);
    v41 = *(_QWORD *)(*(_QWORD *)v136 + 176LL);
    if ( (*(_DWORD *)(v41 + 4) & 0x100) != 0 && *(_QWORD *)v136 != *(_QWORD *)(a3 + 32) )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v42 = *(_QWORD *)(a3 + 248);
        v43 = *(unsigned __int16 *)(v42 + 6);
        if ( v43 > 0x40 || (v43 & 1) != 0 )
        {
          v106 = 0;
        }
        else
        {
          v38 = *(_WORD *)(v42 + 6);
          v106 = v38;
        }
        *(_QWORD *)&v141 = v38;
        *((_QWORD *)&v141 + 1) = v42 + 32;
        *(_OWORD *)v144 = v141;
        FileObject = (_FILE_OBJECT *)KeGetCurrentThread();
        LODWORD(v97) = LOWORD(Buf1[0]) >> 1;
        LODWORD(v96) = (unsigned __int16)v106 >> 1;
        LODWORD(CompletionRoutineb) = *(unsigned __int16 *)(a3 + 7952) >> 1;
        McTemplateU0ppwwpiw_EtwWriteTransfer(
          (unsigned int)v97,
          &fileinfo_c12655,
          FileObject,
          a3,
          CompletionRoutineb,
          *(_QWORD *)(a3 + 7960),
          v96,
          v42 + 32,
          v41,
          *(_QWORD *)(v41 + 8),
          v97,
          Buf1[1]);
      }
      v25 = -1073741790;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_99;
      }
      v44 = 995708;
      goto LABEL_98;
    }
    if ( *(int *)(v41 + 176) < 0 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v41 + 320) + 132LL), 4, 4)
        || (int)TxfConvertMungedNameToTxfFileId(0LL, (UNICODE_STRING *)Buf1, 0LL) < 0 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
        {
          v46 = *(_QWORD *)(a3 + 248);
          v47 = *(unsigned __int16 *)(v46 + 6);
          if ( v47 > 0x40 || (v47 & 1) != 0 )
          {
            v48 = 0;
            LODWORD(v109) = 0;
          }
          else
          {
            v48 = *(_WORD *)(v46 + 6);
            LODWORD(v109) = v48;
          }
          *(_QWORD *)&v142 = v48;
          *((_QWORD *)&v142 + 1) = v46 + 32;
          v146 = v142;
          CurrentThread = (__int64 *)KeGetCurrentThread();
          LODWORD(v100) = *(_DWORD *)(*(_QWORD *)(*v40 + 320) + 132LL);
          LODWORD(v97) = LOWORD(Buf1[0]) >> 1;
          LODWORD(v96) = (unsigned __int16)v109 >> 1;
          LODWORD(CompletionRoutineb) = *(unsigned __int16 *)(a3 + 7952) >> 1;
          McTemplateU0ppwwpiwd_EtwWriteTransfer(
            (unsigned int)v97,
            &fileinfo_c12681,
            CurrentThread,
            a3,
            CompletionRoutineb,
            *(_QWORD *)(a3 + 7960),
            v96,
            v46 + 32,
            *v40,
            *(_QWORD *)(*v40 + 8),
            v97,
            Buf1[1],
            v100);
        }
        v25 = -1073741790;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_123;
        }
        v45 = 995735;
        goto LABEL_122;
      }
      v39 = *(_QWORD *)v136;
      v36 = (unsigned __int16)Buf1[0];
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v39, 0);
    if ( *(_QWORD *)&LinkName.Length )
    {
      if ( v39 == *((_QWORD *)&v111 + 1) )
      {
        goto LABEL_108;
      }
      TxfPrepareFileForTxfLogging(a1, *(PERESOURCE *)(a1 + 392), *v40, 0LL, 0LL, 0, 1, 0);
    }
    if ( v39 != *((_QWORD *)&v111 + 1) )
    {
      BYTE2(Bcb[1]) |= 0x10u;
      if ( (*(_DWORD *)(*v40 + 176) & 0x400) != 0 )
      {
        CurrentFileInfo = TxfGetCurrentFileInfo(a1, *v40, 0, 0, 0LL);
        if ( !RtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
        {
          v25 = -1073741183;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_99;
          }
          v44 = 995827;
          goto LABEL_98;
        }
      }
      goto LABEL_125;
    }
LABEL_108:
    if ( v36 == *(_WORD *)(v9 + 72) && !memcmp(Buf1[1], *(const void **)(v9 + 80), v36) )
    {
      if ( (v106 & 1) != 0 )
      {
        v25 = 0;
        Status = 0;
        goto LABEL_268;
      }
      v25 = -1073741771;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_123;
      }
      v45 = 995796;
      goto LABEL_122;
    }
LABEL_125:
    if ( !*(_WORD *)(v39 + 640) )
    {
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *v40, v39, 0, 0LL, 0LL, (_OWORD *)(v39 + 640));
    }
    if ( *(_WORD *)(v110[1] + 190) >= 0x400u )
    {
      v25 = -1073741211;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_99;
      }
      v44 = 995849;
LABEL_98:
      NtfsStatusTraceAndDebugInternal(0LL, v25, v44);
LABEL_99:
      Status = v25;
LABEL_268:
      NtfsRenameCleanup((__int64)v110);
      if ( v123 )
      {
        ExFreePoolWithTag(v123, 0);
      }
      if ( v137 )
      {
        ExFreePoolWithTag(v137, 0);
      }
      if ( v118 )
      {
        ExFreePoolWithTag(v118, 0);
      }
      if ( SLOBYTE(Bcb[1]) < 0 )
      {
        ExAcquirePushLockSharedEx((PULONG_PTR)(a3 + 656), 0);
        _InterlockedDecrement((volatile signed __int32 *)(v111 + 28));
        ExReleasePushLockEx(a3 + 656, 0LL);
        v25 = Status;
      }
      if ( v125 == (unsigned __int16 *)v147 && (_QWORD *)v147[3] != &v147[7] )
      {
        ExFreePoolWithTag((PVOID)v147[3], 0);
      }
      if ( v25 != 259 && ((__int64)Bcb[1] & 8) != 0 )
      {
        NtfsTeardownStructures(a1, v111, 0LL, 0, 0LL);
      }
      return v25;
    }
    v50 = *(_DWORD *)(v126 + 4);
    v51 = (v50 & 1) != 0 && ((v50 & 0x4000000) != 0 || (*(_DWORD *)(*v40 + 16) & 0x400) == 0);
    v52 = NtfsLookupEntry(
            (_LIST_ENTRY *)a1,
            v39,
            v51,
            (unsigned __int16 *)Buf1,
            (__int64 *)&v118,
            v117,
            0LL,
            v133,
            Bcb,
            0LL);
    LOBYTE(Bcb[1]) ^= (LOBYTE(Bcb[1]) ^ (32 * v52)) & 0x20;
    v25 = TxfCheckTargetForRename(a1, (__int64)Buf1, v39);
    Status = v25;
    if ( v25 )
    {
      goto LABEL_268;
    }
    if ( ((__int64)Bcb[1] & 0x20) != 0 )
    {
      v53 = *(_QWORD *)v133 + 16LL;
      v144[0] = *(_QWORD *)v133 + 16LL;
      if ( (v106 & 1) == 0 )
      {
        v25 = -1073741771;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_99;
        }
        v44 = 995911;
        goto LABEL_98;
      }
      if ( NtfsCheckLinkForNewLink(
             v110[1],
             *(_QWORD *)v133 + 16LL,
             **(_QWORD **)v133,
             (const void **)Buf1,
             (__int64)&Bcb[1]) )
      {
        v25 = 0;
        Status = 0;
        goto LABEL_268;
      }
      v105 = *(_BYTE *)(v53 + 65);
      if ( (BYTE1(Bcb[1]) & 1) != 0 )
      {
        v54 = *(unsigned __int16 *)(*((_QWORD *)&v111 + 1) + 640LL);
        v55 = v54 + LOWORD(Buf1[0]) + 2;
        v135 = v55;
        if ( v55 > 0xFFFE )
        {
          v25 = -1073741562;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_99;
          }
          v44 = 995982;
          goto LABEL_98;
        }
        LOWORD(v122) = v54 + LOWORD(Buf1[0]) + 2;
        WORD1(v122) = v122;
        v56 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v122, 'FFtN');
        v123 = v56;
        memmove(
          v56,
          *(const void **)(*((_QWORD *)&v111 + 1) + 648LL),
          *(unsigned __int16 *)(*((_QWORD *)&v111 + 1) + 640LL));
        v57 = *(unsigned __int16 *)(*((_QWORD *)&v111 + 1) + 640LL);
        v58 = &v56[v57];
        v121 = &v56[v57];
        if ( (_WORD)v57 == 2 )
        {
          LOWORD(v122) = v55 - 2;
        }
        else
        {
          *(_WORD *)v58 = 92;
          v58 += 2;
          v121 = v58;
        }
        v124[1] = (__int64)v58;
        v53 = v144[0];
        v9 = v138;
        v59 = (unsigned __int16)Buf1[0];
      }
      else
      {
        v58 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), LOWORD(Buf1[0]), 'FFtN');
        v124[1] = (__int64)v58;
        v123 = v58;
        v59 = (unsigned __int16)Buf1[0];
        WORD1(v124[0]) = Buf1[0];
        LOWORD(v122) = Buf1[0];
      }
      WORD1(v124[0]) = v59;
      LOWORD(v124[0]) = v59;
      memmove(v58, (const void *)(v53 + 66), v59);
      if ( (BYTE1(Bcb[1]) & 2) != 0 )
      {
        if ( *(_QWORD *)&LinkName.Length )
        {
          v107[0] = 1;
          v103 = 1;
          Lcb = (__int64 **)NtfsCreateLcb(
                              (_LIST_ENTRY *)a1,
                              v39,
                              v110[1],
                              (const void **)v124,
                              *(_BYTE *)(v53 + 65),
                              (__int64)v107);
          v25 = TxfPrepareFileForPotentialTxLinkDelete(a1, Lcb);
          Status = v25;
          if ( (v25 & 0x80000000) != 0 )
          {
            if ( NtfsStatusDebugFlags
              && v25 < 0xFFFFFFED
              && v25 != -1073741802
              && v25 + 2147483643 > 1
              && v25 != -1073741807
              && v25 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v25, 0xF3301u);
            }
            ExRaiseStatus(v25);
          }
          v125 = (unsigned __int16 *)v147;
          v147[1] = &v147[4];
          v147[3] = &v147[7];
          LODWORD(v147[0]) = 1572864;
          LODWORD(v147[2]) = 3407872;
          v104 = *(_BYTE *)(*(_QWORD *)(v9 + 192) + 65LL);
          TxfRemoveLink(a1, v110[1], v9, (unsigned __int16 *)v147, 0LL);
        }
        else
        {
          NtfsRemoveLink(a1, v110[1], v39, (const void **)v124, 0LL, 0LL);
          ++WORD2(Bcb[1]);
        }
        *(_DWORD *)(v110[1] + 4) &= ~0x4000u;
        *(_QWORD *)&v111 = v110[1];
      }
      else
      {
        v25 = NtfsRemoveSupersededTarget(
                a1,
                *(__int64 *)&LinkName.Length,
                v39,
                *(__int64 **)v133,
                v53,
                v110[1],
                Irp,
                v126,
                (v106 & 2) != 0,
                (v106 & 0x40) != 0,
                (const void **)v124,
                (__int64)v110);
        Status = v25;
        if ( v25 )
        {
          goto LABEL_268;
        }
      }
    }
    if ( v140 && (*(_DWORD *)(v140 + 4) & 8) != 0 || (BYTE1(Bcb[1]) & 1) != 0 && !*((_QWORD *)&v130 + 1) )
    {
      v60 = *(unsigned __int16 *)(v39 + 640);
      v61 = v60 + LOWORD(Buf1[0]) + 2;
      v135 = v61;
      if ( v61 > 0xFFFE )
      {
        v25 = -1073741562;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_123;
        }
        v45 = 996156;
LABEL_122:
        NtfsStatusTraceAndDebugInternal(0LL, v25, v45);
LABEL_123:
        Status = v25;
        goto LABEL_268;
      }
      LOWORD(v130) = v60 + LOWORD(Buf1[0]) + 2;
      WORD1(v130) = v130;
      v62 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v130, 'FFtN');
      *((_QWORD *)&v130 + 1) = v62;
      v137 = v62;
      memmove(v62, *(const void **)(v39 + 648), *(unsigned __int16 *)(v39 + 640));
      v63 = *(unsigned __int16 *)(v39 + 640);
      v64 = &v62[v63];
      v121 = &v62[v63];
      if ( (_WORD)v63 == 2 )
      {
        LOWORD(v130) = v61 - 2;
      }
      else
      {
        *(_WORD *)v64 = 92;
        v64 += 2;
        v121 = v64;
      }
      memmove(v64, Buf1[1], LOWORD(Buf1[0]));
    }
    if ( Bcb[0] )
    {
      CcUnpinData(Bcb[0]);
      Bcb[0] = 0LL;
    }
    v65 = v126;
    v66 = CurrentThread;
    NtfsCheckIndexForAddOrDelete(a1, (__int64)Irp, *CurrentThread, 2u, v126);
    NtfsUpdateFileTimestampsForChange(*(_QWORD *)(v109 + 176), v65, 0x400000);
    NtfsAddLink(a1, 0, 0, v39, v110[1], (__int64)v118, 0LL, &v102, 0LL, 0LL, 0LL, 0LL);
    if ( *(_QWORD *)&LinkName.Length )
    {
      v67 = *(_DWORD *)(v65 + 4);
      if ( v103 )
      {
        v69 = (v67 & 1) != 0 && ((v67 & 0x4000000) != 0 || (*(_DWORD *)(*v66 + 16) & 0x400) == 0);
        TxfAddLinkForRename(
          (_LIST_ENTRY *)a1,
          *((_QWORD **)&v111 + 1),
          (_QWORD *)v39,
          (__int64)v118,
          v104,
          v102,
          v125,
          0LL,
          0LL,
          v69,
          v110[1]);
      }
      else
      {
        v68 = (v67 & 1) != 0 && ((v67 & 0x4000000) != 0 || (*(_DWORD *)(*v66 + 16) & 0x400) == 0);
        TxfAddHardLink((_LIST_ENTRY *)a1, (_QWORD *)v39, (__int64)v118, v102, 0LL, 0LL, v68, v110[1]);
      }
    }
    if ( v39 != *((_QWORD *)&v111 + 1) && *(_BYTE *)(*v66 + 38) != *(_BYTE *)(v110[1] + 38) && (v106 & 8) == 0 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a3 + 10768), 1u);
      BYTE2(Bcb[1]) |= 0x40u;
      v70 = *(unsigned __int8 *)(v110[1] + 38);
      v71 = 0;
      if ( !(_BYTE)v70 || (v72 = *(_QWORD *)(a3 + 8 * v70 + 10984)) == 0 || (*(_DWORD *)(v72 + 4) & 0x40) == 0 )
      {
        v73 = *(unsigned __int8 *)(*CurrentThread + 38);
        if ( !(_BYTE)v73 || (v74 = *(_QWORD *)(a3 + 8 * v73 + 10984)) == 0 || (*(_DWORD *)(v74 + 4) & 0x80u) == 0 )
        {
          v115 = 0;
          if ( (v106 & 0x10) != 0 )
          {
            v71 = 1;
          }
          v115 = v71;
          if ( (v106 & 0x20) != 0 )
          {
            v71 |= 2u;
            v115 = v71;
          }
          if ( (v106 & 0x80u) != 0 )
          {
            v71 |= 4u;
            v115 = v71;
          }
          if ( (v106 & 0x100) != 0 )
          {
            v71 |= 8u;
            v115 = v71;
          }
          v25 = NtfsChangeStorageReserveId(a1, Irp, v110[1], v65, v73, v71);
          Status = v25;
          if ( v25 )
          {
            goto LABEL_268;
          }
        }
      }
      ExReleaseResourceLite((PERESOURCE)(a3 + 10768));
      BYTE2(Bcb[1]) &= ~0x40u;
      v66 = CurrentThread;
    }
    --WORD2(Bcb[1]);
    NtfsUpdateFcbTimestamps(*v66, -1610612720);
    if ( (BYTE1(Bcb[1]) & 2) != 0 )
    {
      NtfsReplaceLinkInDir((_LIST_ENTRY *)a1, v39, v110[1], (const void **)Buf1, v102, (const void **)v124, v105);
    }
    if ( NtfsTelemetryGuard(0x200u) )
    {
      NtfsTelemetryHardLink(a3, (unsigned __int16 *)Buf1, FileObject);
    }
    if ( (BYTE1(Bcb[1]) & 1) == 0 )
    {
LABEL_231:
      v77 = v109;
      if ( (*(_DWORD *)(a3 + 4) & 0x80000) != 0 )
      {
        v78 = (__int64 *)v118;
        if ( (*((_BYTE *)v118 + 65) & 3) == 2 )
        {
          v78 = 0LL;
        }
        NtfsPostUsnChangeWithOverrideOption(a1, v109, -2147418112, 0, 0LL, 0LL, v78);
        if ( *(_QWORD *)(a1 + 232) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          *(_DWORD *)(*(_QWORD *)(v77 + 176) + 4LL) &= ~0x4000u;
        }
      }
      FsRtlCheckOplockEx((POPLOCK)(v39 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
      *(_WORD *)(v110[1] + 190) -= WORD2(Bcb[1]);
      *(_WORD *)(v110[1] + 188) -= WORD2(Bcb[1]);
      if ( (_QWORD)v111 && !*(_WORD *)(v111 + 188) && *(_QWORD *)(v111 + 120) )
      {
        NtfsDereferenceQuotaControlBlock(a3, (PVOID *)(v111 + 120), 0);
      }
      v79 = v110[1];
      if ( !*(_QWORD *)(v110[1] + 208) )
      {
        NtfsLoadSecurityDescriptor((_LIST_ENTRY *)a1, v110[1]);
        v79 = v110[1];
      }
      v126 = *(_QWORD *)(v79 + 208) + 28LL;
      if ( !SeAuditingHardLinkEventsWithContext(1u, (PSECURITY_DESCRIPTOR)v126, 0LL) )
      {
        goto LABEL_268;
      }
      P[0] = 0LL;
      *(_QWORD *)&FileName.Length = 0LL;
      *(_QWORD *)&LinkName.Length = 0LL;
      LODWORD(Irp) = 0;
      P[1] = 0LL;
      FileName.Buffer = 0LL;
      LinkName.Buffer = 0LL;
      v80 = (PVOID *)(v65 + 16);
      v81 = *(_WORD *)v80;
      if ( !*(_WORD *)v80 )
      {
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v77 + 176), 0LL, 0, 0LL, 0LL, P);
        v80 = P;
        v81 = (unsigned __int16)P[0];
      }
      v138 = (__int64)v80;
      v82 = v81 + *(unsigned __int16 *)(a3 + 7936);
      LODWORD(Irp) = v82;
      if ( v82 <= 0xFFFE )
      {
        FileName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v82, 'FFtN');
        FileName.MaximumLength = v82;
        FileName.Length = v82;
        memmove(FileName.Buffer, *(const void **)(a3 + 7944), *(unsigned __int16 *)(a3 + 7936));
        memmove((char *)FileName.Buffer + *(unsigned __int16 *)(a3 + 7936), v80[1], *(unsigned __int16 *)v80);
        v84 = LOWORD(Buf1[0]);
        v85 = *(unsigned __int16 *)(a3 + 7936) + 2 + LOWORD(Buf1[0]) + *(unsigned __int16 *)(v39 + 640);
        LODWORD(Irp) = v85;
        if ( v85 <= 0xFFFE )
        {
          LinkName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v85, 'FFtN');
          LinkName.MaximumLength = v85;
          LinkName.Length = v85;
          memmove(LinkName.Buffer, *(const void **)(a3 + 7944), *(unsigned __int16 *)(a3 + 7936));
          memmove(
            (char *)LinkName.Buffer + *(unsigned __int16 *)(a3 + 7936),
            *(const void **)(v39 + 648),
            *(unsigned __int16 *)(v39 + 640));
          v86 = *(unsigned __int16 *)(v39 + 640);
          v87 = (char *)LinkName.Buffer + *(unsigned __int16 *)(a3 + 7936) + v86;
          v121 = v87;
          if ( (_WORD)v86 == 2 )
          {
            LinkName.Length -= 2;
          }
          else
          {
            *(_WORD *)v87 = 92;
            v87 += 2;
            v121 = v87;
          }
          memmove(v87, Buf1[1], v84);
          v89 = v109;
          v90 = *(_QWORD *)(v109 + 512);
          if ( v90 && (v91 = *(_QWORD *)(*(_QWORD *)(v90 + 64) + 24LL)) != 0 )
          {
            TxfSetupTransactionForAuditing(v88, v91);
            SeAuditHardLinkCreationWithTransaction(
              &FileName,
              &LinkName,
              1u,
              (GUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v89 + 512) + 64LL) + 24LL) + 256LL));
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
          v83 = 996584;
          goto LABEL_248;
        }
      }
      else
      {
        v25 = -1073741562;
        if ( NtfsStatusDebugFlags )
        {
          v83 = 996571;
LABEL_248:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, v83);
        }
      }
      Status = STATUS_NAME_TOO_LONG;
LABEL_260:
      if ( P[1] )
      {
        ExFreePoolWithTag(P[1], 0);
      }
      if ( LinkName.Buffer )
      {
        ExFreePoolWithTag(LinkName.Buffer, 0);
      }
      if ( FileName.Buffer )
      {
        ExFreePoolWithTag(FileName.Buffer, 0);
      }
      goto LABEL_268;
    }
    v75 = 0;
    v120 = 0;
    v76 = 0;
    if ( (BYTE1(Bcb[1]) & 4) != 0 )
    {
      if ( (BYTE1(Bcb[1]) & 2) != 0 )
      {
        goto LABEL_229;
      }
      v75 = 508;
      v76 = 3;
    }
    else
    {
      if ( ((__int64)Bcb[1] & 0x20) != 0 )
      {
        NtfsReportDirNotify(
          a1,
          (PFILE_OBJECT)v39,
          a3,
          (unsigned __int16 *)&v122,
          (unsigned __int16)v122 - LOWORD(v124[0]),
          0LL,
          ((*(_DWORD *)(v111 + 176) & 0x10000000) != 0) + 1,
          2,
          *v66,
          v111);
      }
      v75 = 1;
      v76 = 1;
    }
    v120 = v75;
LABEL_229:
    if ( v75 )
    {
      NtfsReportDirNotify(
        a1,
        (PFILE_OBJECT)v39,
        a3,
        (unsigned __int16 *)&v130,
        (unsigned __int16)v130 - LOWORD(Buf1[0]),
        0LL,
        v75,
        v76,
        *v66,
        v110[1]);
    }
    goto LABEL_231;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BA, 0xF3069u);
  }
  return 3221225658LL;
}
