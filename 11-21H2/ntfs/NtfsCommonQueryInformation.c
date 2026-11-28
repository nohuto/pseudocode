/*
 * XREFs of NtfsCommonQueryInformation @ 0x1C00F4B00
 * Callers:
 *     NtfsFspDispatch @ 0x1C0025D70 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00F6290 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsLockFsRtlHeader @ 0x1C000DA30 (NtfsLockFsRtlHeader.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C0025050 (NtfsFillNetworkOpenInfo.c)
 *     _local_unwind_0 @ 0x1C0038272 (_local_unwind_0.c)
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer @ 0x1C004A5C8 (McTemplateU0ppwwpipdwd_EtwWriteTransfer.c)
 *     TxfDereferenceForDefaultReader @ 0x1C004FBD8 (TxfDereferenceForDefaultReader.c)
 *     NtfsQueryDesiredStorageClassInfo @ 0x1C004FD94 (NtfsQueryDesiredStorageClassInfo.c)
 *     NtfsAcquirePagingShared @ 0x1C00C5F34 (NtfsAcquirePagingShared.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C00CA0A4 (NtfsQueryAlternateNameInfo.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsQueryNameInfo @ 0x1C00F3100 (NtfsQueryNameInfo.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F3A10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0100E4C (NtfsWriteUsnJournalChanges.c)
 *     NtfsQueryStreamsInfo @ 0x1C010A088 (NtfsQueryStreamsInfo.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsQueryStandardInfo @ 0x1C011DC6C (NtfsQueryStandardInfo.c)
 *     NtfsQueryStatInfo @ 0x1C011E620 (NtfsQueryStatInfo.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsFillStandardLinkInfo @ 0x1C014B000 (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C014B890 (NtfsQueryBasicInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C014F364 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryEaInfo @ 0x1C014FB18 (NtfsQueryEaInfo.c)
 *     NtfsQueryIdInfo @ 0x1C0151894 (NtfsQueryIdInfo.c)
 *     NtfsQueryCaseSensitiveInfo @ 0x1C0154ECC (NtfsQueryCaseSensitiveInfo.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0156E7C (NtfsQueryCompressedFileSize.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     NtfsQueryLinksInfo @ 0x1C0185674 (NtfsQueryLinksInfo.c)
 *     NtfsGetSfioReservation @ 0x1C021BCC0 (NtfsGetSfioReservation.c)
 *     NtfsQueryKnownFolderInfo @ 0x1C021C2E4 (NtfsQueryKnownFolderInfo.c)
 *     NtfsQueryStatLxInfo @ 0x1C021C338 (NtfsQueryStatLxInfo.c)
 */

__int64 __fastcall NtfsCommonQueryInformation(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // r12d
  __int64 v6; // r10
  __int64 v7; // r15
  char v8; // r8
  unsigned __int64 v9; // r13
  __int64 *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 v13; // r14
  int v14; // eax
  int v15; // ecx
  int v16; // ecx
  __int64 v17; // rcx
  int v18; // edx
  __int64 v19; // rbx
  unsigned int v20; // eax
  unsigned __int16 v21; // cx
  int v22; // edx
  __int64 v23; // r9
  int v24; // ecx
  int v25; // r10d
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // eax
  unsigned int v33; // eax
  void *v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  int v37; // ecx
  int v38; // r8d
  NTSTATUS v39; // ebx
  __int64 v40; // rcx
  int v41; // eax
  __int64 v42; // r10
  __int64 v43; // rcx
  __int64 v45; // rdx
  signed __int16 v46; // ax
  signed __int16 v47; // tt
  __int64 v48; // rdx
  __int64 v49; // r13
  NTSTATUS AlternateNameInfo; // eax
  __int64 v51; // r13
  __int64 v52; // rdx
  char v53; // r9
  __int64 v54; // rbx
  int v55; // edx
  int v56; // edx
  NTSTATUS v57; // ebx
  bool v58; // sf
  __int64 v59; // [rsp+0h] [rbp-148h] BYREF
  void *v60; // [rsp+20h] [rbp-128h]
  __int64 v61; // [rsp+28h] [rbp-120h]
  __int64 v62; // [rsp+30h] [rbp-118h]
  char v63[8]; // [rsp+38h] [rbp-110h]
  __int64 v64; // [rsp+40h] [rbp-108h]
  __int64 v65; // [rsp+48h] [rbp-100h]
  __int64 v66; // [rsp+50h] [rbp-F8h]
  __int64 v67; // [rsp+58h] [rbp-F0h]
  __int64 v68; // [rsp+60h] [rbp-E8h]
  __int64 v69; // [rsp+68h] [rbp-E0h]
  __int64 v70; // [rsp+70h] [rbp-D8h]
  char v71; // [rsp+80h] [rbp-C8h]
  NTSTATUS Status; // [rsp+84h] [rbp-C4h]
  char v73; // [rsp+88h] [rbp-C0h]
  char v74; // [rsp+89h] [rbp-BFh]
  char v75; // [rsp+8Ah] [rbp-BEh]
  int v76; // [rsp+8Ch] [rbp-BCh]
  __int64 v77; // [rsp+90h] [rbp-B8h]
  int v78[4]; // [rsp+A0h] [rbp-A8h]
  int v79; // [rsp+B0h] [rbp-98h]
  __int64 v80; // [rsp+B8h] [rbp-90h]
  __int64 v81; // [rsp+C0h] [rbp-88h]
  __int64 v82; // [rsp+C8h] [rbp-80h]
  __int64 v83; // [rsp+D0h] [rbp-78h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+D8h] [rbp-70h] BYREF
  __int64 *v85; // [rsp+F8h] [rbp-50h]
  __int128 v86; // [rsp+100h] [rbp-48h]
  __int64 v88; // [rsp+160h] [rbp+18h] BYREF
  int v89; // [rsp+168h] [rbp+20h]

  v85 = &v59;
  v5 = 0;
  Status = 0;
  v6 = 0LL;
  v77 = 0LL;
  v7 = 0LL;
  v81 = 0LL;
  v8 = 0;
  v71 = 0;
  v75 = 0;
  v73 = 0;
  v76 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v74 = 0;
  v82 = *(_QWORD *)(a2 + 184);
  LODWORD(v88) = *(_DWORD *)(v82 + 8);
  v9 = *(int *)(v82 + 16);
  v10 = *(__int64 **)(a2 + 24);
  v11 = *(_QWORD *)(v82 + 48);
  *(_QWORD *)v78 = v11;
  v12 = *(_QWORD *)(v11 + 24);
  v83 = v12;
  if ( v12 )
  {
    v6 = *(_QWORD *)(v12 + 184);
    v77 = v6;
    v13 = *(_QWORD *)(v11 + 32);
    v80 = v13;
    v7 = *(_QWORD *)(v12 + 176);
    v81 = v7;
    v14 = *(_DWORD *)(v6 + 4);
    if ( (v14 & 1) == 0 && (!v13 || *(_BYTE *)(v13 + 88) != 4 || (v14 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v13 )
      v15 = *(unsigned __int8 *)(v13 + 88);
    else
      v15 = 5;
  }
  else
  {
    v13 = 0LL;
    v80 = 0LL;
    v15 = 1;
  }
  v89 = v15;
  if ( v15 != 2 )
  {
    v16 = v15 - 3;
    if ( v16 )
    {
      v17 = (unsigned int)(v16 - 1);
      if ( !(_DWORD)v17 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF051Du);
          Status = -1073741811;
          goto LABEL_184;
        }
        goto LABEL_17;
      }
      v17 = (unsigned int)(v17 - 1);
      if ( !(_DWORD)v17 )
        goto LABEL_43;
      if ( (_DWORD)v17 != 1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0709u);
LABEL_17:
        Status = -1073741811;
        goto LABEL_184;
      }
    }
  }
  v18 = *(_DWORD *)(v13 + 4);
  v79 = v18;
  v17 = v18 & 8;
  if ( (v18 & 8) != 0 || (*(_DWORD *)(v13 + 8) & 0x20) != 0 )
  {
    if ( (v18 & 8) != 0 && !*(_QWORD *)(v13 + 72) && (_DWORD)v9 == 21 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF052Fu);
        Status = -1073741811;
        goto LABEL_184;
      }
      goto LABEL_17;
    }
    if ( (unsigned int)v9 <= 0x30 )
    {
      v17 = 0x1000000040200LL;
      if ( _bittest64(&v17, v9) )
      {
        if ( (v18 & 0x88) == 0x88 )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
          {
            v19 = *(_QWORD *)(v6 + 248);
            v20 = *(unsigned __int16 *)(v19 + 6);
            if ( v20 > 0x40 || (v20 & 1) != 0 )
            {
              v21 = 0;
              v89 = 0;
              LOWORD(v20) = 0;
            }
            else
            {
              v21 = *(_WORD *)(v19 + 6);
              v89 = v21;
            }
            *(_QWORD *)v78 = v21;
            *(_QWORD *)&v78[2] = v19 + 32;
            v86 = *(_OWORD *)v78;
            v22 = *(_DWORD *)(v12 + 248);
            v23 = *(_QWORD *)(v7 + 8);
            v24 = *(unsigned __int16 *)(v12 + 256) >> 1;
            v25 = *(unsigned __int16 *)(v6 + 7936) >> 1;
            LODWORD(v70) = v79;
            v69 = *(_QWORD *)(v12 + 264);
            LODWORD(v68) = v24;
            LODWORD(v67) = v22;
            v66 = v12;
            v65 = v23;
            v64 = v7;
            *(_QWORD *)v63 = v19 + 32;
            LODWORD(v62) = (unsigned __int16)v20 >> 1;
            v61 = *(_QWORD *)(v77 + 7944);
            LODWORD(v60) = v25;
            McTemplateU0ppwwpipdwd_EtwWriteTransfer(
              v77,
              &fileinfo_c1352,
              KeGetCurrentThread(),
              v77,
              v60,
              v61,
              v62,
              v19 + 32,
              v7,
              v23,
              v12,
              v67,
              v68,
              v69,
              v70);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF055Au);
          Status = -1073741790;
          goto LABEL_184;
        }
        LOBYTE(a3) = 1;
        v26 = v6;
        v27 = a1;
        if ( (*(_DWORD *)(a1 + 12) & 0x100) == 0 )
        {
          NtfsAcquireSharedVcb(a1, v6, a3);
LABEL_50:
          v8 = 0;
          v75 = 1;
          goto LABEL_51;
        }
LABEL_49:
        NtfsAcquireExclusiveVcb(v27, v26, a3);
        goto LABEL_50;
      }
    }
  }
LABEL_43:
  if ( !v13 || (_DWORD)v9 == 48 || *(_QWORD *)(v7 + 320) && (_DWORD)v9 == 46 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x100) == 0 )
    {
      while ( 1 )
      {
        v32 = *(_DWORD *)(a1 + 284);
        if ( !v32 )
          break;
        v33 = v32 - 1;
        *(_DWORD *)(a1 + 284) = v33;
        v34 = *(void **)(a1 + 16LL * v33 + 296);
        if ( v34 )
        {
          CcUnpinData(v34);
          *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 284) + 296) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v77 + 2160), *(_BYTE *)(a1 + 12) & 1) )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901966LL);
      goto LABEL_50;
    }
    LOBYTE(a3) = 1;
    v26 = v6;
    v27 = a1;
    goto LABEL_49;
  }
LABEL_51:
  v28 = (unsigned int)(v9 - 5);
  if ( (unsigned int)v28 <= 0x3F && (v29 = 0x8002000020802001uLL, _bittest64((const __int64 *)&v29, v28))
    || (_DWORD)v9 == 70 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
    {
      if ( *(_QWORD *)(v12 + 16) )
      {
        LOBYTE(a3) = 1;
        NtfsAcquirePagingResourceExclusive(a1, v12, a3);
        v73 = 1;
        if ( (_DWORD)v9 != 54 )
          NtfsLockFsRtlHeader(a1, v12);
      }
      NtfsAcquireExclusiveFcb(a1, v7, v12, 0);
      v8 = 1;
      v71 = 1;
    }
  }
  if ( !v73 && *(_QWORD *)(v12 + 16) )
  {
    NtfsAcquirePagingShared(a1, v12, 1u, 0LL);
    v73 = 1;
    if ( (_DWORD)v9 != 54 )
    {
      FsRtlAcquireEofLock(v12 + 112, v12 + 152);
      if ( a1 )
        *(_QWORD *)(a1 + 56) = v12;
    }
    v8 = v71;
  }
  v30 = (unsigned int)(v9 - 9);
  if ( (unsigned int)v30 <= 0x3A && (v31 = 0x400008000000201LL, _bittest64(&v31, v30)) )
  {
    if ( !v8 )
    {
      NtfsAcquireExclusiveFcb(a1, v7, v12, 8);
LABEL_77:
      v71 = 1;
    }
  }
  else if ( !v8 )
  {
    NtfsAcquireSharedFcb(a1, v7, v12, 0);
    goto LABEL_77;
  }
  if ( v13 )
  {
    if ( (*(_DWORD *)(v13 + 4) & 0x8000) != 0 )
    {
      v35 = *(_QWORD *)(v7 + 320);
      if ( v35 )
      {
        if ( (*(_DWORD *)(v35 + 4) & 0x200000) != 0
          || (v36 = *(_QWORD *)(v12 + 512)) != 0 && (*(_DWORD *)(v36 + 24) & 6) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0xF05F4u);
          NtfsRaiseStatusInternal(a1, -1073741533, 0, 0, 984564LL);
        }
      }
    }
  }
  v37 = *(_DWORD *)(v12 + 496);
  if ( (v37 & 0x10000) != 0 || (v38 = v77, (*(_DWORD *)(v77 + 4) & 1) == 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0xF0601u);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 984577LL);
  }
  if ( (v37 & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 0xF0609u);
    NtfsRaiseStatusInternal(a1, -1073741816, 0, 0, 984585LL);
  }
  if ( v13 )
  {
    if ( *(int *)(v13 + 4) >= 0 )
    {
      Status = TxfSetupTransactionContextFromCcb(a1, *(__int64 *)v78, 0, 0, 0LL);
      if ( Status )
      {
        v39 = Status;
        if ( NtfsStatusDebugFlags
          && (((Status - 294) & 0xFFFFFFFA) != 0 || Status == 295)
          && (unsigned int)Status < 0xFFFFFFED
          && Status != -1073741802
          && (unsigned int)(Status + 2147483643) > 1
          && Status != -1073741807
          && Status != 259
          && Status != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, Status, 0xF0615u);
        }
        ExRaiseStatus(v39);
      }
      v40 = *(_QWORD *)(v13 + 80);
      if ( !v40 || (*(_DWORD *)(v40 + 4) & 2) == 0 || (v41 = 1, !*(_DWORD *)(v40 + 36)) )
        v41 = 0;
      v76 = v41;
      v38 = v77;
    }
    v42 = *(_QWORD *)v78;
  }
  else
  {
    v42 = *(_QWORD *)v78;
    if ( *(_QWORD *)(*(_QWORD *)v78 + 40LL) != *(_QWORD *)(v12 + 280) + 16LL )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190003, 0xF0621u);
      ExRaiseStatus(-1072103421);
    }
  }
  if ( !v13
    || (*(_DWORD *)(v13 + 4) & 0x2000) == 0
    || (unsigned int)v9 <= 0x3B && (v43 = 0x8410004004442F0LL, _bittest64(&v43, v9)) )
  {
    v45 = *(_QWORD *)(v7 + 104);
    if ( (*(_WORD *)(v45 + 4) & 7) != 0 )
    {
      a4 = 4294967288LL;
      _m_prefetchw((const void *)(v45 + 4));
      v46 = *(_WORD *)(v45 + 4);
      do
      {
        v47 = v46;
        v46 = _InterlockedCompareExchange16((volatile signed __int16 *)(v45 + 4), v46 & 0xFFF8, v46);
      }
      while ( v47 != v46 );
      if ( (v46 & 7) != 0 )
      {
        v48 = MEMORY[0xFFFFF78000000014];
        if ( (v46 & 2) != 0 )
          *(_QWORD *)(v7 + 136) = MEMORY[0xFFFFF78000000014];
        if ( (v46 & 4) != 0 )
          *(_QWORD *)(v7 + 144) = v48;
        if ( (v46 & 1) != 0 && ((dword_1C00A45DC & 1) == 0 || (v46 & 6) != 0 || (*(_DWORD *)(v7 + 4) & 0x10) != 0) )
          *(_QWORD *)(v7 + 192) = v48;
      }
    }
    switch ( (_DWORD)v9 )
    {
      case 9:
        v62 = v13;
        v61 = (__int64)&v88;
        v60 = v10;
        v52 = v42;
        break;
      case 0x36:
        LODWORD(v88) = v88 - 12;
        if ( (*(_DWORD *)(v12 + 192) & 0x20) == 0 && *(_DWORD *)(v12 + 248) != 160 )
          NtfsUpdateScbFromAttribute(a1, v12, 0LL);
        NtfsFillStandardLinkInfo(a1, v78[0], (_DWORD)v10, v12, v13);
LABEL_184:
        v49 = a2;
LABEL_185:
        *(_QWORD *)(v49 + 56) = (unsigned int)(*(_DWORD *)(v82 + 8) - v88);
        v54 = *(_QWORD *)(a1 + 136);
        if ( a1 != v54 && *(_BYTE *)(a1 + 28) == 3 )
          v54 = a1;
        v55 = *(_DWORD *)(v54 + 20);
        if ( v55 < 0 )
          NtfsRaiseStatusInternal(a1, v55, 0, 0, 0LL);
        if ( Status < 0 && *(_DWORD *)(v54 + 24) )
          NtfsRaiseStatusInternal(a1, Status, 0, 0, 0LL);
        if ( *(_DWORD *)(a1 + 264) || *(_DWORD *)(a1 + 268) )
        {
          NtfsWriteUsnJournalChanges(a1);
          NtfsCommitCurrentTransaction(a1);
          v56 = *(_DWORD *)(v54 + 20);
          if ( v56 < 0 )
            NtfsRaiseStatusInternal(a1, v56, 0, 0, 0LL);
        }
        if ( v74 )
          SeReleaseSubjectContext(&SubjectContext);
        if ( v73 && *(_QWORD *)(v12 + 16) )
        {
          if ( *(_WORD *)v12 != 1794 )
            v12 = *(_QWORD *)(v12 + 176);
          ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
        }
        if ( v76 )
          TxfDereferenceForDefaultReader(v13);
        if ( v71 )
          NtfsReleaseFcbEx(a1, v7, 0);
        if ( v75 )
          NtfsReleaseVcb(v17, v77);
        if ( Status == -2147467259 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0x80004005, 0xF0745u);
        v57 = Status;
        if ( NtfsStatusDebugFlags )
        {
          v58 = Status < 0;
          if ( !Status )
          {
LABEL_222:
            LOBYTE(v5) = !v58;
            LOBYTE(a4) = v49 != 0;
            NtfsExtendedCompleteRequestInternal(a1, v49, v57, a4, v5);
            return (unsigned int)v57;
          }
          if ( Status != 294
            && (unsigned int)(Status - 298) > 1
            && (unsigned int)Status < 0xFFFFFFED
            && Status != -1073741802
            && (unsigned int)(Status + 2147483643) > 1
            && Status != -1073741807
            && Status != 259
            && Status != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, Status, 0xF0748u);
          }
        }
        v58 = v57 < 0;
        goto LABEL_222;
      case 0x30:
        v62 = v13;
        v61 = (__int64)&v88;
        v60 = v10;
        v53 = 1;
        v52 = v42;
        goto LABEL_182;
      case 0x12:
        LODWORD(v88) = v88 - 12;
        NtfsQueryBasicInfo(v42, v12, (_DWORD)v10, (unsigned int)&v88, v13);
        v51 = *(_QWORD *)v78;
        NtfsQueryStandardInfo(a1, v78[0], v12, (_DWORD)v10 + 40, (__int64)&v88, v13);
        v10[8] = 0LL;
        LODWORD(v88) = v88 - 8;
        v10[8] = *(_QWORD *)(*(_QWORD *)(v12 + 176) + 8LL);
        NtfsQueryEaInfo(a1, v12, v10 + 9, &v88);
        v10[10] = 0LL;
        LODWORD(v88) = v88 - 8;
        v10[10] = *(_QWORD *)(v51 + 104);
        v62 = v13;
        v61 = (__int64)&v88;
        v60 = v10 + 12;
        v52 = v51;
        break;
      default:
        v17 = 0x1C0000000uLL;
        switch ( (int)v9 )
        {
          case 4:
            NtfsQueryBasicInfo(v42, v12, (_DWORD)v10, (unsigned int)&v88, v13);
            goto LABEL_184;
          case 5:
            NtfsQueryStandardInfo(a1, v42, v12, (_DWORD)v10, (__int64)&v88, v13);
            goto LABEL_184;
          case 6:
            *v10 = 0LL;
            LODWORD(v88) = v88 - 8;
            v17 = *(_QWORD *)(*(_QWORD *)(v12 + 176) + 8LL);
            *v10 = v17;
            goto LABEL_184;
          case 7:
            NtfsQueryEaInfo(a1, v12, v10, &v88);
            goto LABEL_184;
          case 14:
            *v10 = 0LL;
            LODWORD(v88) = v88 - 8;
            *v10 = *(_QWORD *)(v42 + 104);
            goto LABEL_184;
          case 21:
            AlternateNameInfo = NtfsQueryAlternateNameInfo(a1, v12, v13, (__int64)v10, (unsigned int *)&v88);
            goto LABEL_183;
          case 22:
            AlternateNameInfo = NtfsQueryStreamsInfo(a1, v7, v10);
            goto LABEL_183;
          case 28:
            AlternateNameInfo = NtfsQueryCompressedFileSize(a1, (__int64)v10, (__int64)&v88);
            goto LABEL_183;
          case 34:
            if ( (*(_DWORD *)(v12 + 192) & 0x20) == 0 && *(_DWORD *)(v12 + 248) != 160 )
              NtfsUpdateScbFromAttribute(a1, v12, 0LL);
            LODWORD(v88) = v88 - 56;
            NtfsFillNetworkOpenInfo(a1, 0LL, *(__int64 *)v78, (__int64)v10, (_QWORD *)v12, v13);
            goto LABEL_184;
          case 35:
            NtfsQueryAttributeTagInfo(a1, v42, v12, v13, (__int64)v10, (__int64)&v88);
            goto LABEL_184;
          case 44:
            if ( v89 == 2 )
            {
              v49 = a2;
              Status = NtfsGetSfioReservation(a1, a2, v42, v38, (__int64)v10, (__int64)&v88);
              goto LABEL_185;
            }
            if ( !NtfsStatusDebugFlags )
              goto LABEL_17;
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF06C0u);
            Status = -1073741811;
            break;
          case 46:
            v49 = a2;
            Status = NtfsQueryLinksInfo(a1, v13);
            goto LABEL_185;
          case 59:
            NtfsQueryIdInfo(v12, v10, &v88);
            goto LABEL_184;
          case 67:
            AlternateNameInfo = NtfsQueryDesiredStorageClassInfo(0x1C0000000LL, v7, v10, &v88);
            goto LABEL_183;
          case 68:
            SeCaptureSubjectContext(&SubjectContext);
            v74 = 1;
            NtfsQueryStatInfo(a1, (int)&SubjectContext, v78[0], v12, v10, (__int64)&v88, v13, 1);
            goto LABEL_184;
          case 70:
            SeCaptureSubjectContext(&SubjectContext);
            v74 = 1;
            AlternateNameInfo = NtfsQueryStatLxInfo(
                                  a1,
                                  (unsigned int)&SubjectContext,
                                  v78[0],
                                  v12,
                                  (__int64)v10,
                                  (__int64)&v88,
                                  v13);
            goto LABEL_183;
          case 71:
            v49 = a2;
            Status = NtfsQueryCaseSensitiveInfo(a1, a2, v12, 0, v13, (__int64)v10, (__int64)&v88);
            goto LABEL_185;
          case 74:
            if ( (unsigned int)v88 >= 4 )
            {
              if ( (unsigned int)v88 < 0x10 )
              {
                *(_DWORD *)v10 = 0;
                *(_DWORD *)v10 = *(unsigned __int8 *)(v7 + 38);
                LODWORD(v88) = v88 - 4;
                Status = 0;
              }
              else
              {
                *(_OWORD *)v10 = 0LL;
                *(_DWORD *)v10 = *(unsigned __int8 *)(v7 + 38);
                if ( *(_BYTE *)(v7 + 38) )
                {
                  v17 = *(unsigned __int8 *)(*(_QWORD *)(v7 + 96) + 488LL);
                  v10[1] = *(_QWORD *)(v7 + 40) << v17;
                }
                LODWORD(v88) = v88 - 16;
                Status = 0;
              }
            }
            else
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x450CC3u);
              Status = -1073741789;
            }
            goto LABEL_184;
          case 76:
            AlternateNameInfo = NtfsQueryKnownFolderInfo(0x1C0000000uLL, v12, v10, &v88);
            goto LABEL_183;
          default:
            if ( !NtfsStatusDebugFlags )
              goto LABEL_17;
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0700u);
            Status = -1073741811;
            goto LABEL_184;
        }
        goto LABEL_184;
    }
    v53 = 0;
LABEL_182:
    AlternateNameInfo = NtfsQueryNameInfo(a1, v52, v12, v53, (__int64)v60, (int *)v61, v62);
LABEL_183:
    Status = AlternateNameInfo;
    goto LABEL_184;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF063Au);
  LOBYTE(a4) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF063Bu);
  local_unwind_0();
  return 3221225485LL;
}
