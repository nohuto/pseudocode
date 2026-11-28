/*
 * XREFs of NtfsPreRequestProcessingExtend @ 0x1C000A4F0
 * Callers:
 *     NtfsFsdRead @ 0x1C0009C90 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C000FE10 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C00269F0 (NtfsFspDispatch.c)
 *     NtfsFsdDeviceControl @ 0x1C00D16B0 (NtfsFsdDeviceControl.c)
 *     NtfsFsdCleanup @ 0x1C00D8AF0 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C00D9EB0 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00DA4D0 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdClose @ 0x1C00DAC90 (NtfsFsdClose.c)
 *     NtfsFsdFileSystemControl @ 0x1C00F4D20 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdDirectoryControl @ 0x1C00F8410 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdSetInformation @ 0x1C0128880 (NtfsFsdSetInformation.c)
 *     NtfsFspCloseInternal @ 0x1C0131FC0 (NtfsFspCloseInternal.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01479B0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdFlushBuffers @ 0x1C0163200 (NtfsFsdFlushBuffers.c)
 *     NtfsFsdPnp @ 0x1C0179150 (NtfsFsdPnp.c)
 *     TxfActOnFile @ 0x1C017E9BC (TxfActOnFile.c)
 *     NtfsSpecialDispatch @ 0x1C01AFA30 (NtfsSpecialDispatch.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01BAC90 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsCreateUsnJournal @ 0x1C022DC74 (NtfsCreateUsnJournal.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C024F4E0 (NtfsEdpKeysStateWnfCallback.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C026B368 (TxfShutdownVolumeNoRaise.c)
 *     TxfTransDoNextUndo @ 0x1C0297D18 (TxfTransDoNextUndo.c)
 *     NtfsRestartUsnJournalWorker @ 0x1C02A07B0 (NtfsRestartUsnJournalWorker.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfGetTransactionRequest @ 0x1C002E8EC (TxfGetTransactionRequest.c)
 *     TxfSurpriseShutdownVolume @ 0x1C0063A64 (TxfSurpriseShutdownVolume.c)
 *     TxfTryAbortTransaction @ 0x1C0063EE8 (TxfTryAbortTransaction.c)
 *     NtfsLogEvent @ 0x1C006B0B0 (NtfsLogEvent.c)
 *     NtfsDecrementScbCloseCount @ 0x1C0132F24 (NtfsDecrementScbCloseCount.c)
 *     NtfsCreateFcb @ 0x1C0134770 (NtfsCreateFcb.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C0189394 (TxfDeleteTxfRmcb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C018A850 (TxfPrepareFileForTxfLogging.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C019C594 (TxfTransMgrSearchAddTrans.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C019D2C4 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDereferenceTransaction @ 0x1C019D3A4 (TxfDereferenceTransaction.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C019D850 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01B4064 (TxfActOnAllDirtyFilesInRm.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C021A160 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsWalkDownTreeOnDisk @ 0x1C02287F4 (NtfsWalkDownTreeOnDisk.c)
 *     NtfsPerformVerify @ 0x1C02A1200 (NtfsPerformVerify.c)
 */

__int64 __fastcall NtfsPreRequestProcessingExtend(__int64 a1, int a2)
{
  NTSTATUS TransactionRequest; // r14d
  __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // rsi
  int v8; // eax
  unsigned __int64 *v9; // rsi
  unsigned __int64 v10; // rcx
  __int64 v11; // r8
  _QWORD *v12; // r15
  unsigned int *v13; // r12
  unsigned int v14; // eax
  unsigned int v15; // eax
  int v16; // eax
  void *v17; // rcx
  int v18; // eax
  int v19; // eax
  void *v20; // rcx
  volatile signed __int32 *p_Lock; // rdi
  __int64 v22; // r14
  char v23; // r13
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int32 v26; // eax
  int v27; // edx
  int v28; // edi
  __int64 v29; // rcx
  _QWORD *v30; // rdi
  char v31; // r13
  _QWORD *v32; // r15
  __int64 v33; // rcx
  _QWORD *v34; // rax
  unsigned __int64 *v35; // rax
  unsigned __int32 v36; // eax
  struct _KEVENT *PoolWithTag; // r12
  __int64 v38; // r8
  __int64 v39; // r13
  __int64 NextChildScb; // rdi
  __int64 v41; // r9
  unsigned __int16 v42; // r8
  __int64 v43; // r12
  int v44; // eax
  PVOID *v45; // r13
  _QWORD *v46; // r15
  ULONG v47; // r8d
  _IRP *v48; // r15
  unsigned __int32 v49; // eax
  _QWORD *v50; // r15
  __int64 v51; // rcx
  _QWORD *v52; // rax
  unsigned __int64 *v53; // rax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-D8h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+28h] [rbp-D0h]
  unsigned __int8 v56; // [rsp+40h] [rbp-B8h]
  unsigned __int32 Status; // [rsp+44h] [rbp-B4h]
  char v58; // [rsp+49h] [rbp-AFh]
  _QWORD *v59; // [rsp+50h] [rbp-A8h] BYREF
  ULONG Flags; // [rsp+5Ch] [rbp-9Ch]
  __int64 v61; // [rsp+60h] [rbp-98h] BYREF
  PRKEVENT Event; // [rsp+68h] [rbp-90h]
  _QWORD *v63; // [rsp+70h] [rbp-88h]
  PVOID Object; // [rsp+78h] [rbp-80h]
  __int64 v65; // [rsp+80h] [rbp-78h]
  __int64 v66; // [rsp+88h] [rbp-70h]
  __int64 v67; // [rsp+90h] [rbp-68h]
  __int64 v68; // [rsp+98h] [rbp-60h]
  __int64 v69; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v70; // [rsp+A8h] [rbp-50h] BYREF
  __int64 Fcb; // [rsp+B0h] [rbp-48h]
  int v72; // [rsp+108h] [rbp+10h] BYREF
  int v73; // [rsp+110h] [rbp+18h] BYREF
  int v74; // [rsp+118h] [rbp+20h] BYREF

  v56 = 0;
  TransactionRequest = 0;
  Status = 0;
  result = *(unsigned int *)(a1 + 16);
  if ( (result & 0x8000000) != 0 )
  {
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    *(_DWORD *)(a1 + 16) &= ~0x8000000u;
    result = *(unsigned int *)(a1 + 16);
  }
  if ( (a2 == -1073741608 || a2 == -1073741740) && (result & 0x20000) != 0 && a1 == *(_QWORD *)(a1 + 136) )
  {
    result = (__int64)IoGetTopLevelIrp();
    if ( *(_BYTE *)result )
    {
      *(_DWORD *)(a1 + 16) &= ~0x20000u;
      result = NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(a1 + 96), 0LL);
    }
  }
  v6 = *(_QWORD *)(a1 + 104);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 184);
    v8 = *(_DWORD *)(a1 + 4);
    if ( (v8 & 0x200000) != 0 )
    {
      *(_DWORD *)(a1 + 4) = v8 & 0xFFDFFFFF;
      NtfsPerformVerify(a1, v6);
    }
    result = *(unsigned int *)(a1 + 12);
    if ( (result & 4) != 0 && *(_BYTE *)v7 == 6 )
    {
      v69 = *(_QWORD *)(a1 + 360);
      *(_QWORD *)(a1 + 360) = 0LL;
      *(_DWORD *)(a1 + 12) &= ~4u;
      result = NtfsWalkDownTreeOnDisk(a1, *(_QWORD *)(v7 + 48), v6, 20LL, NtfsInheritStorageReserveId, &v69);
      TransactionRequest = result;
      Status = result;
      if ( (int)result < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)result < 0xFFFFFFED
          && (_DWORD)result != -1073741802
          && (_DWORD)result != -1073741807
          && (unsigned int)(result + 2147483643) > 1
          && (_DWORD)result != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)result, 1642446LL);
        }
        NtfsRaiseStatusInternal(a1, Status, 0, 0, 1642446LL);
        __debugbreak();
      }
    }
  }
  v9 = (unsigned __int64 *)(a1 + 432);
  v10 = *(_QWORD *)(a1 + 432);
  if ( !v10 )
    v10 = a1 + 432;
LABEL_11:
  v11 = 4LL;
  while ( (unsigned __int64 *)v10 != v9 )
  {
    v12 = (_QWORD *)(v10 - 56);
    v59 = (_QWORD *)(v10 - 56);
    result = *(_DWORD *)(v10 - 56 + 16) & 0xF;
    if ( (*(_BYTE *)(v10 - 56 + 16) & 0xF) == 5 )
    {
      while ( 1 )
      {
        if ( v56 )
        {
LABEL_37:
          result = TxfRemoveTxfFcbCleanupStruct(v10, &v59, v56);
          v10 = *v9;
          goto LABEL_11;
        }
        v13 = (unsigned int *)(v12 + 2);
        v10 = *((unsigned int *)v12 + 4);
        if ( (v10 & 0x100) != 0 )
        {
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(v12[3] + 24LL) + 8LL), Executive, 0, 0, 0LL);
          *v13 &= ~0x100u;
          v10 = *v13;
          v11 = 4LL;
        }
        if ( (v10 & 0x2000) != 0 )
        {
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(v12[4] + 24LL) + 424LL), Executive, 0, 0, 0LL);
          *v13 &= ~0x2000u;
          v10 = *v13;
          v11 = 4LL;
        }
        if ( (v10 & 0x8000) != 0 )
        {
          v26 = TxfActOnAllDirtyFilesInRm(a1, v12[4], 0LL, 0LL);
          TransactionRequest = v26;
          Status = v26;
          if ( v26 )
          {
            if ( v26 == -30 )
            {
              *v13 |= 0x200u;
              TransactionRequest = 0;
              Status = 0;
            }
          }
          else
          {
            *(_DWORD *)(a1 + 428) |= 0x200000u;
          }
          *v13 &= ~0x8000u;
          v10 = *v13;
          v11 = 4LL;
        }
        if ( (v10 & 0x200) != 0 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v12[4] + 132LL), 4, 4) == 2 )
          {
            KeWaitForSingleObject((PVOID)(*(_QWORD *)(v12[4] + 24LL) + 448LL), Executive, 0, 0, 0LL);
            v11 = 4LL;
          }
          *(_DWORD *)(a1 + 428) |= 0x100u;
          *v13 &= ~0x200u;
          v10 = *v13;
          v27 = *(_DWORD *)(v12[4] + 488LL);
          if ( v27 < 0 )
          {
            v72 = *(_DWORD *)(v12[4] + 488LL);
            LODWORD(PostIrpRoutine) = v27;
            LODWORD(Timeout) = -1073479545;
            NtfsLogEvent(a1, &v72, 4LL, 0LL, Timeout, PostIrpRoutine);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863897LL, 1642647LL);
            TransactionRequest = -1072103399;
            Status = -1072103399;
            v56 = 1;
            goto LABEL_37;
          }
          v12 = v59;
          TransactionRequest = Status;
        }
        if ( (v10 & 0x400) != 0 )
        {
          *v13 = v10 & 0xFFFFFBFF;
          v28 = *(_DWORD *)(a1 + 4);
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          LOBYTE(Timeout) = 0;
          TxfTryAbortTransaction(0LL, *(_QWORD *)(v12[3] + 208LL), v12[3], 0LL, (_DWORD)Timeout);
          if ( (v28 & 0x200) == 0 )
            *(_DWORD *)(a1 + 4) &= ~0x200u;
          TransactionRequest = 0;
          Status = 0;
        }
        v14 = *v13;
        if ( (*v13 & 0x10000) != 0 )
        {
          v20 = (void *)v12[5];
          Object = v20;
          v63 = v20;
          Event = (PRKEVENT)v12[4];
          p_Lock = &Event->Header.Lock;
          v61 = 0LL;
          v22 = 0LL;
          v65 = 0LL;
          v23 = 0;
          *v13 = v14 & 0xFFFEFFFF;
          v12[5] = 0LL;
          v12[4] = 0LL;
          Status = TxfTransMgrSearchAddTrans(p_Lock, 0LL, v20, 50LL, 0LL, &v61);
          v25 = v61;
          if ( v61 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v61 + 24) + 80LL), 1u);
            v23 = 1;
            v22 = TxfSearchAddTxfFcbCleanupList(a1, v61, 3, 0, 1);
            v65 = v22;
            *(_DWORD *)(v22 + 16) |= 0x200u;
            v25 = v61;
          }
          if ( v25 )
          {
            if ( v23 )
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v25 + 24) + 80LL));
            if ( !v22 )
            {
              LOBYTE(v24) = 1;
              TxfDereferenceTransaction(&v61, v24);
            }
          }
          _InterlockedDecrement(p_Lock + 12);
          if ( _InterlockedExchangeAdd(p_Lock + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb((PVOID)p_Lock);
          ObfDereferenceObject(Object);
          TransactionRequest = Status;
          if ( Status == 29 )
          {
            v12 = v59;
            goto LABEL_36;
          }
          if ( Status )
          {
            v56 = 1;
            goto LABEL_37;
          }
          v12 = v59;
        }
        v15 = *v13;
        if ( (*v13 & 0x20000) != 0 )
        {
          v70 = v12[3];
          v29 = v70;
          *v13 = v15 & 0xFFFDFFFF;
          KeWaitForSingleObject(*(PVOID *)(v29 + 392), Executive, 0, 0, 0LL);
          v12[3] = 0LL;
          TxfDereferenceTransaction(&v70, 0LL);
          TransactionRequest = 0;
          Status = 0;
        }
        if ( (*v13 & 0x1800) != 0 )
        {
          v58 = 0;
          v63 = (_QWORD *)v12[3];
          v30 = v63;
          v73 = 0;
          ExAcquireResourceExclusiveLite((PERESOURCE)(v63[3] + 80LL), 1u);
          v31 = 1;
          TransactionRequest = TxfGetTransactionRequest(v30, 0LL, 1LL);
          Status = TransactionRequest;
          if ( (unsigned int)(TransactionRequest - 29) <= 1 )
          {
            if ( TransactionRequest == 29 )
              *v13 |= 0x100u;
            else
              *v13 |= 0x400u;
            --*((_WORD *)v30 + 4);
            --*((_DWORD *)v30 + 1);
          }
          else if ( TransactionRequest >= 0 )
          {
            ExReleaseResourceLite((PERESOURCE)(v30[3] + 80LL));
            *(_QWORD *)(a1 + 392) = v30;
            NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 96), 1LL);
            v58 = 1;
            Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 96), 0, v12[5], 66, (__int64)&v73);
            TxfPrepareFileForTxfLogging(
              a1,
              *(_QWORD *)(a1 + 392),
              Fcb,
              0,
              0LL,
              (*v13 & 0x1000) != 0,
              (*v13 & 0x1000) == 0,
              0);
            *(_DWORD *)(a1 + 4) |= 0x400u;
            v32 = v12 + 7;
            v33 = *v32;
            v34 = (_QWORD *)v32[1];
            if ( *(_QWORD **)(*v32 + 8LL) != v32
              || (_QWORD *)*v34 != v32
              || (*v34 = v33,
                  *(_QWORD *)(v33 + 8) = v34,
                  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0LL, 1LL, 1),
                  v12 = v59,
                  v35 = v59 + 7,
                  v10 = *v9,
                  *(unsigned __int64 **)(*v9 + 8) != v9) )
            {
              __fastfail(3u);
            }
            *v35 = v10;
            v35[1] = (unsigned __int64)v9;
            *(_QWORD *)(v10 + 8) = v35;
            *v9 = (unsigned __int64)v35;
            v31 = 0;
          }
          if ( v31 )
            ExReleaseResourceLite((PERESOURCE)(v30[3] + 80LL));
          if ( v58 )
            NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
          if ( (unsigned int)(TransactionRequest - 29) <= 1 )
            goto LABEL_36;
          *((_DWORD *)v12 + 4) &= 0xFFFFE7FF;
          TransactionRequest = 0;
          Status = 0;
        }
        v16 = *((_DWORD *)v12 + 4);
        if ( (v16 & 0x4000) != 0 )
        {
          *((_DWORD *)v12 + 4) = v16 & 0xFFFFBFFF;
          v17 = (void *)v12[5];
          if ( *((_BYTE *)v12 + 48) )
          {
            v36 = FsRtlCancellableWaitForSingleObject(v17, 0LL, *(PIRP *)(a1 + 104));
            TransactionRequest = v36;
            Status = v36;
            if ( v36 == -1073741536 || v36 == -1073741749 )
            {
              v56 = 1;
              TransactionRequest = v36;
              if ( NtfsStatusDebugFlags && v36 - 298 > 1 && v36 + 2147483643 > 1 )
                NtfsStatusTraceAndDebugInternal(0LL, v36, 1643049LL);
              goto LABEL_37;
            }
          }
          else
          {
            KeWaitForSingleObject(v17, Executive, 0, 0, 0LL);
          }
        }
        v18 = *((_DWORD *)v12 + 4);
        if ( (v18 & 0x80000) != 0 )
        {
          Flags = 0;
          v74 = 0;
          *((_DWORD *)v12 + 4) = v18 & 0xFFF7FFFF;
          Object = *(PVOID *)(a1 + 104);
          v63 = (_QWORD *)*((_QWORD *)Object + 23);
          PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4E46744Eu);
          Event = PoolWithTag;
          KeInitializeEvent(PoolWithTag, NotificationEvent, 0);
          LOBYTE(v38) = 1;
          NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 96), v38);
          v39 = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 96), 0, v12[5], 66, (__int64)&v74);
          v66 = v39;
          NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
          NextChildScb = NtfsGetNextChildScb(v39, 0LL, 1LL);
          v68 = NextChildScb;
          while ( NextChildScb )
          {
            v43 = NtfsGetNextChildScb(v39, NextChildScb, 1LL);
            v67 = v43;
            if ( !*((_BYTE *)v12 + 48)
              && ((v44 = *(_DWORD *)(NextChildScb + 248), v44 == 128) && *(_WORD *)NextChildScb == 1797
               || v44 == 160
               && *(_WORD *)(NextChildScb + 256) == 8
               && **(_QWORD **)(NextChildScb + 264) == 0x30003300490024LL
               && (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= v42)
              || (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= v42 )
            {
              v45 = (PVOID *)(NextChildScb + 88);
              if ( FsRtlCurrentOplock((POPLOCK)(NextChildScb + 88)) )
              {
                _InterlockedIncrement((volatile signed __int32 *)(NextChildScb + 204));
                NextChildScb = v68;
                NtfsReleaseFcbEx(a1, *(_QWORD *)(v68 + 176), 0);
                PoolWithTag = Event;
                KeClearEvent(Event);
                v46 = v63;
                if ( *(_BYTE *)v63 || (v63[2] & 0x100) == 0 )
                {
                  v47 = Flags;
                }
                else
                {
                  v47 = Flags | 1;
                  Flags |= 1u;
                }
                TransactionRequest = FsRtlOplockBreakToNoneEx(
                                       v45,
                                       (PIRP)Object,
                                       v47,
                                       PoolWithTag,
                                       TxfOplockCompletion,
                                       0LL);
                Status = TransactionRequest;
                if ( TransactionRequest == 259 )
                {
                  *((_BYTE *)v46 + 3) &= ~1u;
                  v48 = (_IRP *)Object;
                  v49 = FsRtlCancellableWaitForSingleObject(PoolWithTag, 0LL, (PIRP)Object);
                  TransactionRequest = v49;
                  Status = v49;
                  if ( v49 == -1073741536 || v49 == -1073741749 )
                  {
                    v56 = 1;
                    if ( NtfsStatusDebugFlags && v49 - 298 > 1 && v49 + 2147483643 > 1 )
                      NtfsStatusTraceAndDebugInternal(0LL, v49, 1643191LL);
                    IoCancelIrp(v48);
                    v12 = v59;
                    break;
                  }
                }
                NtfsAcquireExclusiveScbEx(a1, NextChildScb, 0LL);
                NtfsDecrementScbCloseCount(NextChildScb);
                v43 = 0LL;
                v67 = 0LL;
                v12 = v59;
              }
              v39 = v66;
            }
            if ( TransactionRequest )
            {
              PoolWithTag = Event;
              break;
            }
            if ( !v43 )
            {
              v43 = NtfsGetNextChildScb(v39, NextChildScb, 1LL);
              v67 = v43;
            }
            NextChildScb = v43;
            v68 = v43;
            PoolWithTag = Event;
          }
          *(_DWORD *)(a1 + 4) |= 0x400u;
          v50 = v12 + 7;
          v51 = *v50;
          v52 = (_QWORD *)v50[1];
          if ( *(_QWORD **)(*v50 + 8LL) != v50
            || (_QWORD *)*v52 != v50
            || (*v52 = v51,
                *(_QWORD *)(v51 + 8) = v52,
                LOBYTE(v41) = 1,
                NtfsExtendedCompleteRequestInternal(a1, 0LL, 0LL, v41, 1),
                v12 = v59,
                v53 = v59 + 7,
                v10 = *v9,
                *(unsigned __int64 **)(*v9 + 8) != v9) )
          {
            __fastfail(3u);
          }
          *v53 = v10;
          v53[1] = (unsigned __int64)v9;
          *(_QWORD *)(v10 + 8) = v53;
          *v9 = (unsigned __int64)v53;
          if ( PoolWithTag )
            ExFreePoolWithTag(PoolWithTag, 0);
          TransactionRequest = Status;
        }
        v19 = *((_DWORD *)v12 + 4);
        if ( (v19 & 0x100000) != 0 )
        {
          *((_DWORD *)v12 + 4) = v19 & 0xFFEFFFFF;
          TxfSurpriseShutdownVolume(a1, *(_QWORD *)(a1 + 96), v11);
          TransactionRequest = 0;
          Status = 0;
        }
LABEL_36:
        v11 = 4LL;
        if ( (v12[2] & 0xFFFFFF00) == 0 )
          goto LABEL_37;
      }
    }
    v10 = *(_QWORD *)v10;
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
      NtfsStatusTraceAndDebugInternal(a1, Status, 1643297LL);
    }
    ExRaiseStatus(Status);
  }
  return result;
}
