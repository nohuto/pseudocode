/*
 * XREFs of NtfsCommonQueryInformation
 * Callers:
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     _local_unwind_0
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingShared
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcb
 *     NtfsAcquireSharedVcbEx
 *     NtfsCommitCurrentTransaction
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFillNetworkOpenInfo
 *     NtfsFillStandardLinkInfo
 *     NtfsGetSfioReservation
 *     NtfsLockFsRtlHeader
 *     NtfsQueryAlternateNameInfo
 *     NtfsQueryAttributeTagInfo
 *     NtfsQueryBasicInfo
 *     NtfsQueryCaseSensitiveInfo
 *     NtfsQueryCompressedFileSize
 *     NtfsQueryDesiredStorageClassInfo
 *     NtfsQueryEaInfo
 *     NtfsQueryIdInfo
 *     NtfsQueryKnownFolderInfo
 *     NtfsQueryLinksInfo
 *     NtfsQueryNameInfo
 *     NtfsQueryStandardInfo
 *     NtfsQueryStatInfo
 *     NtfsQueryStatLxInfo
 *     NtfsQueryStorageReserveIdInfo
 *     NtfsQueryStreamsInfo
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteUsnJournalChanges
 *     TxfDereferenceForDefaultReader
 *     TxfSetupTransactionContextFromCcb
 */

__int64 __fastcall NtfsCommonQueryInformation(__int64 a1, _IRP *a2)
{
  char v3; // r10
  unsigned __int64 Options; // r15
  _IRP *MasterIrp; // r14
  _FILE_OBJECT *FileObject; // r12
  __int64 FsContext; // rdi
  __int64 v8; // r9
  __int64 FsContext2; // rsi
  __int64 v10; // r13
  int v11; // eax
  int v12; // edx
  int v13; // r8d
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
  __int64 v30; // r8
  int *v31; // rcx
  NTSTATUS v32; // edi
  __int64 v33; // rcx
  BOOL v34; // eax
  __int64 v35; // rcx
  __int64 v37; // rdx
  signed __int16 v38; // ax
  signed __int16 v39; // tt
  _IRP *v40; // r15
  NTSTATUS AlternateNameInfo; // eax
  char v42; // r9
  __int64 v43; // r14
  signed int v44; // edx
  signed int v45; // edx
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
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+D0h] [rbp-88h]
  __int64 v73; // [rsp+D8h] [rbp-80h]
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+E0h] [rbp-78h] BYREF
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
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  LODWORD(v78) = CurrentStackLocation->Parameters.Read.Length;
  Options = (int)CurrentStackLocation->Parameters.Create.Options;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  v73 = FsContext;
  if ( FsContext )
  {
    v8 = *(_QWORD *)(FsContext + 184);
    v66 = v8;
    v70 = v8;
    FsContext2 = (__int64)FileObject->FsContext2;
    v68 = FsContext2;
    v10 = *(_QWORD *)(FsContext + 176);
    v69 = v10;
    v11 = *(_DWORD *)(v8 + 4);
    if ( (v11 & 1) == 0 && (!FsContext2 || *(_BYTE *)(FsContext2 + 88) != 4 || (v11 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v12 = *(unsigned __int8 *)(FsContext2 + 88);
    }
    else
    {
      v12 = 5;
    }
  }
  else
  {
    v8 = 0LL;
    v66 = 0LL;
    v70 = 0LL;
    FsContext2 = 0LL;
    v68 = 0LL;
    v10 = 0LL;
    v69 = 0LL;
    v12 = 1;
  }
  v79 = v12;
  if ( v12 != 2 && v12 != 3 )
  {
    if ( v12 == 4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF051Du);
        Status = STATUS_INVALID_PARAMETER;
        goto LABEL_170;
      }
      goto LABEL_17;
    }
    if ( v12 == 5 )
    {
      goto LABEL_44;
    }
    if ( v12 != 6 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0709u);
      }
LABEL_17:
      Status = STATUS_INVALID_PARAMETER;
      goto LABEL_170;
    }
  }
  v13 = *(_DWORD *)(FsContext2 + 4);
  v67 = v13;
  if ( (v13 & 8) != 0 || (*(_DWORD *)(FsContext2 + 8) & 0x20) != 0 )
  {
    if ( (v13 & 8) != 0 && !*(_QWORD *)(FsContext2 + 72) && (_DWORD)Options == 21 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF052Fu);
        Status = STATUS_INVALID_PARAMETER;
        goto LABEL_170;
      }
      goto LABEL_17;
    }
    if ( (unsigned int)Options <= 0x30 )
    {
      v14 = 0x1000000040200LL;
      if ( _bittest64(&v14, Options) )
      {
        if ( (v13 & 0x88) == 0x88 )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
          {
            v15 = *(_QWORD *)(v8 + 248);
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
            v18 = *(_DWORD *)(FsContext + 248);
            v19 = *(_QWORD *)(v10 + 8);
            v20 = *(unsigned __int16 *)(FsContext + 256) >> 1;
            v21 = *(unsigned __int16 *)(v8 + 7952) >> 1;
            LODWORD(v59) = v67;
            v58 = *(_QWORD *)(FsContext + 264);
            LODWORD(v57) = v20;
            LODWORD(v56) = v18;
            v55 = FsContext;
            v54 = v19;
            v53 = v10;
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
              v10,
              v19,
              FsContext,
              v56,
              v57,
              v58,
              v59);
          }
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF055Au);
          }
          Status = STATUS_ACCESS_DENIED;
          goto LABEL_170;
        }
        if ( (*(_DWORD *)(a1 + 12) & 0x100) == 0 )
        {
          NtfsAcquireSharedVcb(a1, v8, 1);
          goto LABEL_50;
        }
LABEL_42:
        NtfsAcquireExclusiveVcb(a1, v8, 1);
LABEL_50:
        v3 = 0;
        v64 = 1;
        goto LABEL_51;
      }
    }
  }
LABEL_44:
  if ( !FsContext2 || (_DWORD)Options == 48 || *(_QWORD *)(v10 + 328) && (_DWORD)Options == 46 )
  {
    v22 = *(_DWORD *)(a1 + 12);
    if ( (v22 & 0x100) == 0 )
    {
      NtfsAcquireSharedVcbEx(a1, v8, 4 * (v22 & 1));
      goto LABEL_50;
    }
    goto LABEL_42;
  }
LABEL_51:
  v23 = (unsigned int)(Options - 5);
  if ( (unsigned int)v23 <= 0x3F && (v24 = 0x8002000020802001uLL, _bittest64((const __int64 *)&v24, v23))
    || (_DWORD)Options == 70 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
    {
      if ( *(_QWORD *)(FsContext + 16) )
      {
        NtfsAcquirePagingResourceExclusive(a1, FsContext, 1u);
        v62 = 1;
        if ( (_DWORD)Options != 54 )
        {
          NtfsLockFsRtlHeader(a1, FsContext);
        }
      }
      NtfsAcquireExclusiveFcb(a1, v10, FsContext, 0);
      v3 = 1;
      v60 = 1;
    }
  }
  if ( !v62 && *(_QWORD *)(FsContext + 16) )
  {
    NtfsAcquirePagingShared(a1, FsContext, 1u, 0LL);
    v62 = 1;
    if ( (_DWORD)Options != 54 )
    {
      FsRtlAcquireEofLock(FsContext + 112, FsContext + 152);
      if ( a1 )
      {
        *(_QWORD *)(a1 + 56) = FsContext;
      }
    }
    v3 = v60;
  }
  v25 = (unsigned int)(Options - 9);
  if ( (unsigned int)v25 <= 0x3A && (v26 = 0x400008000000201LL, _bittest64(&v26, v25)) )
  {
    if ( !v3 )
    {
      NtfsAcquireExclusiveFcb(a1, v10, FsContext, 8);
LABEL_71:
      v60 = 1;
    }
  }
  else if ( !v3 )
  {
    NtfsAcquireSharedFcb(a1, v10, FsContext, 0);
    goto LABEL_71;
  }
  if ( FsContext2 )
  {
    if ( (*(_DWORD *)(FsContext2 + 4) & 0x8000) != 0 )
    {
      v27 = *(_QWORD *)(v10 + 328);
      if ( v27 )
      {
        if ( (*(_DWORD *)(v27 + 4) & 0x200000) != 0
          || (v28 = *(_QWORD *)(FsContext + 512)) != 0 && (*(_DWORD *)(v28 + 24) & 6) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000123, 0xF05F4u);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000123, 0LL, 0LL, 984564LL);
        }
      }
    }
  }
  v29 = *(_DWORD *)(FsContext + 496);
  if ( (v29 & 0x10000) != 0 || (v30 = v66, (*(_DWORD *)(v66 + 4) & 1) == 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0xF0601u);
    }
    NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 984577LL);
  }
  if ( (v29 & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000008, 0xF0609u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000008, 0LL, 0LL, 984585LL);
  }
  v31 = (int *)(FsContext2 + 4);
  if ( FsContext2 )
  {
    if ( *v31 < 0 )
    {
      goto LABEL_102;
    }
    Status = TxfSetupTransactionContextFromCcb(a1, FileObject, 0, 0, 0LL);
    if ( Status )
    {
      v32 = Status;
      if ( NtfsStatusDebugFlags
        && (((Status - 294) & 0xFFFFFFFA) != 0 || Status == STATUS_INTERRUPT_VECTOR_ALREADY_CONNECTED)
        && (unsigned int)Status < 0xFFFFFFED
        && Status != STATUS_MORE_PROCESSING_REQUIRED
        && (unsigned int)(Status + 2147483643) > 1
        && Status != STATUS_END_OF_FILE
        && Status != STATUS_PENDING
        && Status != STATUS_CANT_WAIT )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0xF0615u);
      }
      ExRaiseStatus(v32);
    }
    v33 = *(_QWORD *)(FsContext2 + 80);
    v34 = v33 && (*(_DWORD *)(v33 + 4) & 2) != 0 && *(_DWORD *)(v33 + 36);
    v65 = v34;
    v31 = (int *)(FsContext2 + 4);
    v30 = v66;
  }
  else if ( FileObject->SectionObjectPointer != (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(FsContext + 280) + 16LL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190003, 0xF0621u);
    }
    ExRaiseStatus(STATUS_TRANSACTION_NOT_ACTIVE);
  }
  if ( !FsContext2 )
  {
    goto LABEL_115;
  }
LABEL_102:
  if ( (*v31 & 0x2000) == 0 || (unsigned int)Options <= 0x3B && (v35 = 0x8410004004442F0LL, _bittest64(&v35, Options)) )
  {
LABEL_115:
    v37 = *(_QWORD *)(v10 + 104);
    if ( (*(_WORD *)(v37 + 4) & 7) != 0 )
    {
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
        if ( (v38 & 2) != 0 )
        {
          *(_QWORD *)(v10 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        if ( (v38 & 4) != 0 )
        {
          *(_QWORD *)(v10 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        if ( (v38 & 1) != 0 && ((dword_1C00A85C4 & 1) == 0 || (v38 & 6) != 0 || (*(_DWORD *)(v10 + 4) & 0x10) != 0) )
        {
          *(_QWORD *)(v10 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
      }
    }
    switch ( (_DWORD)Options )
    {
      case 9:
        v51 = FsContext2;
        v50 = (__int64)&v78;
        v49 = MasterIrp;
        break;
      case 0x36:
        LODWORD(v78) = v78 - 12;
        if ( (*(_DWORD *)(FsContext + 192) & 0x20) == 0 && *(_DWORD *)(FsContext + 248) != 160 )
        {
          NtfsUpdateScbFromAttribute(a1, FsContext, 0LL);
        }
        NtfsFillStandardLinkInfo(a1, (__int64)FileObject, (__int64)MasterIrp, FsContext, FsContext2);
LABEL_170:
        v40 = a2;
LABEL_171:
        v40->IoStatus.Information = (unsigned int)(CurrentStackLocation->Parameters.Read.Length - v78);
        v43 = *(_QWORD *)(a1 + 136);
        if ( a1 != v43 && *(_BYTE *)(a1 + 28) == 3 )
        {
          v43 = a1;
        }
        v44 = *(_DWORD *)(v43 + 20);
        if ( v44 < 0 )
        {
          NtfsRaiseStatusInternal(a1, v44, 0LL, 0LL, 0LL);
        }
        if ( Status < 0 && *(_DWORD *)(v43 + 24) )
        {
          NtfsRaiseStatusInternal(a1, Status, 0LL, 0LL, 0LL);
        }
        if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
        {
          NtfsWriteUsnJournalChanges(a1);
          NtfsCommitCurrentTransaction(a1);
          v45 = *(_DWORD *)(v43 + 20);
          if ( v45 < 0 )
          {
            NtfsRaiseStatusInternal(a1, v45, 0LL, 0LL, 0LL);
          }
        }
        if ( v63 )
        {
          SeReleaseSubjectContext(&SubjectContext);
        }
        if ( v62 && *(_QWORD *)(FsContext + 16) )
        {
          if ( *(_WORD *)FsContext != 1794 )
          {
            FsContext = *(_QWORD *)(FsContext + 176);
          }
          ExReleaseResourceLite(*(PERESOURCE *)(FsContext + 112));
        }
        if ( v65 )
        {
          TxfDereferenceForDefaultReader(FsContext2);
        }
        if ( v60 )
        {
          NtfsReleaseFcbEx(a1, v10, 0);
        }
        if ( v64 )
        {
          NtfsReleaseVcb(a1, v66);
        }
        if ( Status == -2147467259 && NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0x80004005, 0xF0745u);
        }
        v46 = Status;
        if ( NtfsStatusDebugFlags )
        {
          v47 = Status < 0;
          if ( !Status )
          {
LABEL_208:
            NtfsExtendedCompleteRequestInternal(a1, v40, v46, v40 != 0LL, !v47);
            return (unsigned int)v46;
          }
          if ( Status != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
            && (unsigned int)(Status - 298) > 1
            && (unsigned int)Status < 0xFFFFFFED
            && Status != STATUS_MORE_PROCESSING_REQUIRED
            && (unsigned int)(Status + 2147483643) > 1
            && Status != STATUS_END_OF_FILE
            && Status != STATUS_PENDING
            && Status != STATUS_CANT_WAIT )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0xF0748u);
          }
        }
        v47 = v46 < 0;
        goto LABEL_208;
      case 0x30:
        v51 = FsContext2;
        v50 = (__int64)&v78;
        v49 = MasterIrp;
        v42 = 1;
        goto LABEL_168;
      case 0x12:
        LODWORD(v78) = v78 - 12;
        NtfsQueryBasicInfo((__int64)FileObject, FsContext, (__int64)MasterIrp, &v78, FsContext2);
        NtfsQueryStandardInfo(
          (_LIST_ENTRY *)a1,
          (__int64)FileObject,
          FsContext,
          (__int64)&MasterIrp->ThreadListEntry.Blink,
          &v78,
          FsContext2);
        *(_QWORD *)&MasterIrp->RequestorMode = 0LL;
        LODWORD(v78) = v78 - 8;
        *(_QWORD *)&MasterIrp->RequestorMode = *(_QWORD *)(*(_QWORD *)(FsContext + 176) + 8LL);
        NtfsQueryEaInfo((_LIST_ENTRY *)a1, FsContext, &MasterIrp->UserIosb, &v78);
        MasterIrp->UserEvent = 0LL;
        LODWORD(v78) = v78 - 8;
        MasterIrp->UserEvent = (PKEVENT)FileObject->CurrentByteOffset.QuadPart;
        v51 = FsContext2;
        v50 = (__int64)&v78;
        v49 = &MasterIrp->Overlay.AllocationSize + 1;
        break;
      default:
        switch ( (int)Options )
        {
          case 4:
            NtfsQueryBasicInfo((__int64)FileObject, FsContext, (__int64)MasterIrp, &v78, FsContext2);
            goto LABEL_170;
          case 5:
            NtfsQueryStandardInfo(
              (_LIST_ENTRY *)a1,
              (__int64)FileObject,
              FsContext,
              (__int64)MasterIrp,
              &v78,
              FsContext2);
            goto LABEL_170;
          case 6:
            *(_QWORD *)&MasterIrp->Type = 0LL;
            LODWORD(v78) = v78 - 8;
            *(_QWORD *)&MasterIrp->Type = *(_QWORD *)(*(_QWORD *)(FsContext + 176) + 8LL);
            goto LABEL_170;
          case 7:
            NtfsQueryEaInfo((_LIST_ENTRY *)a1, FsContext, MasterIrp, &v78);
            goto LABEL_170;
          case 14:
            *(_QWORD *)&MasterIrp->Type = 0LL;
            LODWORD(v78) = v78 - 8;
            *(_QWORD *)&MasterIrp->Type = FileObject->CurrentByteOffset.QuadPart;
            goto LABEL_170;
          case 21:
            AlternateNameInfo = NtfsQueryAlternateNameInfo(
                                  (_LIST_ENTRY *)a1,
                                  FsContext,
                                  FsContext2,
                                  (__int64)MasterIrp,
                                  (unsigned int *)&v78);
            goto LABEL_169;
          case 22:
            AlternateNameInfo = NtfsQueryStreamsInfo((_LIST_ENTRY *)a1, v10, (__int64)MasterIrp, (unsigned int *)&v78);
            goto LABEL_169;
          case 28:
            AlternateNameInfo = NtfsQueryCompressedFileSize(
                                  (_LIST_ENTRY *)a1,
                                  (__int64)FileObject,
                                  FsContext2,
                                  FsContext,
                                  (__int64)MasterIrp,
                                  &v78);
            goto LABEL_169;
          case 34:
            if ( (*(_DWORD *)(FsContext + 192) & 0x20) == 0 && *(_DWORD *)(FsContext + 248) != 160 )
            {
              NtfsUpdateScbFromAttribute(a1, FsContext, 0LL);
            }
            LODWORD(v78) = v78 - 56;
            NtfsFillNetworkOpenInfo(a1, 0LL, (__int64)FileObject, (__int64)MasterIrp, FsContext, FsContext2);
            goto LABEL_170;
          case 35:
            NtfsQueryAttributeTagInfo(a1, (__int64)FileObject, FsContext, FsContext2, (__int64)MasterIrp, &v78);
            goto LABEL_170;
          case 44:
            if ( v79 == 2 )
            {
              v40 = a2;
              Status = NtfsGetSfioReservation(a1, a2, FileObject, v30, (__int64)MasterIrp, &v78);
              goto LABEL_171;
            }
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_17;
            }
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF06C0u);
            Status = STATUS_INVALID_PARAMETER;
            break;
          case 46:
            v40 = a2;
            Status = NtfsQueryLinksInfo(a1, a2, v10, (unsigned int *)&v78, FsContext2);
            goto LABEL_171;
          case 59:
            NtfsQueryIdInfo(FsContext, (__int64)MasterIrp, &v78);
            goto LABEL_170;
          case 67:
            AlternateNameInfo = NtfsQueryDesiredStorageClassInfo(0x1C0000000LL, v10, MasterIrp, &v78);
            goto LABEL_169;
          case 68:
            SeCaptureSubjectContext(&SubjectContext);
            v63 = 1;
            NtfsQueryStatInfo(a1, &SubjectContext, (__int64)FileObject, FsContext, MasterIrp, &v78, FsContext2, 1);
            goto LABEL_170;
          case 70:
            SeCaptureSubjectContext(&SubjectContext);
            v63 = 1;
            AlternateNameInfo = NtfsQueryStatLxInfo(
                                  (_LIST_ENTRY *)a1,
                                  &SubjectContext,
                                  (__int64)FileObject,
                                  FsContext,
                                  MasterIrp,
                                  &v78,
                                  FsContext2);
            goto LABEL_169;
          case 71:
            v40 = a2;
            Status = NtfsQueryCaseSensitiveInfo(a1, (__int64)a2, FsContext, 0LL, FsContext2, MasterIrp, &v78);
            goto LABEL_171;
          case 74:
            AlternateNameInfo = NtfsQueryStorageReserveIdInfo(0x1C0000000LL, v10, (__int64)MasterIrp, &v78);
            goto LABEL_169;
          case 76:
            AlternateNameInfo = NtfsQueryKnownFolderInfo(0x1C0000000LL, FsContext, MasterIrp, &v78);
            goto LABEL_169;
          default:
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_17;
            }
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0700u);
            Status = STATUS_INVALID_PARAMETER;
            goto LABEL_170;
        }
        goto LABEL_170;
    }
    v42 = 0;
LABEL_168:
    AlternateNameInfo = NtfsQueryNameInfo(a1, (__int64)FileObject, FsContext, v42, (__int64)v49, (int *)v50, v51);
LABEL_169:
    Status = AlternateNameInfo;
    goto LABEL_170;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0xF063Au);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF063Bu);
  }
  local_unwind_0((__int64)v75, (__int64)&loc_1C00EFF0C);
  return 3221225485LL;
}
