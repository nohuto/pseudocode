/*
 * XREFs of NtfsCommonQueryInformation @ 0x1C00D8E70
 * Callers:
 *     NtfsFspDispatch @ 0x1C00269F0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00DA4D0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsLockFsRtlHeader @ 0x1C000C91C (NtfsLockFsRtlHeader.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C000D0E0 (NtfsFillNetworkOpenInfo.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcbEx @ 0x1C0037678 (NtfsAcquireSharedVcbEx.c)
 *     _local_unwind_0 @ 0x1C00378A2 (_local_unwind_0.c)
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer @ 0x1C004D398 (McTemplateU0ppwwpipdwd_EtwWriteTransfer.c)
 *     TxfDereferenceForDefaultReader @ 0x1C005277C (TxfDereferenceForDefaultReader.c)
 *     NtfsQueryDesiredStorageClassInfo @ 0x1C0052938 (NtfsQueryDesiredStorageClassInfo.c)
 *     NtfsQueryStreamsInfo @ 0x1C00CFFBC (NtfsQueryStreamsInfo.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsQueryStatInfo @ 0x1C00D7520 (NtfsQueryStatInfo.c)
 *     NtfsAcquirePagingShared @ 0x1C00D7A10 (NtfsAcquirePagingShared.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E87BC (NtfsWriteUsnJournalChanges.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C00EF014 (NtfsQueryAttributeTagInfo.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F8100 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsQueryNameInfo @ 0x1C01028E0 (NtfsQueryNameInfo.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtfsQueryStandardInfo @ 0x1C01544F0 (NtfsQueryStandardInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C0159C40 (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C015A298 (NtfsQueryBasicInfo.c)
 *     NtfsQueryEaInfo @ 0x1C015FE50 (NtfsQueryEaInfo.c)
 *     NtfsQueryIdInfo @ 0x1C0163430 (NtfsQueryIdInfo.c)
 *     NtfsQueryCaseSensitiveInfo @ 0x1C016730C (NtfsQueryCaseSensitiveInfo.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C01687C0 (NtfsQueryAlternateNameInfo.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0168AE4 (NtfsQueryCompressedFileSize.c)
 *     NtfsQueryLinksInfo @ 0x1C0169C38 (NtfsQueryLinksInfo.c)
 *     NtfsQueryStorageReserveIdInfo @ 0x1C016AE38 (NtfsQueryStorageReserveIdInfo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E38C (NtfsAcquireExclusiveVcb.c)
 *     NtfsQueryStatLxInfo @ 0x1C01DBD9A (NtfsQueryStatLxInfo.c)
 *     NtfsGetSfioReservation @ 0x1C02255D8 (NtfsGetSfioReservation.c)
 *     NtfsQueryKnownFolderInfo @ 0x1C0225AF8 (NtfsQueryKnownFolderInfo.c)
 */

__int64 __fastcall NtfsCommonQueryInformation(__int64 a1, _IRP *a2)
{
  char v3; // r10
  __int64 v4; // r8
  unsigned __int64 v5; // r15
  _QWORD *v6; // r14
  _QWORD *v7; // r12
  __int64 v8; // rdi
  __int64 v9; // r9
  __int64 v10; // rsi
  __int64 v11; // r13
  int v12; // eax
  int v13; // edx
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // eax
  unsigned __int16 v17; // dx
  int v18; // edx
  __int64 v19; // r8
  int v20; // ecx
  int v21; // r9d
  int v22; // eax
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  int v29; // ecx
  int v30; // r8d
  int *v31; // rcx
  NTSTATUS v32; // edi
  __int64 v33; // rcx
  BOOL v34; // eax
  __int64 v35; // rcx
  __int64 v37; // rdx
  signed __int16 v38; // ax
  signed __int16 v39; // tt
  __int64 v40; // rdx
  _IRP *v41; // r15
  NTSTATUS AlternateNameInfo; // eax
  __int64 v43; // r14
  int v44; // edx
  int v45; // edx
  NTSTATUS v46; // edi
  bool v47; // sf
  __int64 v48; // [rsp+0h] [rbp-158h] BYREF
  void *v49; // [rsp+20h] [rbp-138h]
  __int64 v50; // [rsp+28h] [rbp-130h]
  __int64 v51; // [rsp+30h] [rbp-128h]
  char v52[8]; // [rsp+38h] [rbp-120h]
  __int64 v53; // [rsp+40h] [rbp-118h]
  __int64 v54; // [rsp+48h] [rbp-110h]
  __int64 v55; // [rsp+50h] [rbp-108h]
  __int64 v56; // [rsp+58h] [rbp-100h]
  __int64 v57; // [rsp+60h] [rbp-F8h]
  __int64 v58; // [rsp+68h] [rbp-F0h]
  __int64 v59; // [rsp+70h] [rbp-E8h]
  char v60; // [rsp+80h] [rbp-D8h]
  NTSTATUS Status; // [rsp+84h] [rbp-D4h]
  char v62; // [rsp+88h] [rbp-D0h]
  char v63; // [rsp+89h] [rbp-CFh]
  char v64; // [rsp+8Ah] [rbp-CEh]
  BOOL v65; // [rsp+8Ch] [rbp-CCh]
  __int64 v66; // [rsp+90h] [rbp-C8h]
  int v67; // [rsp+98h] [rbp-C0h]
  __int64 v68; // [rsp+A0h] [rbp-B8h]
  __int64 v69; // [rsp+A8h] [rbp-B0h]
  __int64 v70; // [rsp+B0h] [rbp-A8h]
  __int128 v71; // [rsp+C0h] [rbp-98h]
  __int64 v72; // [rsp+D0h] [rbp-88h]
  __int64 v73; // [rsp+D8h] [rbp-80h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+E0h] [rbp-78h] BYREF
  __int64 *v75; // [rsp+100h] [rbp-58h]
  __int128 v76; // [rsp+110h] [rbp-48h]
  __int64 v78; // [rsp+170h] [rbp+18h] BYREF
  int v79; // [rsp+178h] [rbp+20h]

  v75 = &v48;
  Status = 0;
  v3 = 0;
  v60 = 0;
  v64 = 0;
  v62 = 0;
  v65 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v63 = 0;
  v4 = *((_QWORD *)a2 + 23);
  v72 = v4;
  LODWORD(v78) = *(_DWORD *)(v4 + 8);
  v5 = *(int *)(v4 + 16);
  v6 = (_QWORD *)*((_QWORD *)a2 + 3);
  v7 = *(_QWORD **)(v4 + 48);
  v8 = v7[3];
  v73 = v8;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 184);
    v66 = v9;
    v70 = v9;
    v10 = v7[4];
    v68 = v10;
    v11 = *(_QWORD *)(v8 + 176);
    v69 = v11;
    v12 = *(_DWORD *)(v9 + 4);
    if ( (v12 & 1) == 0 && (!v10 || *(_BYTE *)(v10 + 88) != 4 || (v12 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v10 )
      v13 = *(unsigned __int8 *)(v10 + 88);
    else
      v13 = 5;
  }
  else
  {
    v9 = 0LL;
    v66 = 0LL;
    v70 = 0LL;
    v10 = 0LL;
    v68 = 0LL;
    v11 = 0LL;
    v69 = 0LL;
    v13 = 1;
  }
  v79 = v13;
  if ( v13 != 2 && v13 != 3 )
  {
    if ( v13 == 4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF051Du);
        Status = -1073741811;
        goto LABEL_171;
      }
      goto LABEL_17;
    }
    if ( v13 == 5 )
      goto LABEL_44;
    if ( v13 != 6 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0709u);
LABEL_17:
      Status = -1073741811;
      goto LABEL_171;
    }
  }
  v4 = *(unsigned int *)(v10 + 4);
  v67 = v4;
  if ( (v4 & 8) != 0 || (*(_DWORD *)(v10 + 8) & 0x20) != 0 )
  {
    if ( (v4 & 8) != 0 && !*(_QWORD *)(v10 + 72) && (_DWORD)v5 == 21 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF052Fu);
        Status = -1073741811;
        goto LABEL_171;
      }
      goto LABEL_17;
    }
    if ( (unsigned int)v5 <= 0x30 )
    {
      v14 = 0x1000000040200LL;
      if ( _bittest64(&v14, v5) )
      {
        if ( (v4 & 0x88) == 0x88 )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
          {
            v15 = *(_QWORD *)(v9 + 248);
            v16 = *(unsigned __int16 *)(v15 + 6);
            if ( v16 > 0x40 || (v16 & 1) != 0 )
            {
              v17 = 0;
              v79 = 0;
              LOWORD(v16) = 0;
            }
            else
            {
              v17 = *(_WORD *)(v15 + 6);
              v79 = v17;
            }
            *(_QWORD *)&v71 = v17;
            *((_QWORD *)&v71 + 1) = v15 + 32;
            v76 = v71;
            v18 = *(_DWORD *)(v8 + 248);
            v19 = *(_QWORD *)(v11 + 8);
            v20 = *(unsigned __int16 *)(v8 + 256) >> 1;
            v21 = *(unsigned __int16 *)(v9 + 7952) >> 1;
            LODWORD(v59) = v67;
            v58 = *(_QWORD *)(v8 + 264);
            LODWORD(v57) = v20;
            LODWORD(v56) = v18;
            v55 = v8;
            v54 = v19;
            v53 = v11;
            *(_QWORD *)v52 = *((_QWORD *)&v71 + 1);
            LODWORD(v51) = (unsigned __int16)v16 >> 1;
            v50 = *(_QWORD *)(v66 + 7960);
            LODWORD(v49) = v21;
            McTemplateU0ppwwpipdwd_EtwWriteTransfer(
              v66,
              &fileinfo_c1352,
              KeGetCurrentThread(),
              v66,
              v49,
              v50,
              v51,
              *((_QWORD *)&v71 + 1),
              v11,
              v19,
              v8,
              v56,
              v57,
              v58,
              v59);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF055Au);
          Status = -1073741790;
          goto LABEL_171;
        }
        LOBYTE(v4) = 1;
        if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
          NtfsAcquireExclusiveVcb(a1, v9, v4);
        else
          NtfsAcquireSharedVcb(a1, v9, v4);
        goto LABEL_51;
      }
    }
  }
LABEL_44:
  if ( !v10 || (_DWORD)v5 == 48 || *(_QWORD *)(v11 + 320) && (_DWORD)v5 == 46 )
  {
    v22 = *(_DWORD *)(a1 + 12);
    if ( (v22 & 0x100) != 0 )
    {
      LOBYTE(v4) = 1;
      NtfsAcquireExclusiveVcb(a1, v9, v4);
    }
    else
    {
      NtfsAcquireSharedVcbEx(a1, v9, 4 * (v22 & 1));
    }
LABEL_51:
    v3 = 0;
    v64 = 1;
  }
  v23 = (unsigned int)(v5 - 5);
  if ( (unsigned int)v23 <= 0x3F && (v24 = 0x8002000020802001uLL, _bittest64((const __int64 *)&v24, v23))
    || (_DWORD)v5 == 70 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
    {
      if ( *(_QWORD *)(v8 + 16) )
      {
        NtfsAcquirePagingResourceExclusive(a1, v8, 1u);
        v62 = 1;
        if ( (_DWORD)v5 != 54 )
          NtfsLockFsRtlHeader(a1, v8);
      }
      NtfsAcquireExclusiveFcb(a1, v11, v8, 0);
      v3 = 1;
      v60 = 1;
    }
  }
  if ( !v62 && *(_QWORD *)(v8 + 16) )
  {
    NtfsAcquirePagingShared(a1, v8, 1u, 0LL);
    v62 = 1;
    if ( (_DWORD)v5 != 54 )
    {
      FsRtlAcquireEofLock(v8 + 112, v8 + 152);
      if ( a1 )
        *(_QWORD *)(a1 + 56) = v8;
    }
    v3 = v60;
  }
  v25 = (unsigned int)(v5 - 9);
  if ( (unsigned int)v25 <= 0x3A && (v26 = 0x400008000000201LL, _bittest64(&v26, v25)) )
  {
    if ( !v3 )
    {
      NtfsAcquireExclusiveFcb(a1, v11, v8, 8);
LABEL_72:
      v60 = 1;
    }
  }
  else if ( !v3 )
  {
    NtfsAcquireSharedFcb(a1, v11, v8, 0);
    goto LABEL_72;
  }
  if ( v10 )
  {
    if ( (*(_DWORD *)(v10 + 4) & 0x8000) != 0 )
    {
      v27 = *(_QWORD *)(v11 + 320);
      if ( v27 )
      {
        if ( (*(_DWORD *)(v27 + 4) & 0x200000) != 0
          || (v28 = *(_QWORD *)(v8 + 512)) != 0 && (*(_DWORD *)(v28 + 24) & 6) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0xF05F4u);
          NtfsRaiseStatusInternal(a1, -1073741533, 0, 0, 984564LL);
        }
      }
    }
  }
  v29 = *(_DWORD *)(v8 + 496);
  if ( (v29 & 0x10000) != 0 || (v30 = v66, (*(_DWORD *)(v66 + 4) & 1) == 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0xF0601u);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 984577LL);
  }
  if ( (v29 & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 0xF0609u);
    NtfsRaiseStatusInternal(a1, -1073741816, 0, 0, 984585LL);
  }
  v31 = (int *)(v10 + 4);
  if ( v10 )
  {
    if ( *v31 < 0 )
      goto LABEL_103;
    Status = TxfSetupTransactionContextFromCcb(a1, (_DWORD)v7, 0, 0, 0LL);
    if ( Status )
    {
      v32 = Status;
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
      ExRaiseStatus(v32);
    }
    v33 = *(_QWORD *)(v10 + 80);
    v34 = v33 && (*(_DWORD *)(v33 + 4) & 2) != 0 && *(_DWORD *)(v33 + 36);
    v65 = v34;
    v31 = (int *)(v10 + 4);
    v30 = v66;
  }
  else if ( v7[5] != *(_QWORD *)(v8 + 280) + 16LL )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190003, 0xF0621u);
    ExRaiseStatus(-1072103421);
  }
  if ( !v10 )
    goto LABEL_116;
LABEL_103:
  if ( (*v31 & 0x2000) == 0 || (unsigned int)v5 <= 0x3B && (v35 = 0x8410004004442F0LL, _bittest64(&v35, v5)) )
  {
LABEL_116:
    v37 = *(_QWORD *)(v11 + 104);
    if ( (*(_WORD *)(v37 + 4) & 7) != 0 )
    {
      v9 = 4294967288LL;
      _m_prefetchw((const void *)(v37 + 4));
      v38 = *(_WORD *)(v37 + 4);
      do
      {
        v39 = v38;
        v38 = _InterlockedCompareExchange16((volatile signed __int16 *)(v37 + 4), v38 & 0xFFF8, v38);
      }
      while ( v39 != v38 );
      if ( (v38 & 7) != 0 )
      {
        v40 = MEMORY[0xFFFFF78000000014];
        if ( (v38 & 2) != 0 )
          *(_QWORD *)(v11 + 136) = MEMORY[0xFFFFF78000000014];
        if ( (v38 & 4) != 0 )
          *(_QWORD *)(v11 + 144) = v40;
        if ( (v38 & 1) != 0 && ((dword_1C00A85C4 & 1) == 0 || (v38 & 6) != 0 || (*(_DWORD *)(v11 + 4) & 0x10) != 0) )
          *(_QWORD *)(v11 + 192) = v40;
      }
    }
    switch ( (_DWORD)v5 )
    {
      case 9:
        v51 = v10;
        v50 = (__int64)&v78;
        v49 = v6;
        break;
      case 0x36:
        LODWORD(v78) = v78 - 12;
        if ( (*(_DWORD *)(v8 + 192) & 0x20) == 0 && *(_DWORD *)(v8 + 248) != 160 )
          NtfsUpdateScbFromAttribute(a1, v8, 0LL);
        NtfsFillStandardLinkInfo(a1, (_DWORD)v7, (_DWORD)v6, v8, v10);
LABEL_171:
        v41 = a2;
LABEL_172:
        *((_QWORD *)v41 + 7) = (unsigned int)(*(_DWORD *)(v72 + 8) - v78);
        v43 = *(_QWORD *)(a1 + 136);
        if ( a1 != v43 && *(_BYTE *)(a1 + 28) == 3 )
          v43 = a1;
        v44 = *(_DWORD *)(v43 + 20);
        if ( v44 < 0 )
          NtfsRaiseStatusInternal(a1, v44, 0, 0, 0LL);
        if ( Status < 0 && *(_DWORD *)(v43 + 24) )
          NtfsRaiseStatusInternal(a1, Status, 0, 0, 0LL);
        if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
        {
          NtfsWriteUsnJournalChanges(a1);
          NtfsCommitCurrentTransaction(a1);
          v45 = *(_DWORD *)(v43 + 20);
          if ( v45 < 0 )
            NtfsRaiseStatusInternal(a1, v45, 0, 0, 0LL);
        }
        if ( v63 )
          SeReleaseSubjectContext(&SubjectContext);
        if ( v62 && *(_QWORD *)(v8 + 16) )
        {
          if ( *(_WORD *)v8 != 1794 )
            v8 = *(_QWORD *)(v8 + 176);
          ExReleaseResourceLite(*(PERESOURCE *)(v8 + 112));
        }
        if ( v65 )
          TxfDereferenceForDefaultReader(v10);
        if ( v60 )
          NtfsReleaseFcbEx(a1, v11, 0);
        if ( v64 )
          NtfsReleaseVcb(a1, v66);
        if ( Status == -2147467259 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0x80004005, 0xF0745u);
        v46 = Status;
        if ( NtfsStatusDebugFlags )
        {
          v47 = Status < 0;
          if ( !Status )
          {
LABEL_209:
            LOBYTE(v9) = v41 != 0LL;
            NtfsExtendedCompleteRequestInternal(a1, v41, v46, v9, !v47);
            return (unsigned int)v46;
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
        v47 = v46 < 0;
        goto LABEL_209;
      case 0x30:
        v51 = v10;
        v50 = (__int64)&v78;
        v49 = v6;
        LOBYTE(v9) = 1;
        goto LABEL_169;
      case 0x12:
        LODWORD(v78) = v78 - 12;
        NtfsQueryBasicInfo((_DWORD)v7, v8, (_DWORD)v6, (unsigned int)&v78, v10);
        NtfsQueryStandardInfo(a1, (_DWORD)v7, v8, (_DWORD)v6 + 40, (__int64)&v78, v10);
        v6[8] = 0LL;
        LODWORD(v78) = v78 - 8;
        v6[8] = *(_QWORD *)(*(_QWORD *)(v8 + 176) + 8LL);
        NtfsQueryEaInfo(a1, v8, v6 + 9, &v78);
        v6[10] = 0LL;
        LODWORD(v78) = v78 - 8;
        v6[10] = v7[13];
        v51 = v10;
        v50 = (__int64)&v78;
        v49 = v6 + 12;
        break;
      default:
        switch ( (int)v5 )
        {
          case 4:
            NtfsQueryBasicInfo((_DWORD)v7, v8, (_DWORD)v6, (unsigned int)&v78, v10);
            goto LABEL_171;
          case 5:
            NtfsQueryStandardInfo(a1, (_DWORD)v7, v8, (_DWORD)v6, (__int64)&v78, v10);
            goto LABEL_171;
          case 6:
            *v6 = 0LL;
            LODWORD(v78) = v78 - 8;
            *v6 = *(_QWORD *)(*(_QWORD *)(v8 + 176) + 8LL);
            goto LABEL_171;
          case 7:
            NtfsQueryEaInfo(a1, v8, v6, &v78);
            goto LABEL_171;
          case 14:
            *v6 = 0LL;
            LODWORD(v78) = v78 - 8;
            *v6 = v7[13];
            goto LABEL_171;
          case 21:
            AlternateNameInfo = NtfsQueryAlternateNameInfo(a1, v8, v10, (_DWORD)v6, (__int64)&v78);
            goto LABEL_170;
          case 22:
            AlternateNameInfo = NtfsQueryStreamsInfo(a1, v11, (__int64)v6, (unsigned int *)&v78);
            goto LABEL_170;
          case 28:
            AlternateNameInfo = NtfsQueryCompressedFileSize(a1, (__int64)v6, (__int64)&v78);
            goto LABEL_170;
          case 34:
            if ( (*(_DWORD *)(v8 + 192) & 0x20) == 0 && *(_DWORD *)(v8 + 248) != 160 )
              NtfsUpdateScbFromAttribute(a1, v8, 0LL);
            LODWORD(v78) = v78 - 56;
            NtfsFillNetworkOpenInfo(a1, 0LL, (__int64)v7, (__int64)v6, v8, v10);
            goto LABEL_171;
          case 35:
            NtfsQueryAttributeTagInfo(a1, (_DWORD)v7, v8, v10, (__int64)v6, (__int64)&v78);
            goto LABEL_171;
          case 44:
            if ( v79 == 2 )
            {
              v41 = a2;
              Status = NtfsGetSfioReservation(a1, (_DWORD)a2, (_DWORD)v7, v30, (__int64)v6, (__int64)&v78);
              goto LABEL_172;
            }
            if ( !NtfsStatusDebugFlags )
              goto LABEL_17;
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF06C0u);
            Status = -1073741811;
            break;
          case 46:
            v41 = a2;
            Status = NtfsQueryLinksInfo(a1, (_DWORD)a2, v11, (unsigned int)&v78, v10);
            goto LABEL_172;
          case 59:
            NtfsQueryIdInfo(v8, v6, &v78);
            goto LABEL_171;
          case 67:
            AlternateNameInfo = NtfsQueryDesiredStorageClassInfo(0x1C0000000LL, v11, v6, &v78);
            goto LABEL_170;
          case 68:
            SeCaptureSubjectContext(&SubjectContext);
            v63 = 1;
            NtfsQueryStatInfo(a1, &SubjectContext, (__int64)v7, v8, v6, &v78, v10, 1);
            goto LABEL_171;
          case 70:
            SeCaptureSubjectContext(&SubjectContext);
            v63 = 1;
            AlternateNameInfo = NtfsQueryStatLxInfo(
                                  a1,
                                  (unsigned int)&SubjectContext,
                                  (_DWORD)v7,
                                  v8,
                                  (__int64)v6,
                                  (__int64)&v78,
                                  v10);
            goto LABEL_170;
          case 71:
            v41 = a2;
            Status = NtfsQueryCaseSensitiveInfo(a1, (_DWORD)a2, v8, 0, v10, (__int64)v6, (__int64)&v78);
            goto LABEL_172;
          case 74:
            AlternateNameInfo = NtfsQueryStorageReserveIdInfo(0x1C0000000uLL, v11, v6, &v78);
            goto LABEL_170;
          case 76:
            AlternateNameInfo = NtfsQueryKnownFolderInfo(0x1C0000000uLL, v8, v6, &v78);
            goto LABEL_170;
          default:
            if ( !NtfsStatusDebugFlags )
              goto LABEL_17;
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0700u);
            Status = -1073741811;
            goto LABEL_171;
        }
        goto LABEL_171;
    }
    LODWORD(v9) = 0;
LABEL_169:
    AlternateNameInfo = NtfsQueryNameInfo(a1, (_DWORD)v7, v8, v9, (__int64)v49, v50, v51);
LABEL_170:
    Status = AlternateNameInfo;
    goto LABEL_171;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF063Au);
  LOBYTE(v9) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v9, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF063Bu);
  local_unwind_0();
  return 3221225485LL;
}
