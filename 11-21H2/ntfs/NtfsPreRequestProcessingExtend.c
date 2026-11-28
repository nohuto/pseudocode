/*
 * XREFs of NtfsPreRequestProcessingExtend @ 0x1C000A290
 * Callers:
 *     NtfsFsdRead @ 0x1C0013E80 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C001FB60 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C0025D70 (NtfsFspDispatch.c)
 *     NtfsFsdDeviceControl @ 0x1C00D22F0 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C00E8590 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdDirectoryControl @ 0x1C00EAF90 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdClose @ 0x1C00F3D20 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C00F4790 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C00F5C60 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00F6290 (NtfsFsdDispatchSwitch.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C0110650 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFspCloseInternal @ 0x1C0112DC0 (NtfsFspCloseInternal.c)
 *     NtfsFsdSetInformation @ 0x1C0136720 (NtfsFsdSetInformation.c)
 *     NtfsFsdFlushBuffers @ 0x1C0151C90 (NtfsFsdFlushBuffers.c)
 *     NtfsFsdPnp @ 0x1C0169DF0 (NtfsFsdPnp.c)
 *     TxfActOnFile @ 0x1C0174CD0 (TxfActOnFile.c)
 *     NtfsSpecialDispatch @ 0x1C01A7E70 (NtfsSpecialDispatch.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01AF280 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsCreateUsnJournal @ 0x1C0224A88 (NtfsCreateUsnJournal.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C02462C0 (NtfsEdpKeysStateWnfCallback.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C02632A8 (TxfShutdownVolumeNoRaise.c)
 *     TxfTransDoNextUndo @ 0x1C028A7D4 (TxfTransDoNextUndo.c)
 *     NtfsRestartUsnJournalWorker @ 0x1C0292FD0 (NtfsRestartUsnJournalWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     TxfGetTransactionRequest @ 0x1C003073C (TxfGetTransactionRequest.c)
 *     TxfSurpriseShutdownVolume @ 0x1C00606B8 (TxfSurpriseShutdownVolume.c)
 *     TxfTryAbortTransaction @ 0x1C0060B4C (TxfTryAbortTransaction.c)
 *     NtfsLogEvent @ 0x1C0067E28 (NtfsLogEvent.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C5048 (NtfsDecrementScbCloseCount.c)
 *     NtfsCreateFcb @ 0x1C01280C0 (NtfsCreateFcb.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C016AEB4 (TxfPrepareFileForTxfLogging.c)
 *     TxfDeleteTxfRmcb @ 0x1C01879F4 (TxfDeleteTxfRmcb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C01929C0 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDereferenceTransaction @ 0x1C0192A90 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0192C90 (TxfTransMgrSearchAddTrans.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01A8344 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01AB088 (TxfActOnAllDirtyFilesInRm.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C0210D20 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsWalkDownTreeOnDisk @ 0x1C021F31C (NtfsWalkDownTreeOnDisk.c)
 *     NtfsPerformVerify @ 0x1C0293AB0 (NtfsPerformVerify.c)
 */

__int64 __fastcall NtfsPreRequestProcessingExtend(__int64 a1, int a2)
{
  __int64 v3; // r13
  NTSTATUS TransactionRequest; // edi
  int v5; // eax
  __int64 v6; // rbx
  __int64 v7; // rsi
  int v8; // eax
  signed int v9; // eax
  _QWORD *v10; // rcx
  __int64 result; // rax
  _QWORD *v12; // rdx
  _QWORD *v13; // r14
  _DWORD *v14; // rsi
  __int64 v15; // rcx
  int v16; // ecx
  unsigned __int32 v17; // eax
  int v18; // ebx
  PIRP v19; // r12
  volatile signed __int32 *p_Lock; // rbx
  __int64 v21; // rdi
  char v22; // r15
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rcx
  char v27; // r12
  PIRP v28; // rbx
  char v29; // r15
  _QWORD *v30; // r14
  __int64 v31; // rcx
  _QWORD *v32; // rax
  _QWORD *v33; // rax
  int v34; // eax
  int v35; // eax
  void *v36; // rcx
  NTSTATUS v37; // eax
  int v38; // eax
  __int64 v39; // r13
  struct _KEVENT *PoolWithTag; // rsi
  __int64 v41; // r8
  __int64 v42; // r12
  __int64 NextChildScb; // rbx
  __int64 v44; // r9
  __int64 v45; // rsi
  int v46; // eax
  PVOID *v47; // r15
  ULONG v48; // r8d
  _IRP *v49; // r14
  NTSTATUS v50; // eax
  _QWORD *v51; // rbx
  __int64 v52; // rcx
  _QWORD *v53; // rax
  _QWORD *v54; // rax
  __int64 v55; // rcx
  int v56; // eax
  int Timeout; // [rsp+20h] [rbp-C8h]
  unsigned __int8 v58; // [rsp+40h] [rbp-A8h]
  unsigned __int32 Status; // [rsp+44h] [rbp-A4h]
  _QWORD *v60; // [rsp+50h] [rbp-98h] BYREF
  ULONG Flags; // [rsp+5Ch] [rbp-8Ch]
  __int64 v62; // [rsp+60h] [rbp-88h] BYREF
  PRKEVENT Event; // [rsp+68h] [rbp-80h]
  PIRP Irp; // [rsp+70h] [rbp-78h]
  __int64 v65; // [rsp+78h] [rbp-70h]
  __int64 v66; // [rsp+80h] [rbp-68h]
  __int64 v67; // [rsp+88h] [rbp-60h]
  __int64 v68; // [rsp+90h] [rbp-58h] BYREF
  __int64 v69; // [rsp+98h] [rbp-50h] BYREF
  __int64 v70; // [rsp+A0h] [rbp-48h]
  __int64 Fcb; // [rsp+A8h] [rbp-40h]
  int v73; // [rsp+F8h] [rbp+10h] BYREF
  int v74; // [rsp+100h] [rbp+18h] BYREF
  int v75; // [rsp+108h] [rbp+20h] BYREF

  v3 = a1;
  v58 = 0;
  TransactionRequest = 0;
  Status = 0;
  v5 = *(_DWORD *)(a1 + 16);
  if ( (v5 & 0x8000000) != 0 )
  {
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    *(_DWORD *)(v3 + 16) &= ~0x8000000u;
    v5 = *(_DWORD *)(v3 + 16);
  }
  if ( (a2 == -1073741608 || a2 == -1073741740)
    && (v5 & 0x20000) != 0
    && v3 == *(_QWORD *)(v3 + 136)
    && *(_BYTE *)IoGetTopLevelIrp() )
  {
    *(_DWORD *)(v3 + 16) &= ~0x20000u;
    NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(v3 + 96), 0LL);
  }
  v6 = *(_QWORD *)(v3 + 104);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 184);
    v8 = *(_DWORD *)(v3 + 4);
    if ( (v8 & 0x200000) != 0 )
    {
      *(_DWORD *)(v3 + 4) = v8 & 0xFFDFFFFF;
      NtfsPerformVerify(v3, v6);
    }
    if ( (*(_DWORD *)(v3 + 12) & 4) != 0 && *(_BYTE *)v7 == 6 )
    {
      v68 = *(_QWORD *)(v3 + 352);
      *(_QWORD *)(v3 + 352) = 0LL;
      *(_DWORD *)(v3 + 12) &= ~4u;
      v9 = NtfsWalkDownTreeOnDisk(v3, *(_QWORD *)(v7 + 48), v6, 20LL, NtfsInheritStorageReserveId, &v68);
      TransactionRequest = v9;
      Status = v9;
      if ( v9 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v9 < 0xFFFFFFED
          && v9 != -1073741802
          && (unsigned int)(v9 + 2147483643) > 1
          && v9 != -1073741807
          && v9 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(v3, v9, 0x190FC4u);
        }
        NtfsRaiseStatusInternal(v3, Status, 0, 0, 1642436LL);
        JUMPOUT(0x1C000AFC9LL);
      }
    }
  }
  v10 = (_QWORD *)(v3 + 424);
  result = *(_QWORD *)(v3 + 424);
  v12 = (_QWORD *)(v3 + 424);
  if ( result )
    v12 = *(_QWORD **)(v3 + 424);
LABEL_17:
  while ( 2 )
  {
    if ( v12 != v10 )
    {
      v13 = v12 - 7;
      v60 = v12 - 7;
      v14 = v12 - 5;
      v15 = (unsigned int)*v14;
      result = *v14 & 0xF;
      if ( (*(_BYTE *)v14 & 0xF) != 5 )
      {
        v12 = (_QWORD *)*v12;
        v10 = (_QWORD *)(v3 + 424);
        continue;
      }
      while ( 1 )
      {
        if ( v58 )
        {
LABEL_129:
          result = TxfRemoveTxfFcbCleanupStruct(v15, &v60, v58);
          v12 = *(_QWORD **)(v3 + 424);
          v10 = (_QWORD *)(v3 + 424);
          goto LABEL_17;
        }
        if ( (v15 & 0x100) != 0 )
        {
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(v13[3] + 24LL) + 8LL), Executive, 0, 0, 0LL);
          *v14 &= ~0x100u;
        }
        v16 = *v14;
        if ( (*v14 & 0x2000) != 0 )
        {
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(v13[4] + 24LL) + 424LL), Executive, 0, 0, 0LL);
          *v14 &= ~0x2000u;
          v16 = *v14;
        }
        if ( (v16 & 0x8000) != 0 )
        {
          v17 = TxfActOnAllDirtyFilesInRm(v3, v13[4], 0LL, 0LL);
          TransactionRequest = v17;
          Status = v17;
          if ( v17 )
          {
            if ( v17 == -30 )
            {
              *v14 |= 0x200u;
              TransactionRequest = 0;
              Status = 0;
            }
          }
          else
          {
            *(_DWORD *)(v3 + 420) |= 0x200000u;
          }
          *v14 &= ~0x8000u;
          v16 = *v14;
        }
        if ( (v16 & 0x200) != 0 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v13[4] + 132LL), 4, 4) == 2 )
            KeWaitForSingleObject((PVOID)(*(_QWORD *)(v13[4] + 24LL) + 448LL), Executive, 0, 0, 0LL);
          *(_DWORD *)(v3 + 420) |= 0x100u;
          *v14 &= ~0x200u;
          v16 = *v14;
          v12 = (_QWORD *)*(unsigned int *)(v13[4] + 488LL);
          if ( (int)v12 < 0 )
          {
            v73 = *(_DWORD *)(v13[4] + 488LL);
            NtfsLogEvent(v3, &v73, 4LL, 0LL, -1073479545, (_DWORD)v12);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190019, 0x19108Du);
            TransactionRequest = -1072103399;
            Status = -1072103399;
            v58 = 1;
            goto LABEL_129;
          }
          v13 = v60;
          TransactionRequest = Status;
        }
        if ( (v16 & 0x400) != 0 )
        {
          *v14 = v16 & 0xFFFFFBFF;
          v18 = *(_DWORD *)(v3 + 4);
          NtfsPurgeFileRecordCache(v3, v12);
          *(_DWORD *)(v3 + 4) |= 0x200u;
          LOBYTE(Timeout) = 0;
          TxfTryAbortTransaction(0LL, *(_QWORD *)(v13[3] + 208LL), v13[3], 0LL, Timeout);
          if ( (v18 & 0x200) == 0 )
            *(_DWORD *)(v3 + 4) &= ~0x200u;
          TransactionRequest = 0;
          Status = 0;
          v16 = *v14;
        }
        if ( (v16 & 0x10000) != 0 )
        {
          Irp = (PIRP)v13[5];
          v19 = Irp;
          Event = (PRKEVENT)v13[4];
          p_Lock = &Event->Header.Lock;
          v62 = 0LL;
          v21 = 0LL;
          v65 = 0LL;
          v22 = 0;
          *v14 = v16 & 0xFFFEFFFF;
          v13[5] = 0LL;
          v13[4] = 0LL;
          Status = TxfTransMgrSearchAddTrans(p_Lock, 0LL, v19, 50LL, 0LL, &v62);
          v24 = v62;
          if ( v62 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v62 + 24) + 80LL), 1u);
            v22 = 1;
            v21 = TxfSearchAddTxfFcbCleanupList(v3, v62, 3, 0, 1);
            v65 = v21;
            *(_DWORD *)(v21 + 16) |= 0x200u;
            v24 = v62;
          }
          if ( v24 )
          {
            if ( v22 )
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v24 + 24) + 80LL));
            if ( !v21 )
            {
              LOBYTE(v23) = 1;
              TxfDereferenceTransaction(&v62, v23);
            }
          }
          _InterlockedDecrement(p_Lock + 12);
          if ( _InterlockedExchangeAdd(p_Lock + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb((PVOID)p_Lock);
          ObfDereferenceObject(v19);
          TransactionRequest = Status;
          if ( Status == 29 )
          {
            v13 = v60;
            goto LABEL_128;
          }
          if ( Status )
          {
            v58 = 1;
            goto LABEL_129;
          }
          v13 = v60;
        }
        v25 = *v14;
        if ( (*v14 & 0x20000) != 0 )
        {
          v69 = v13[3];
          v26 = v69;
          *v14 = v25 & 0xFFFDFFFF;
          KeWaitForSingleObject(*(PVOID *)(v26 + 392), Executive, 0, 0, 0LL);
          v13[3] = 0LL;
          TxfDereferenceTransaction(&v69, 0LL);
          TransactionRequest = 0;
          Status = 0;
          v25 = *v14;
        }
        if ( (v25 & 0x1800) != 0 )
        {
          v27 = 0;
          Irp = (PIRP)v13[3];
          v28 = Irp;
          v74 = 0;
          ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)Irp + 3) + 80LL), 1u);
          v29 = 1;
          TransactionRequest = TxfGetTransactionRequest(v28, 0LL, 1LL);
          Status = TransactionRequest;
          if ( (unsigned int)(TransactionRequest - 29) <= 1 )
          {
            v34 = *v14;
            if ( TransactionRequest == 29 )
              v35 = v34 | 0x100;
            else
              v35 = v34 | 0x400;
            *v14 = v35;
            --*((_WORD *)v28 + 4);
            --*((_DWORD *)v28 + 1);
          }
          else if ( TransactionRequest >= 0 )
          {
            ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v28 + 3) + 80LL));
            *(_QWORD *)(v3 + 384) = v28;
            NtfsAcquireSharedVcb(v3, *(_QWORD *)(v3 + 96), 1LL);
            Fcb = NtfsCreateFcb(v3, *(_QWORD *)(v3 + 96), 0, v13[5], 66, (__int64)&v74);
            TxfPrepareFileForTxfLogging(v3, 0LL, (*v14 & 0x1000) != 0, (*v14 & 0x1000) == 0, 0);
            *(_DWORD *)(v3 + 4) |= 0x400u;
            v30 = v13 + 7;
            v31 = *v30;
            v32 = (_QWORD *)v30[1];
            if ( *(_QWORD **)(*v30 + 8LL) != v30 || (_QWORD *)*v32 != v30 )
              __fastfail(3u);
            *v32 = v31;
            *(_QWORD *)(v31 + 8) = v32;
            NtfsExtendedCompleteRequestInternal(v3, 0LL, 0LL, 1LL, 1);
            v33 = (_QWORD *)(v3 + 424);
            v12 = *(_QWORD **)(v3 + 424);
            if ( v12[1] != v3 + 424 )
              __fastfail(3u);
            *v30 = v12;
            v30[1] = v33;
            v12[1] = v30;
            *v33 = v30;
            v13 = v60;
            v27 = 1;
            v29 = 0;
          }
          if ( v29 )
            ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v28 + 3) + 80LL));
          if ( v27 )
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 96) + 2160LL));
          if ( (unsigned int)(TransactionRequest - 29) <= 1 )
            goto LABEL_128;
          *v14 &= 0xFFFFE7FF;
          v25 = *v14;
          TransactionRequest = 0;
          Status = 0;
        }
        if ( (v25 & 0x4000) != 0 )
        {
          *v14 = v25 & 0xFFFFBFFF;
          v36 = (void *)v13[5];
          if ( *((_BYTE *)v13 + 48) )
          {
            v37 = FsRtlCancellableWaitForSingleObject(v36, 0LL, *(PIRP *)(v3 + 104));
            TransactionRequest = v37;
            Status = v37;
            if ( v37 == -1073741536 || v37 == -1073741749 )
            {
              v58 = 1;
              TransactionRequest = v37;
              if ( NtfsStatusDebugFlags && (unsigned int)(v37 - 298) > 1 && (unsigned int)(v37 + 2147483643) > 1 )
                NtfsStatusTraceAndDebugInternal(0LL, v37, 0x19121Fu);
              goto LABEL_129;
            }
          }
          else
          {
            KeWaitForSingleObject(v36, Executive, 0, 0, 0LL);
          }
        }
        v38 = *v14;
        if ( (*v14 & 0x80000) != 0 )
        {
          Flags = 0;
          v75 = 0;
          *v14 = v38 & 0xFFF7FFFF;
          Irp = *(PIRP *)(v3 + 104);
          v39 = *((_QWORD *)Irp + 23);
          PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4E46744Eu);
          Event = PoolWithTag;
          KeInitializeEvent(PoolWithTag, NotificationEvent, 0);
          LOBYTE(v41) = 1;
          NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 96), v41);
          v42 = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 96), 0, v13[5], 66, (__int64)&v75);
          v70 = v42;
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 2160LL));
          NextChildScb = NtfsGetNextChildScb(v42, 0LL, 1LL);
          v67 = NextChildScb;
          while ( NextChildScb )
          {
            v45 = NtfsGetNextChildScb(v42, NextChildScb, 1LL);
            v66 = v45;
            if ( !*((_BYTE *)v13 + 48)
              && ((v46 = *(_DWORD *)(NextChildScb + 248), v46 == 128) && *(_WORD *)NextChildScb == 1797
               || v46 == 160
               && *(_WORD *)(NextChildScb + 256) == 8
               && **(_QWORD **)(NextChildScb + 264) == 0x30003300490024LL
               && (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= 1u)
              || (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= 1u )
            {
              v47 = (PVOID *)(NextChildScb + 88);
              if ( FsRtlCurrentOplock((POPLOCK)(NextChildScb + 88)) )
              {
                _InterlockedIncrement((volatile signed __int32 *)(NextChildScb + 204));
                NextChildScb = v67;
                NtfsReleaseFcbEx(a1, *(_QWORD *)(v67 + 176), 0);
                PoolWithTag = Event;
                KeClearEvent(Event);
                if ( *(_BYTE *)v39 || (*(_DWORD *)(v39 + 16) & 0x100) == 0 )
                {
                  v48 = Flags;
                }
                else
                {
                  v48 = Flags | 1;
                  Flags |= 1u;
                }
                v49 = Irp;
                TransactionRequest = FsRtlOplockBreakToNoneEx(v47, Irp, v48, PoolWithTag, TxfOplockCompletion, 0LL);
                Status = TransactionRequest;
                if ( TransactionRequest == 259 )
                {
                  *(_BYTE *)(v39 + 3) &= ~1u;
                  v50 = FsRtlCancellableWaitForSingleObject(PoolWithTag, 0LL, v49);
                  TransactionRequest = v50;
                  Status = v50;
                  if ( v50 == -1073741536 || v50 == -1073741749 )
                  {
                    v58 = 1;
                    if ( NtfsStatusDebugFlags && (unsigned int)(v50 - 298) > 1 && (unsigned int)(v50 + 2147483643) > 1 )
                      NtfsStatusTraceAndDebugInternal(0LL, v50, 0x1912ADu);
                    IoCancelIrp(v49);
                    v13 = v60;
                    break;
                  }
                }
                NtfsAcquireExclusiveScbEx(a1, NextChildScb, 0LL);
                NtfsDecrementScbCloseCount(NextChildScb);
                v45 = 0LL;
                v66 = 0LL;
                v13 = v60;
                v42 = v70;
              }
            }
            if ( TransactionRequest )
            {
              PoolWithTag = Event;
              break;
            }
            if ( !v45 )
            {
              v45 = NtfsGetNextChildScb(v42, NextChildScb, 1LL);
              v66 = v45;
            }
            NextChildScb = v45;
            v67 = v45;
            PoolWithTag = Event;
          }
          v3 = a1;
          *(_DWORD *)(a1 + 4) |= 0x400u;
          v51 = v13 + 7;
          v52 = v13[7];
          v53 = (_QWORD *)v13[8];
          if ( *(_QWORD **)(v52 + 8) != v13 + 7 || (_QWORD *)*v53 != v51 )
            __fastfail(3u);
          *v53 = v52;
          *(_QWORD *)(v52 + 8) = v53;
          LOBYTE(v44) = 1;
          NtfsExtendedCompleteRequestInternal(a1, 0LL, 0LL, v44, 1);
          v54 = (_QWORD *)(a1 + 424);
          v55 = *(_QWORD *)(a1 + 424);
          if ( *(_QWORD *)(v55 + 8) != a1 + 424 )
            __fastfail(3u);
          *v51 = v55;
          v13[8] = v54;
          *(_QWORD *)(v55 + 8) = v51;
          *v54 = v51;
          if ( PoolWithTag )
            ExFreePoolWithTag(PoolWithTag, 0);
          v13 = v60;
          TransactionRequest = Status;
        }
        v14 = v13 + 2;
        v56 = *((_DWORD *)v13 + 4);
        if ( (v56 & 0x100000) != 0 )
        {
          *v14 = v56 & 0xFFEFFFFF;
          TxfSurpriseShutdownVolume(v3, *(_QWORD *)(v3 + 96));
          TransactionRequest = 0;
          Status = 0;
        }
LABEL_128:
        v15 = (unsigned int)*v14;
        if ( (v15 & 0xFFFFFF00) == 0 )
          goto LABEL_129;
      }
    }
    break;
  }
  if ( TransactionRequest < 0 )
  {
    if ( NtfsStatusDebugFlags
      && Status < 0xFFFFFFED
      && Status != -1073741802
      && Status + 2147483643 > 1
      && Status != -1073741807
      && Status != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(v3, Status, 0x191317u);
    }
    ExRaiseStatus(Status);
  }
  return result;
}
