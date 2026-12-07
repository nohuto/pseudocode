/*
 * XREFs of NtfsCommonSetInformation
 * Callers:
 *     NtfsCommonSetInformationCallout
 *     NtfsFsdSetInformation
 *     NtfsFspDispatch
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquirePagingShared
 *     NtfsAcquireSharedVcb
 *     NtfsAcquireSharedVcbEx
 *     NtfsCommitCurrentTransaction
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsSetAllocationInfo
 *     NtfsSetBasicInfo
 *     NtfsSetCaseSensitiveInfo
 *     NtfsSetDesiredStorageClassInfo
 *     NtfsSetDispositionInfo
 *     NtfsSetEndOfFileInfo
 *     NtfsSetKnownFolderInfo
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     NtfsSetSfioReservation
 *     NtfsSetShortNameInfo
 *     NtfsSetStorageReserveIdInfo
 *     NtfsSetValidDataLengthInfo
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWalkDownTreeOnDisk
 *     NtfsWriteUsnJournalChanges
 *     TxfSetupTransactionContextFromCcb
 *     TxfSetupTransactionContextFromFcb
 */

__int64 __fastcall NtfsCommonSetInformation(__int64 a1, PIRP Irp)
{
  BOOLEAN AdvanceOnly; // r8
  char v5; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  ULONG Options; // r15d
  PFILE_OBJECT FileObject; // rax
  unsigned __int64 FsContext; // rbx
  __int64 v10; // r10
  __int64 FsContext2; // r13
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v14; // r9d
  int v15; // eax
  unsigned int v16; // ebx
  unsigned int v17; // r8d
  _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  _SECURITY_SUBJECT_CONTEXT *v20; // rax
  int v21; // eax
  int v22; // r14d
  int v23; // ecx
  signed int v24; // ebx
  __int64 v25; // rax
  __int64 v26; // r14
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  int v29; // eax
  int v30; // ecx
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rcx
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // eax
  ULONG v35; // r14d
  NTSTATUS v36; // eax
  unsigned __int32 v37; // r14d
  __int64 v38; // rax
  __int64 v39; // rcx
  NTSTATUS valid; // eax
  __int64 v41; // r15
  unsigned __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // r14
  signed int v45; // edx
  signed int v46; // edx
  __int64 v47; // rax
  _QWORD *v48; // rcx
  __int64 v49; // rcx
  bool v50; // sf
  char v51; // [rsp+40h] [rbp-88h]
  NTSTATUS Status; // [rsp+44h] [rbp-84h]
  unsigned __int32 Statusa; // [rsp+44h] [rbp-84h]
  __int64 v54; // [rsp+48h] [rbp-80h]
  _FILE_OBJECT *v55; // [rsp+58h] [rbp-70h]
  __int64 v56; // [rsp+60h] [rbp-68h]
  unsigned int v57; // [rsp+68h] [rbp-60h]
  unsigned int v58; // [rsp+6Ch] [rbp-5Ch]
  __int64 v59; // [rsp+78h] [rbp-50h]
  LARGE_INTEGER v60; // [rsp+D8h] [rbp+10h] BYREF
  char v61; // [rsp+E0h] [rbp+18h]
  char v62; // [rsp+E8h] [rbp+20h]

  v57 = 0;
  v51 = 0;
  v61 = 0;
  AdvanceOnly = 0;
  LOBYTE(v60.LowPart) = 0;
  v5 = 0;
  v62 = 0;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  Options = CurrentStackLocation->Parameters.Create.Options;
  FileObject = CurrentStackLocation->FileObject;
  v55 = FileObject;
  FsContext = (unsigned __int64)FileObject->FsContext;
  if ( FsContext )
  {
    v10 = *(_QWORD *)(FsContext + 184);
    v56 = v10;
    FsContext2 = (__int64)FileObject->FsContext2;
    v59 = FsContext2;
    v12 = *(_QWORD *)(FsContext + 176);
    v54 = v12;
    v13 = *(_DWORD *)(v10 + 4);
    if ( (v13 & 1) == 0 && (!FsContext2 || *(_BYTE *)(FsContext2 + 88) != 4 || (v13 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v14 = *(unsigned __int8 *)(FsContext2 + 88);
    }
    else
    {
      v14 = 5;
    }
  }
  else
  {
    v10 = 0LL;
    v56 = 0LL;
    FsContext2 = 0LL;
    v59 = 0LL;
    v12 = 0LL;
    v54 = 0LL;
    v14 = 1;
  }
  v58 = v14;
  if ( v14 <= 6 && (v15 = 82, _bittest(&v15, v14)) || v14 != 2 && Options == 39 )
  {
    v16 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0xF0968u);
    }
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v16;
    }
    v17 = 985449;
    goto LABEL_290;
  }
  if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 && Options != 44 && Options != 14 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0xF0970u);
    }
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741662, Irp != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xF0971u);
    }
    return 3221225634LL;
  }
  if ( FsContext2 && (*(_DWORD *)(FsContext2 + 4) & 0x2000) != 0 )
  {
    v16 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0xF0978u);
    }
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v16;
    }
    v17 = 985465;
    goto LABEL_290;
  }
  if ( !Irp->Cancel )
  {
    if ( Options - 19 <= 1 )
    {
      if ( v14 == 3 )
      {
        v16 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0xF0995u);
        }
        NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v16;
        }
        v17 = 985494;
        goto LABEL_290;
      }
    }
    else if ( Options == 40 )
    {
      if ( *(_WORD *)FsContext == 1796 )
      {
        v16 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0xF09A3u);
        }
        NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v16;
        }
        v17 = 985508;
        goto LABEL_290;
      }
    }
    else if ( Options == 44 && v14 != 2 )
    {
      v16 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0xF09B1u);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v16;
      }
      v17 = 985522;
      goto LABEL_290;
    }
    if ( Options == 20 )
    {
      AdvanceOnly = CurrentStackLocation->Parameters.SetFile.AdvanceOnly;
      LOBYTE(v60.LowPart) = AdvanceOnly;
    }
    if ( FsContext2 && (*(_DWORD *)(FsContext2 + 8) & 0x10) != 0 && Options != 14 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190001, 0xF09D4u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0190001, 0LL, 0LL, 985556LL);
    }
    if ( Options != 20 )
    {
      if ( Options == 19 || Options == 64 )
      {
LABEL_71:
        v21 = *(_DWORD *)(a1 + 12);
        if ( (v21 & 0x100) != 0 )
        {
          NtfsAcquireExclusiveVcb(a1, v10, 1);
        }
        else
        {
          NtfsAcquireSharedVcbEx(a1, v10, 4 * (v21 & 1));
        }
        v51 = 1;
      }
      else
      {
        switch ( Options )
        {
          case 4u:
          case 0xDu:
            goto LABEL_71;
          case 0xAu:
          case 0xBu:
          case 0x28u:
          case 0x41u:
          case 0x48u:
            if ( (*(_DWORD *)(a1 + 12) & 0x20) == 0 )
            {
              PoolWithTag = (_SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                           (POOL_TYPE)(PoolType | 0x10),
                                                           0x20uLL,
                                                           'FFtN');
              *(_QWORD *)(a1 + 200) = PoolWithTag;
              *(_DWORD *)(a1 + 12) |= 0x20u;
              SeCaptureSubjectContext(PoolWithTag);
              v10 = v56;
            }
            if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
            {
              NtfsAcquireExclusiveVcb(a1, v10, 1);
            }
            else
            {
              NtfsAcquireSharedVcb(a1, v10, 1);
            }
            v51 = 1;
            break;
          case 0x47u:
            if ( (*(_DWORD *)(a1 + 12) & 0x20) == 0 )
            {
              v20 = (_SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, 'FFtN');
              *(_QWORD *)(a1 + 200) = v20;
              *(_DWORD *)(a1 + 12) |= 0x20u;
              SeCaptureSubjectContext(v20);
              v10 = v56;
            }
            if ( (*(_DWORD *)Irp->AssociatedIrp.MasterIrp & 1) != 0 )
            {
              NtfsAcquireExclusiveVcb(a1, v10, 1);
              v51 = 1;
            }
            break;
          default:
            break;
        }
      }
LABEL_96:
      if ( LOBYTE(v60.LowPart) || Options == 4 )
      {
        v5 = 1;
        v62 = 1;
      }
      v25 = *(_QWORD *)(FsContext + 16);
      if ( v5 )
      {
        if ( v25 )
        {
          NtfsAcquirePagingShared(a1, FsContext, 1u, 0LL);
          v61 = 1;
          FsRtlAcquireEofLock(FsContext + 112, FsContext + 152);
          if ( a1 )
          {
            *(_QWORD *)(a1 + 56) = FsContext;
          }
        }
        v26 = v54;
        NtfsAcquireExclusiveFcb(a1, v54, FsContext, 0);
      }
      else
      {
        if ( v25 )
        {
          v27 = Options - 10;
          if ( (unsigned int)v27 <= 0x3E )
          {
            v28 = 0x40C0000060000603LL;
            if ( _bittest64(&v28, v27) )
            {
              *(_DWORD *)(a1 + 4) |= 0x10000u;
            }
          }
        }
        v26 = v54;
      }
      if ( !v62 )
      {
        NtfsAcquireFcbWithPaging(a1, v26, FsContext, 0);
        if ( (*(_DWORD *)(FsContext + 496) & 0x40) != 0 || (*(_DWORD *)(v26 + 4) & 1) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000123, 0xF0ADFu);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000123, 0LL, 0LL, 985823LL);
        }
      }
      v29 = *(_DWORD *)(FsContext + 496);
      if ( (v29 & 0x10000) != 0 || (v30 = *(_DWORD *)(v56 + 4), (v30 & 0x1000000) != 0) || (v30 & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0xF0B00u);
        }
        NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 985856LL);
      }
      if ( (v29 & 0x4000000) != 0 && Options != 44 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000189, 0xF0B0Cu);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000189, 0LL, 0LL, 985868LL);
      }
      if ( (v29 & 0x1000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000008, 0xF0B14u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000008, 0LL, 0LL, 985876LL);
      }
      if ( Options != 14 )
      {
        if ( LOBYTE(v60.LowPart) )
        {
          goto LABEL_190;
        }
        if ( FsContext2 && *(_QWORD *)(FsContext2 + 80) )
        {
          Statusa = TxfSetupTransactionContextFromCcb(a1, (__int64)v55, 1, 0, 0LL);
          if ( Statusa )
          {
            if ( NtfsStatusDebugFlags
              && (((Statusa - 294) & 0xFFFFFFFA) != 0 || Statusa == 295)
              && Statusa < 0xFFFFFFED
              && Statusa != -1073741802
              && Statusa + 2147483643 > 1
              && Statusa != -1073741807
              && Statusa != 259
              && Statusa != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Statusa, 0xF0B31u);
            }
            ExRaiseStatus(Statusa);
          }
        }
        else
        {
          SectionObjectPointer = v55->SectionObjectPointer;
          if ( SectionObjectPointer
            && SectionObjectPointer != (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(FsContext + 280) + 16LL) )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190003, 0xF0B36u);
            }
            ExRaiseStatus(STATUS_TRANSACTION_NOT_ACTIVE);
          }
          if ( *(_QWORD *)(FsContext + 512) )
          {
            TxfSetupTransactionContextFromFcb(a1, v26, FsContext, a1 + 392);
          }
        }
      }
      if ( !LOBYTE(v60.LowPart) )
      {
        if ( (v32 = Options - 10, (unsigned int)v32 <= 0x37) && (v33 = 0x80000060000601LL, _bittest64(&v33, v32))
          || Options == 13 && Irp->AssociatedIrp.MasterIrp->Type
          || Options == 64 && (*(_DWORD *)Irp->AssociatedIrp.MasterIrp & 1) != 0 )
        {
          if ( (v34 = *(_DWORD *)(FsContext + 248), v34 == 128) && *(_WORD *)FsContext == 1797
            || v34 == 160
            && *(_WORD *)(FsContext + 256) == 8
            && **(_QWORD **)(FsContext + 264) == 0x30003300490024LL
            && (unsigned __int16)(*(_WORD *)FsContext - 1795) <= 1u )
          {
            if ( (*(_DWORD *)(v26 + 4) & 4) == 0 )
            {
              v35 = 0;
              if ( HIBYTE(IoGetTopLevelIrp()->Type)
                && !BYTE4(IoGetTopLevelIrp()->AssociatedIrp.MasterIrp->ThreadListEntry.Flink[1].Blink) )
              {
                v35 = ((__int64)IoGetTopLevelIrp()->AssociatedIrp.MasterIrp->ThreadListEntry.Flink[6].Blink[11].Blink[1].Flink & 0x100) != 0;
              }
              v36 = FsRtlCheckOplockEx(
                      (POPLOCK)(FsContext + 88),
                      Irp,
                      v35,
                      (PVOID)a1,
                      (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsSetInformationOplockComplete,
                      (POPLOCK_FS_PREPOST_IRP)NtfsSetInformationOplockPrePostIrp);
              Status = v36;
              if ( v36 < 0 )
              {
                v24 = v36;
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v36 < 0xFFFFFFED
                  && v36 != STATUS_MORE_PROCESSING_REQUIRED
                  && (unsigned int)(v36 + 2147483643) > 1
                  && v36 != STATUS_END_OF_FILE
                  && v36 != STATUS_CANT_WAIT )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v36, 0xF0B7Du);
                }
LABEL_233:
                v41 = v54;
                goto LABEL_234;
              }
              if ( v36 == STATUS_PENDING )
              {
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0xF0B83u);
                }
                v24 = 871;
                Status = STATUS_WAIT_FOR_OPLOCK;
                goto LABEL_233;
              }
              v37 = v36;
              if ( NtfsStatusDebugFlags
                && v36
                && v36 != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
                && (unsigned int)(v36 - 298) > 1 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v36, 0xF0B8Du);
              }
              v57 = Status;
              if ( v58 == 2 )
              {
                if ( (*(_DWORD *)(*(_QWORD *)(FsContext + 184) + 4LL) & 0x4000005) == 1
                  && *(_WORD *)FsContext == 1797
                  && FsRtlOplockIsFastIoPossible((POPLOCK)(FsContext + 88)) )
                {
                  if ( *(_DWORD *)(FsContext + 436)
                    || (v38 = *(_QWORD *)(FsContext + 568)) != 0 && *(_BYTE *)(v38 + 16)
                    || (v39 = *(_QWORD *)(FsContext + 184), (*(_DWORD *)(v39 + 4) & 0x2000000) != 0)
                    || (*(_DWORD *)(FsContext + 496) & 0x4000000) != 0
                    || *(_QWORD *)(FsContext + 512)
                    || *(_QWORD *)(v39 + 40) )
                  {
                    *(_BYTE *)(FsContext + 5) = 2;
                    FsContext2 = v59;
                  }
                  else
                  {
                    *(_BYTE *)(FsContext + 5) = 1;
                    FsContext2 = v59;
                  }
LABEL_191:
                  switch ( Options )
                  {
                    case 0x14u:
                      valid = NtfsSetEndOfFileInfo(a1, v55, Irp, FsContext, FsContext2, v51);
                      break;
                    case 0x13u:
                      v24 = NtfsSetAllocationInfo(a1, v55, (__int64)Irp, FsContext, FsContext2);
                      Status = v24;
                      v41 = v54;
LABEL_215:
                      if ( !v24 )
                      {
LABEL_216:
                        if ( v37 )
                        {
                          v24 = v57;
                          if ( NtfsStatusDebugFlags )
                          {
                            v42 = v57 - 259;
                            if ( (unsigned int)v42 > 0x28 || (v43 = 0x18800000001LL, !_bittest64(&v43, v42)) )
                            {
                              NtfsStatusTraceAndDebugInternal(0LL, v57, 0xF0C14u);
                            }
                          }
                          Status = v57;
                        }
                      }
                      if ( v24 != 259 )
                      {
                        v44 = *(_QWORD *)(a1 + 136);
                        if ( a1 != v44 && *(_BYTE *)(a1 + 28) == 3 )
                        {
                          v44 = a1;
                        }
                        v45 = *(_DWORD *)(v44 + 20);
                        if ( v45 < 0 )
                        {
                          NtfsRaiseStatusInternal(a1, v45, 0LL, 0LL, 0LL);
                        }
                        if ( v24 < 0 && *(_DWORD *)(v44 + 24) )
                        {
                          NtfsRaiseStatusInternal(a1, v24, 0LL, 0LL, 0LL);
                        }
                        if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
                        {
                          NtfsWriteUsnJournalChanges(a1);
                          NtfsCommitCurrentTransaction(a1);
                          v46 = *(_DWORD *)(v44 + 20);
                          if ( v46 < 0 )
                          {
                            NtfsRaiseStatusInternal(a1, v46, 0LL, 0LL, 0LL);
                          }
                        }
                      }
LABEL_234:
                      if ( v61 )
                      {
                        if ( a1 && *(_DWORD *)(a1 + 24) )
                        {
                          v47 = 0LL;
                          v48 = (_QWORD *)(a1 + 40);
                          while ( *v48 && *v48 != v41 )
                          {
                            v47 = (unsigned int)(v47 + 1);
                            ++v48;
                            if ( (unsigned int)v47 >= 2 )
                            {
                              goto LABEL_250;
                            }
                          }
                          *(_QWORD *)(a1 + 8 * v47 + 40) = v41;
                        }
                        else
                        {
                          v49 = v54;
                          if ( *(_WORD *)v54 != 1794 )
                          {
                            v49 = *(_QWORD *)(v54 + 176);
                          }
                          ExReleaseResourceLite(*(PERESOURCE *)(v49 + 112));
                          if ( a1 )
                          {
                            if ( *(_QWORD *)(a1 + 40) == v54 )
                            {
                              *(_QWORD *)(a1 + 40) = 0LL;
                            }
                            if ( *(_QWORD *)(a1 + 48) == v54 )
                            {
                              *(_QWORD *)(a1 + 48) = 0LL;
                            }
                          }
                        }
                      }
LABEL_250:
                      if ( v51 )
                      {
                        NtfsReleaseVcb(a1, v56);
                      }
                      if ( v24 == 259 || v24 == 871 )
                      {
                        goto LABEL_275;
                      }
                      if ( v24 >= 0 && (*(_DWORD *)(a1 + 12) & 4) != 0 )
                      {
                        v60 = *(LARGE_INTEGER *)(a1 + 360);
                        *(_QWORD *)(a1 + 360) = 0LL;
                        *(_DWORD *)(a1 + 12) &= ~4u;
                        *(_DWORD *)(a1 + 4) |= 0x400u;
                        if ( NtfsStatusDebugFlags
                          && Status
                          && Status != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
                          && (unsigned int)(Status - 298) > 1
                          && (unsigned int)Status < 0xFFFFFFED )
                        {
                          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0xF0C5Du);
                        }
                        NtfsExtendedCompleteRequestInternal(a1, 0LL, Status, 0, 1);
                        NtfsWalkDownTreeOnDisk(a1, v55, (__int64)Irp, 20LL, (__int64)NtfsInheritStorageReserveId, &v60);
                      }
                      if ( NtfsStatusDebugFlags )
                      {
                        v50 = Status < 0;
                        if ( !Status )
                        {
LABEL_274:
                          NtfsExtendedCompleteRequestInternal(a1, Irp, Status, Irp != 0LL, !v50);
LABEL_275:
                          v16 = Status;
                          if ( !NtfsStatusDebugFlags
                            || !Status
                            || Status == STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
                            || (unsigned int)(Status - 298) <= 1
                            || (unsigned int)Status >= 0xFFFFFFED
                            || Status == STATUS_MORE_PROCESSING_REQUIRED
                            || (unsigned int)(Status + 2147483643) <= 1
                            || Status == STATUS_END_OF_FILE
                            || Status == STATUS_PENDING
                            || Status == STATUS_CANT_WAIT )
                          {
                            return v16;
                          }
                          v17 = 986218;
LABEL_290:
                          NtfsStatusTraceAndDebugInternal(0LL, v16, v17);
                          return v16;
                        }
                        if ( Status != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
                          && (unsigned int)(Status - 298) > 1
                          && (unsigned int)Status < 0xFFFFFFED
                          && Status != STATUS_MORE_PROCESSING_REQUIRED
                          && (unsigned int)(Status + 2147483643) > 1
                          && Status != STATUS_END_OF_FILE
                          && Status != STATUS_CANT_WAIT )
                        {
                          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0xF0C67u);
                        }
                      }
                      v50 = Status < 0;
                      goto LABEL_274;
                    case 0x40u:
LABEL_210:
                      valid = NtfsSetDispositionInfo(a1, v55, (__int64)Irp, FsContext, FsContext2);
                      break;
                    case 4u:
                      valid = NtfsSetBasicInfo(a1, (__int64)v55, (__int64)Irp, FsContext, FsContext2);
                      break;
                    default:
                      switch ( Options )
                      {
                        case 0xAu:
                        case 0x41u:
                          valid = NtfsSetRenameInfo(
                                    a1,
                                    (struct _KTHREAD *)v55,
                                    Irp,
                                    v56,
                                    (__int64 *)FsContext,
                                    FsContext2);
                          goto LABEL_213;
                        case 0xBu:
                        case 0x48u:
                          valid = NtfsSetLinkInfo(a1, Irp, v56, FsContext, FsContext2);
                          goto LABEL_213;
                        case 0xDu:
                          goto LABEL_210;
                        case 0xEu:
                          v55->CurrentByteOffset.QuadPart = *(_QWORD *)Irp->AssociatedIrp.MasterIrp;
                          v24 = 0;
                          Status = 0;
                          v41 = v54;
                          goto LABEL_216;
                        case 0x27u:
                          valid = NtfsSetValidDataLengthInfo(a1, (__int64)Irp, FsContext, FsContext2);
                          goto LABEL_213;
                        case 0x28u:
                          valid = NtfsSetShortNameInfo(a1, (__int64)v55, Irp, v56, FsContext, FsContext2);
                          goto LABEL_213;
                        case 0x2Cu:
                          valid = NtfsSetSfioReservation(a1, Irp, v55, v56, (PLARGE_INTEGER)FsContext, FsContext2);
                          goto LABEL_213;
                        case 0x43u:
                          v41 = v54;
                          valid = NtfsSetDesiredStorageClassInfo(a1, (__int64)Irp, v54);
                          goto LABEL_214;
                        case 0x47u:
                          valid = NtfsSetCaseSensitiveInfo(a1, 0x1C0000000LL, (__int64)Irp, FsContext, FsContext2);
                          goto LABEL_213;
                        case 0x4Au:
                          v41 = v54;
                          valid = NtfsSetStorageReserveIdInfo(a1, (__int64)Irp, v54, FsContext2);
                          goto LABEL_214;
                        case 0x4Cu:
                          valid = NtfsSetKnownFolderInfo(
                                    (_LIST_ENTRY *)a1,
                                    0x1C0000000LL,
                                    (__int64)Irp,
                                    FsContext,
                                    FsContext2);
                          goto LABEL_213;
                        default:
                          v24 = -1073741811;
                          if ( NtfsStatusDebugFlags )
                          {
                            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0C07u);
                          }
                          Status = STATUS_INVALID_PARAMETER;
                          v37 = v57;
                          v41 = v54;
                          goto LABEL_215;
                      }
                  }
LABEL_213:
                  v41 = v54;
LABEL_214:
                  Status = valid;
                  v24 = valid;
                  goto LABEL_215;
                }
                *(_BYTE *)(FsContext + 5) = 0;
              }
              FsContext2 = v59;
              goto LABEL_191;
            }
          }
        }
      }
LABEL_190:
      v37 = 0;
      goto LABEL_191;
    }
    if ( (*(_DWORD *)(v12 + 4) & 0x100) != 0 )
    {
      goto LABEL_96;
    }
    v22 = *(_DWORD *)(a1 + 12) & 1;
    *(_DWORD *)(a1 + 12) &= ~1u;
    if ( AdvanceOnly )
    {
      v23 = *(_DWORD *)(v12 + 184);
      if ( (v23 & 8) == 0
        && (*(_QWORD *)(FsContext + 32) == *(_QWORD *)(v12 + 168) || (*(_DWORD *)(FsContext + 192) & 0x10) == 0)
        && (!*(_BYTE *)(FsContext + 444)
         || *(_DWORD *)(FsContext + 200)
         || *(_QWORD *)(FsContext + 448) < *(_QWORD *)(FsContext + 40)
         || (v23 & 0x40000000) == 0
         && ((*(_DWORD *)(FsContext + 192) & 0x10) == 0 || *(_QWORD *)(FsContext + 456) == *(_QWORD *)(v12 + 160))) )
      {
        goto LABEL_95;
      }
      if ( !NtfsAcquireSharedVcb(a1, v10, 0) )
      {
        *(_DWORD *)(a1 + 12) |= v22;
        v24 = -1073741740;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0xF0A1Au);
        }
        Status = STATUS_FILE_LOCK_CONFLICT;
        goto LABEL_233;
      }
    }
    else if ( !NtfsAcquireSharedVcbEx(a1, v10, 2) )
    {
      if ( *(_QWORD *)(FsContext + 16)
        && ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(FsContext + 176) + 112LL)) )
      {
        goto LABEL_95;
      }
      *(_DWORD *)(a1 + 12) |= v22;
      NtfsAcquireSharedVcb(a1, v56, 1);
    }
    v51 = 1;
LABEL_95:
    *(_DWORD *)(a1 + 12) |= v22;
    v5 = 0;
    goto LABEL_96;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000120, 0xF0984u);
  }
  NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741536, Irp != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0xF0985u);
  }
  return 3221225760LL;
}
