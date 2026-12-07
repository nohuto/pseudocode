/*
 * XREFs of NtfsPreRequestProcessingExtend
 * Callers:
 *     NtfsCreateUsnJournal
 *     NtfsEdpKeysStateWnfCallback
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsFsdCleanup
 *     NtfsFsdClose
 *     NtfsFsdCreate
 *     NtfsFsdDeviceControl
 *     NtfsFsdDirectoryControl
 *     NtfsFsdDispatchSwitch
 *     NtfsFsdFileSystemControl
 *     NtfsFsdFlushBuffers
 *     NtfsFsdPnp
 *     NtfsFsdRead
 *     NtfsFsdSetInformation
 *     NtfsFsdWrite
 *     NtfsFspCloseInternal
 *     NtfsFspDispatch
 *     NtfsRestartUsnJournalWorker
 *     NtfsSpecialDispatch
 *     NtfsUpdateDynamicRegistrySettings
 *     TxfActOnFile
 *     TxfShutdownVolumeNoRaise
 *     TxfTransDoNextUndo
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedVcb
 *     NtfsCreateFcb
 *     NtfsDecrementScbCloseCount
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetNextChildScb
 *     NtfsLogEvent
 *     NtfsPerformVerify
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWaitForDeallocatedClustersToDrain
 *     NtfsWalkDownTreeOnDisk
 *     TxfActOnAllDirtyFilesInRm
 *     TxfDeleteTxfRmcb
 *     TxfDereferenceTransaction
 *     TxfGetTransactionRequest
 *     TxfPrepareFileForTxfLogging
 *     TxfRemoveTxfFcbCleanupStruct
 *     TxfSearchAddTxfFcbCleanupList
 *     TxfSurpriseShutdownVolume
 *     TxfTransMgrSearchAddTrans
 *     TxfTryAbortTransaction
 */

void __fastcall NtfsPreRequestProcessingExtend(__int64 a1, int a2)
{
  signed int TransactionRequest; // r14d
  int v5; // eax
  _IRP *v6; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  int v8; // eax
  __int64 *v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // r15
  unsigned int *v12; // r12
  unsigned int v13; // eax
  unsigned int v14; // eax
  int v15; // eax
  void *v16; // rcx
  int v17; // eax
  int v18; // eax
  void *v19; // rcx
  PRKEVENT v20; // rdi
  _DWORD *v21; // r14
  char v22; // r13
  GUID *v23; // rcx
  unsigned __int32 v24; // eax
  int v25; // edx
  __int64 v26; // rcx
  int v27; // edi
  __int64 v28; // rcx
  __int64 v29; // rdi
  char v30; // r13
  _QWORD *v31; // r15
  __int64 v32; // rcx
  _QWORD *v33; // rax
  __int64 *v34; // rax
  NTSTATUS v35; // eax
  _KEVENT *PoolWithTag; // r12
  __int64 v37; // r13
  _QWORD *NextChildScb; // rdi
  unsigned __int16 v39; // r8
  _QWORD *v40; // r12
  int v41; // eax
  PVOID *v42; // r13
  _QWORD *v43; // r15
  ULONG v44; // r8d
  _IRP *v45; // r15
  NTSTATUS v46; // eax
  _QWORD *v47; // r15
  __int64 v48; // rcx
  _QWORD *v49; // rax
  __int64 *v50; // rax
  char v51; // [rsp+40h] [rbp-B8h]
  unsigned __int32 Status; // [rsp+44h] [rbp-B4h]
  char v53; // [rsp+49h] [rbp-AFh]
  __int64 v54; // [rsp+50h] [rbp-A8h] BYREF
  ULONG Flags; // [rsp+5Ch] [rbp-9Ch]
  GUID *v56; // [rsp+60h] [rbp-98h] BYREF
  PRKEVENT Event; // [rsp+68h] [rbp-90h]
  _QWORD *v58; // [rsp+70h] [rbp-88h]
  PVOID Object; // [rsp+78h] [rbp-80h]
  _DWORD *v60; // [rsp+80h] [rbp-78h]
  __int64 v61; // [rsp+88h] [rbp-70h]
  _QWORD *v62; // [rsp+90h] [rbp-68h]
  _QWORD *v63; // [rsp+98h] [rbp-60h]
  LARGE_INTEGER v64; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v65; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v66; // [rsp+B0h] [rbp-48h]
  __int64 v67; // [rsp+108h] [rbp+10h] BYREF
  int v68; // [rsp+110h] [rbp+18h] BYREF
  int v69; // [rsp+118h] [rbp+20h] BYREF

  v51 = 0;
  TransactionRequest = 0;
  Status = 0;
  v5 = *(_DWORD *)(a1 + 16);
  if ( (v5 & 0x8000000) != 0 )
  {
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    *(_DWORD *)(a1 + 16) &= ~0x8000000u;
    v5 = *(_DWORD *)(a1 + 16);
  }
  if ( (a2 == -1073741608 || a2 == -1073741740)
    && (v5 & 0x20000) != 0
    && a1 == *(_QWORD *)(a1 + 136)
    && LOBYTE(IoGetTopLevelIrp()->Type) )
  {
    *(_DWORD *)(a1 + 16) &= ~0x20000u;
    NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(a1 + 96), 0);
  }
  v6 = *(_IRP **)(a1 + 104);
  if ( v6 )
  {
    CurrentStackLocation = v6->Tail.Overlay.CurrentStackLocation;
    v8 = *(_DWORD *)(a1 + 4);
    if ( (v8 & 0x200000) != 0 )
    {
      *(_DWORD *)(a1 + 4) = v8 & 0xFFDFFFFF;
      NtfsPerformVerify(a1, v6);
    }
    if ( (*(_DWORD *)(a1 + 12) & 4) != 0 && CurrentStackLocation->MajorFunction == 6 )
    {
      v64 = *(LARGE_INTEGER *)(a1 + 360);
      *(_QWORD *)(a1 + 360) = 0LL;
      *(_DWORD *)(a1 + 12) &= ~4u;
      TransactionRequest = NtfsWalkDownTreeOnDisk(
                             a1,
                             CurrentStackLocation->FileObject,
                             (__int64)v6,
                             20LL,
                             (__int64)NtfsInheritStorageReserveId,
                             &v64);
      Status = TransactionRequest;
      if ( TransactionRequest < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)TransactionRequest < 0xFFFFFFED
          && TransactionRequest != -1073741802
          && TransactionRequest != -1073741807
          && (unsigned int)(TransactionRequest + 2147483643) > 1
          && TransactionRequest != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, TransactionRequest, 0x190FCEu);
        }
        NtfsRaiseStatusInternal(a1, TransactionRequest, 0LL, 0LL, 1642446LL);
      }
    }
  }
  v9 = (__int64 *)(a1 + 432);
  v10 = *(_QWORD *)(a1 + 432);
  if ( !v10 )
  {
    v10 = a1 + 432;
  }
  while ( (__int64 *)v10 != v9 )
  {
    v11 = v10 - 56;
    v54 = v10 - 56;
    if ( (*(_BYTE *)(v10 - 56 + 16) & 0xF) != 5 )
    {
      v10 = *(_QWORD *)v10;
      continue;
    }
    while ( 1 )
    {
      if ( v51 )
      {
        goto LABEL_36;
      }
      v12 = (unsigned int *)(v11 + 16);
      v10 = *(unsigned int *)(v11 + 16);
      if ( (v10 & 0x100) != 0 )
      {
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(*(_QWORD *)(v11 + 24) + 24LL) + 8LL), Executive, 0, 0, 0LL);
        *v12 &= ~0x100u;
        v10 = *v12;
      }
      if ( (v10 & 0x2000) != 0 )
      {
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(*(_QWORD *)(v11 + 32) + 24LL) + 424LL), Executive, 0, 0, 0LL);
        *v12 &= ~0x2000u;
        v10 = *v12;
      }
      if ( (v10 & 0x8000) != 0 )
      {
        v24 = TxfActOnAllDirtyFilesInRm(a1, *(_QWORD *)(v11 + 32), 2, (CLFS_LSN *)(v11 + 40), 0LL, 0LL);
        TransactionRequest = v24;
        Status = v24;
        if ( v24 )
        {
          if ( v24 == -30 )
          {
            *v12 |= 0x200u;
            TransactionRequest = 0;
            Status = 0;
          }
        }
        else
        {
          *(_DWORD *)(a1 + 428) |= 0x200000u;
        }
        *v12 &= ~0x8000u;
        v10 = *v12;
      }
      if ( (v10 & 0x200) != 0 )
      {
        break;
      }
LABEL_24:
      if ( (v10 & 0x400) != 0 )
      {
        *v12 = v10 & 0xFFFFFBFF;
        v27 = *(_DWORD *)(a1 + 4);
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        TxfTryAbortTransaction(0LL, *(_QWORD *)(*(_QWORD *)(v11 + 24) + 208LL), *(_QWORD *)(v11 + 24), 0, 0);
        if ( (v27 & 0x200) == 0 )
        {
          *(_DWORD *)(a1 + 4) &= ~0x200u;
        }
        TransactionRequest = 0;
        Status = 0;
      }
      v13 = *v12;
      if ( (*v12 & 0x10000) != 0 )
      {
        v19 = *(void **)(v11 + 40);
        Object = v19;
        v58 = v19;
        Event = *(PRKEVENT *)(v11 + 32);
        v20 = Event;
        v56 = 0LL;
        v21 = 0LL;
        v60 = 0LL;
        v22 = 0;
        *v12 = v13 & 0xFFFEFFFF;
        *(_QWORD *)(v11 + 40) = 0LL;
        *(_QWORD *)(v11 + 32) = 0LL;
        Status = TxfTransMgrSearchAddTrans((__int64)v20, 0LL, (_KTRANSACTION *)v19, 50, 0LL, &v56);
        v23 = v56;
        if ( v56 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v56[1].Data4 + 80LL), 1u);
          v22 = 1;
          v21 = TxfSearchAddTxfFcbCleanupList(a1, (__int64)v56, 3, 0, 1);
          v60 = v21;
          v21[4] |= 0x200u;
          v23 = v56;
        }
        if ( v23 )
        {
          if ( v22 )
          {
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v23[1].Data4 + 80LL));
          }
          if ( !v21 )
          {
            TxfDereferenceTransaction((__int64 *)&v56, 1);
          }
        }
        _InterlockedDecrement(&v20[2].Header.Lock);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v20[2].Header.WaitListHead.Blink, 0xFFFFFFFF) == 1 )
        {
          TxfDeleteTxfRmcb((char *)v20);
        }
        ObfDereferenceObject(Object);
        TransactionRequest = Status;
        if ( Status == 29 )
        {
          v11 = v54;
          goto LABEL_35;
        }
        if ( Status )
        {
          v51 = 1;
          TxfRemoveTxfFcbCleanupStruct(v10, &v54, 1);
          goto LABEL_37;
        }
        v11 = v54;
      }
      v14 = *v12;
      if ( (*v12 & 0x20000) != 0 )
      {
        v65 = *(_QWORD *)(v11 + 24);
        v28 = v65;
        *v12 = v14 & 0xFFFDFFFF;
        KeWaitForSingleObject(*(PVOID *)(v28 + 392), Executive, 0, 0, 0LL);
        *(_QWORD *)(v11 + 24) = 0LL;
        TxfDereferenceTransaction(&v65, 0);
        TransactionRequest = 0;
        Status = 0;
      }
      if ( (*v12 & 0x1800) != 0 )
      {
        v53 = 0;
        v58 = *(_QWORD **)(v11 + 24);
        v29 = (__int64)v58;
        v68 = 0;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v58[3] + 80LL), 1u);
        v30 = 1;
        TransactionRequest = TxfGetTransactionRequest(v29, 0, 1);
        Status = TransactionRequest;
        if ( (unsigned int)(TransactionRequest - 29) <= 1 )
        {
          if ( TransactionRequest == 29 )
          {
            *v12 |= 0x100u;
          }
          else
          {
            *v12 |= 0x400u;
          }
          --*(_WORD *)(v29 + 8);
          --*(_DWORD *)(v29 + 4);
        }
        else if ( TransactionRequest >= 0 )
        {
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v29 + 24) + 80LL));
          *(_QWORD *)(a1 + 392) = v29;
          NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 96), 1);
          v53 = 1;
          v66 = NtfsCreateFcb((_LIST_ENTRY *)a1, *(_QWORD *)(a1 + 96), 0LL, *(_QWORD *)(v11 + 40), 66, &v68);
          TxfPrepareFileForTxfLogging(
            a1,
            *(PERESOURCE *)(a1 + 392),
            v66,
            0LL,
            0LL,
            (*v12 & 0x1000) != 0,
            (*v12 & 0x1000) == 0,
            0);
          *(_DWORD *)(a1 + 4) |= 0x400u;
          v31 = (_QWORD *)(v11 + 56);
          v32 = *v31;
          v33 = (_QWORD *)v31[1];
          if ( *(_QWORD **)(*v31 + 8LL) != v31
            || (_QWORD *)*v33 != v31
            || (*v33 = v32,
                *(_QWORD *)(v32 + 8) = v33,
                NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 1, 1),
                v11 = v54,
                v34 = (__int64 *)(v54 + 56),
                v10 = *v9,
                *(__int64 **)(*v9 + 8) != v9) )
          {
            __fastfail(3u);
          }
          *v34 = v10;
          v34[1] = (__int64)v9;
          *(_QWORD *)(v10 + 8) = v34;
          *v9 = (__int64)v34;
          v30 = 0;
        }
        if ( v30 )
        {
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v29 + 24) + 80LL));
        }
        if ( v53 )
        {
          NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
        }
        if ( (unsigned int)(TransactionRequest - 29) <= 1 )
        {
          goto LABEL_35;
        }
        *(_DWORD *)(v11 + 16) &= 0xFFFFE7FF;
        TransactionRequest = 0;
        Status = 0;
      }
      v15 = *(_DWORD *)(v11 + 16);
      if ( (v15 & 0x4000) != 0 )
      {
        *(_DWORD *)(v11 + 16) = v15 & 0xFFFFBFFF;
        v16 = *(void **)(v11 + 40);
        if ( *(_BYTE *)(v11 + 48) )
        {
          v35 = FsRtlCancellableWaitForSingleObject(v16, 0LL, *(PIRP *)(a1 + 104));
          TransactionRequest = v35;
          Status = v35;
          if ( v35 == STATUS_CANCELLED || v35 == STATUS_THREAD_IS_TERMINATING )
          {
            v51 = 1;
            TransactionRequest = v35;
            if ( NtfsStatusDebugFlags && (unsigned int)(v35 - 298) > 1 && (unsigned int)(v35 + 2147483643) > 1 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v35, 0x191229u);
            }
LABEL_36:
            TxfRemoveTxfFcbCleanupStruct(v10, &v54, v51);
            goto LABEL_37;
          }
        }
        else
        {
          KeWaitForSingleObject(v16, Executive, 0, 0, 0LL);
        }
      }
      v17 = *(_DWORD *)(v11 + 16);
      if ( (v17 & 0x80000) != 0 )
      {
        Flags = 0;
        v69 = 0;
        *(_DWORD *)(v11 + 16) = v17 & 0xFFF7FFFF;
        Object = *(PVOID *)(a1 + 104);
        v58 = (_QWORD *)*((_QWORD *)Object + 23);
        PoolWithTag = (_KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 'NFtN');
        Event = PoolWithTag;
        KeInitializeEvent(PoolWithTag, NotificationEvent, 0);
        NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 96), 1);
        v37 = NtfsCreateFcb((_LIST_ENTRY *)a1, *(_QWORD *)(a1 + 96), 0LL, *(_QWORD *)(v11 + 40), 66, &v69);
        v61 = v37;
        NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
        NextChildScb = NtfsGetNextChildScb(v37, 0LL, 1);
        v63 = NextChildScb;
        while ( NextChildScb )
        {
          v40 = NtfsGetNextChildScb(v37, (__int64)NextChildScb, 1);
          v62 = v40;
          if ( !*(_BYTE *)(v11 + 48)
            && ((v41 = *((_DWORD *)NextChildScb + 62), v41 == 128) && *(_WORD *)NextChildScb == 1797
             || v41 == 160
             && *((_WORD *)NextChildScb + 128) == 8
             && *(_QWORD *)NextChildScb[33] == 0x30003300490024LL
             && (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= v39)
            || (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= v39 )
          {
            v42 = (PVOID *)(NextChildScb + 11);
            if ( FsRtlCurrentOplock((POPLOCK)NextChildScb + 11) )
            {
              _InterlockedIncrement((volatile signed __int32 *)NextChildScb + 51);
              NextChildScb = v63;
              NtfsReleaseFcbEx(a1, v63[22], 0);
              PoolWithTag = Event;
              KeClearEvent(Event);
              v43 = v58;
              if ( *(_BYTE *)v58 || (v58[2] & 0x100) == 0 )
              {
                v44 = Flags;
              }
              else
              {
                v44 = Flags | 1;
                Flags |= 1u;
              }
              TransactionRequest = FsRtlOplockBreakToNoneEx(
                                     v42,
                                     (PIRP)Object,
                                     v44,
                                     PoolWithTag,
                                     TxfOplockCompletion,
                                     0LL);
              Status = TransactionRequest;
              if ( TransactionRequest == 259 )
              {
                *((_BYTE *)v43 + 3) &= ~1u;
                v45 = (_IRP *)Object;
                v46 = FsRtlCancellableWaitForSingleObject(PoolWithTag, 0LL, (PIRP)Object);
                TransactionRequest = v46;
                Status = v46;
                if ( v46 == STATUS_CANCELLED || v46 == STATUS_THREAD_IS_TERMINATING )
                {
                  v51 = 1;
                  if ( NtfsStatusDebugFlags && (unsigned int)(v46 - 298) > 1 && (unsigned int)(v46 + 2147483643) > 1 )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, v46, 0x1912B7u);
                  }
                  IoCancelIrp(v45);
                  v11 = v54;
                  break;
                }
              }
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)NextChildScb, 0);
              NtfsDecrementScbCloseCount(NextChildScb);
              v40 = 0LL;
              v62 = 0LL;
              v11 = v54;
            }
            v37 = v61;
          }
          if ( TransactionRequest )
          {
            PoolWithTag = Event;
            break;
          }
          if ( !v40 )
          {
            v40 = NtfsGetNextChildScb(v37, (__int64)NextChildScb, 1);
            v62 = v40;
          }
          NextChildScb = v40;
          v63 = v40;
          PoolWithTag = Event;
        }
        *(_DWORD *)(a1 + 4) |= 0x400u;
        v47 = (_QWORD *)(v11 + 56);
        v48 = *v47;
        v49 = (_QWORD *)v47[1];
        if ( *(_QWORD **)(*v47 + 8LL) != v47
          || (_QWORD *)*v49 != v47
          || (*v49 = v48,
              *(_QWORD *)(v48 + 8) = v49,
              NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 1, 1),
              v11 = v54,
              v50 = (__int64 *)(v54 + 56),
              v10 = *v9,
              *(__int64 **)(*v9 + 8) != v9) )
        {
          __fastfail(3u);
        }
        *v50 = v10;
        v50[1] = (__int64)v9;
        *(_QWORD *)(v10 + 8) = v50;
        *v9 = (__int64)v50;
        if ( PoolWithTag )
        {
          ExFreePoolWithTag(PoolWithTag, 0);
        }
        TransactionRequest = Status;
      }
      v18 = *(_DWORD *)(v11 + 16);
      if ( (v18 & 0x100000) != 0 )
      {
        *(_DWORD *)(v11 + 16) = v18 & 0xFFEFFFFF;
        TxfSurpriseShutdownVolume(a1, *(_QWORD *)(a1 + 96));
        TransactionRequest = 0;
        Status = 0;
      }
LABEL_35:
      if ( (*(_DWORD *)(v11 + 16) & 0xFFFFFF00) == 0 )
      {
        goto LABEL_36;
      }
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v11 + 32) + 132LL), 4, 4) == 2 )
    {
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(*(_QWORD *)(v11 + 32) + 24LL) + 448LL), Executive, 0, 0, 0LL);
    }
    *(_DWORD *)(a1 + 428) |= 0x100u;
    *v12 &= ~0x200u;
    v10 = *v12;
    v25 = *(_DWORD *)(*(_QWORD *)(v11 + 32) + 488LL);
    if ( v25 >= 0 )
    {
      v11 = v54;
      TransactionRequest = Status;
      goto LABEL_24;
    }
    LODWORD(v67) = *(_DWORD *)(*(_QWORD *)(v11 + 32) + 488LL);
    NtfsLogEvent(a1, &v67, 4u, 0, -1073479545, v25);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190019, 0x191097u);
    }
    TransactionRequest = -1072103399;
    Status = -1072103399;
    v51 = 1;
    TxfRemoveTxfFcbCleanupStruct(v26, &v54, 1);
LABEL_37:
    v10 = *v9;
  }
  if ( TransactionRequest < 0 )
  {
    if ( NtfsStatusDebugFlags
      && Status < 0xFFFFFFED
      && Status != -1073741802
      && Status != -1073741807
      && Status + 2147483643 > 1
      && Status != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0x191321u);
    }
    ExRaiseStatus(Status);
  }
}
