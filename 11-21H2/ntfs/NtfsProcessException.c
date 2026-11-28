/*
 * XREFs of NtfsProcessException @ 0x1C00066F4
 * Callers:
 *     NtfsFsdRead @ 0x1C0013E80 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C001FB60 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C0025D70 (NtfsFspDispatch.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0027A90 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFsdLockControl @ 0x1C003C700 (NtfsFsdLockControl.c)
 *     NtfsCommonReadCallout @ 0x1C0057CD0 (NtfsCommonReadCallout.c)
 *     TxfThawRmsWorker @ 0x1C00607E0 (TxfThawRmsWorker.c)
 *     NtfsFsdDeviceControl @ 0x1C00D22F0 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C00E8590 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdDirectoryControl @ 0x1C00EAF90 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdClose @ 0x1C00F3D20 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C00F4790 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C00F5C60 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00F6290 (NtfsFsdDispatchSwitch.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C010A70C (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C010BA60 (NtfsGetAllocatedClustersCount.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C0110650 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFspCloseInternal @ 0x1C0112DC0 (NtfsFspCloseInternal.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C0115940 (NtfsCommonFlushBuffersCallout.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C011A9F0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsFsdSetInformation @ 0x1C0136720 (NtfsFsdSetInformation.c)
 *     NtfsCommonQueryOpen @ 0x1C014AD50 (NtfsCommonQueryOpen.c)
 *     NtfsFsdFlushBuffers @ 0x1C0151C90 (NtfsFsdFlushBuffers.c)
 *     NtfsCommonCreateCallout @ 0x1C0152490 (NtfsCommonCreateCallout.c)
 *     NtfsCommonDispatchCallout @ 0x1C0157800 (NtfsCommonDispatchCallout.c)
 *     NtfsCommonCleanupCallout @ 0x1C0158000 (NtfsCommonCleanupCallout.c)
 *     NtfsFsdPnp @ 0x1C0169DF0 (NtfsFsdPnp.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0173918 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0173B00 (TxfTransMgrPrepareCommit.c)
 *     TxfActOnFile @ 0x1C0174CD0 (TxfActOnFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0176E48 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C017A0C0 (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C017C240 (TxfIoCreateFile.c)
 *     TxfInitializeVolume @ 0x1C018ED04 (TxfInitializeVolume.c)
 *     TxfTransMgrCheckpoint @ 0x1C0190928 (TxfTransMgrCheckpoint.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0198ABC (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfDeleteLinks @ 0x1C01A483C (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C01A5428 (TxfScavengeTxfIds.c)
 *     NtfsSpecialDispatch @ 0x1C01A7E70 (NtfsSpecialDispatch.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01AF280 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfRollforwardUndo @ 0x1C01B5858 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01B67A4 (TxfRollforwardRedo.c)
 *     NtfsPerformHotFix @ 0x1C0217B70 (NtfsPerformHotFix.c)
 *     NtfsCommonSetInformationCallout @ 0x1C021B750 (NtfsCommonSetInformationCallout.c)
 *     NtfsCreateUsnJournal @ 0x1C0224A88 (NtfsCreateUsnJournal.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C02462C0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsRepairItem @ 0x1C025B474 (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C02632A8 (TxfShutdownVolumeNoRaise.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x1C0265DD0 (NtfsIoPerfLogFileObjectInfo.c)
 *     TxfAsynchronousRmShutdown @ 0x1C026931C (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C026F780 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C027062C (TxfCreateNewRMGuid.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0275ECC (TxfTransMgrRebuildIsolation.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C027A284 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C0289CB8 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C028A7D4 (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C028B94C (TxfTransMgrAbort.c)
 *     NtfsRestartUsnJournalWorker @ 0x1C0292FD0 (NtfsRestartUsnJournalWorker.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005C28 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0007780 (NtfsRestoreScbSnapshots.c)
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     TxfProcessCancelList @ 0x1C00083E4 (TxfProcessCancelList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRequest @ 0x1C0008B40 (NtfsPostRequest.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsFindRollbackStructByType @ 0x1C000CD70 (NtfsFindRollbackStructByType.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001A6C0 (NtfsFreeRestartTableIndex.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C0034728 (TxfProcessTxfFcbCleanupListInternal.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C0037A84 (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0pppdd_EtwWriteTransfer @ 0x1C003C35E (McTemplateU0pppdd_EtwWriteTransfer.c)
 *     McTemplateU0ppppi_EtwWriteTransfer @ 0x1C005680C (McTemplateU0ppppi_EtwWriteTransfer.c)
 *     NtfsProcessExceptionFilter @ 0x1C0057038 (NtfsProcessExceptionFilter.c)
 *     NtfsFreeRepairItem @ 0x1C0058F74 (NtfsFreeRepairItem.c)
 *     NtfsPostRepairRequest @ 0x1C0059C04 (NtfsPostRepairRequest.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C005A744 (NtfsRepairGetTopLevelIrpContext.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C005A7DC (NtfsRepairIsTopLevelRequest.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C006834C (NtfsPostVcbIsCorrupt.c)
 *     NtfsProcessRollbackListPriv @ 0x1C00D2B98 (NtfsProcessRollbackListPriv.c)
 *     NtfsReleaseFcbTable @ 0x1C00E3658 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableExclusive @ 0x1C0127648 (NtfsAcquireFcbTableExclusive.c)
 *     NtfsDeleteFcb @ 0x1C0127670 (NtfsDeleteFcb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C015A008 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsAbortTransaction @ 0x1C01804C4 (NtfsAbortTransaction.c)
 *     TxfRestoreIsoSnapshots @ 0x1C026E2E0 (TxfRestoreIsoSnapshots.c)
 */

__int64 __fastcall NtfsProcessException(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // r13
  unsigned int v5; // esi
  __int64 v6; // rbx
  unsigned int v7; // esi
  __int64 v8; // r14
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // r8
  char *v12; // rax
  char *i; // r12
  char *v14; // r15
  __int64 v15; // r13
  _QWORD *v16; // rdx
  __int64 v17; // rax
  void *v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  int v24; // eax
  __int64 v25; // r15
  __int64 v26; // rdx
  _BYTE *v27; // r12
  char v28; // al
  __int64 v29; // rax
  int v30; // eax
  unsigned int v32; // eax
  _QWORD *v33; // r15
  _QWORD *v34; // r13
  int v35; // eax
  unsigned int v36; // eax
  __int64 TopLevelIrpContext; // rax
  __int64 v38; // rsi
  __int64 v39; // r8
  PIRP TopLevelIrp; // rax
  struct _MDL *v41; // rdx
  __int64 v42; // r9
  int v43; // eax
  char v44; // [rsp+40h] [rbp-B8h]
  __int64 v45; // [rsp+48h] [rbp-B0h]
  _DWORD *v46; // [rsp+50h] [rbp-A8h]
  int v47; // [rsp+58h] [rbp-A0h]
  __int64 v48; // [rsp+78h] [rbp-80h]
  _QWORD *v49; // [rsp+88h] [rbp-70h] BYREF
  __int64 v50; // [rsp+90h] [rbp-68h]
  __int64 v51; // [rsp+98h] [rbp-60h]
  __int64 v52; // [rsp+100h] [rbp+8h]
  __int64 v53; // [rsp+108h] [rbp+10h]
  unsigned int v55; // [rsp+110h] [rbp+18h]
  char v56; // [rsp+118h] [rbp+20h] BYREF

  v53 = a2;
  v52 = a1;
  v46 = 0LL;
  v44 = 0;
  v4 = 0LL;
  v45 = 0LL;
  v48 = 0LL;
  v5 = a3;
  if ( NtfsStatusDebugFlags
    && a3
    && a3 != 294
    && a3 != -1073741608
    && a3 - 298 > 1
    && a3 < 0xFFFFFFED
    && a3 != -1073741802
    && a3 != -1073741807
    && a3 + 2147483643 > 1
    && a3 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, a3, 1640963LL);
  }
  v6 = v52;
  if ( (!v52 || (*(_DWORD *)(v52 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(a1, &ntfsdata_c2568, v52, v5);
  }
  if ( (!v52 || (*(_DWORD *)(v52 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 2) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(a1, &ntfsdata_c2575, v52, v5);
  }
  if ( v52 )
  {
    if ( v5 == -1073741432 )
    {
      a1 = *(_QWORD *)(v52 + 96);
      if ( a1 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8LL * *(int *)(v52 + 376) + 9400));
        v5 = a3;
        v6 = v52;
      }
    }
    if ( (v5 == -1073741566 || v5 == -1073741774) && *(_QWORD *)(v6 + 368) )
    {
      TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(v6);
      a2 = *(_QWORD *)(v6 + 368);
      if ( (a2 & 1) != 0
        || (*(_DWORD *)(v6 + 12) & 0x8000000) != 0
        || (*(_DWORD *)(TopLevelIrpContext + 12) & 0x8000000) != 0
        || !*(_QWORD *)(v6 + 96)
        || *(_BYTE *)(TopLevelIrpContext + 28) == 18
        || (*(_DWORD *)(v6 + 420) & 0x80008) != 0 )
      {
        if ( !a2 || (a2 & 3) != 0 )
        {
          if ( (a2 & 2) != 0 )
          {
            a2 &= 0xFFFFFFFFFFFFFFFCuLL;
            if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a2 + 20), 0, 1) )
              NtfsFreeRepairItem((PVOID)a2);
            *(_QWORD *)(v6 + 368) = 0LL;
            v6 = v52;
          }
        }
        else
        {
          v38 = *(_QWORD *)(a2 + 152);
          NtfsFreeRepairItem(*(PVOID *)(v6 + 368));
          *(_QWORD *)(v6 + 368) = 0LL;
          NtfsPostVcbIsCorrupt(v6, 0, 0, 0, v38);
        }
      }
      else
      {
        *(_DWORD *)(v6 + 4) |= 0x400u;
        v48 = v6;
        v4 = v53 & -(__int64)((unsigned __int8)NtfsRepairIsTopLevelRequest(v6) != 0);
        v45 = v4;
      }
    }
    v51 = v4;
    v7 = *(_DWORD *)(v6 + 20);
    v47 = v7;
    v55 = v7;
    v8 = *(_QWORD *)(v6 + 96);
    if ( v8 )
    {
      v9 = *(_QWORD *)(v8 + 808);
      if ( v9 )
      {
        a2 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
        a1 = (unsigned int)a2;
        v10 = v9 + 704LL * (unsigned int)a2;
        v7 = *(_DWORD *)(v6 + 20);
        v6 = v52;
        if ( v55 == -1073741432 )
          ++*(_DWORD *)(v10 + 104);
        else
          ++*(_DWORD *)(v10 + 108);
      }
    }
    if ( *(_BYTE *)(v6 + 28) == 4 && (*(_BYTE *)(v6 + 29) & 6) == 2 )
    {
      if ( v53 )
      {
        a2 = *(_QWORD *)(v53 + 8);
        if ( a2 )
        {
          v50 = *(_QWORD *)(v53 + 184);
          CcMdlWriteAbort(*(PFILE_OBJECT *)(v50 + 48), (PMDL)a2);
          *(_QWORD *)(v53 + 8) = 0LL;
        }
      }
    }
    if ( v8 )
    {
      LOBYTE(a2) = 1;
      NtfsRestoreScbSnapshots(v6, a2);
      v12 = (char *)(v6 + 240);
      for ( i = 0LL; ; i = v14 )
      {
        v14 = v12;
        v15 = *((_QWORD *)v12 + 1);
        if ( v15 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v15 + 104) + 8LL));
          v19 = *(_QWORD *)(v15 + 288);
          if ( v19 )
          {
            v20 = *((_DWORD *)v14 + 6);
            if ( (v20 & 0x3000) != 0 )
            {
              *(_DWORD *)(v15 + 4) &= ~0x4000u;
              v20 = *((_DWORD *)v14 + 6);
            }
            *(_DWORD *)(v19 + 248) &= ~v20;
            v21 = *(_QWORD *)(v15 + 288);
            if ( *(_DWORD *)(v21 + 248) )
              *(_DWORD *)(v21 + 252) |= *((_DWORD *)v14 + 7);
            else
              *(_DWORD *)(v21 + 252) = 0;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v15 + 104) + 8LL));
          v22 = *((_QWORD *)v14 + 2);
          if ( v22 )
          {
            *(_DWORD *)(v22 + 144) &= ~0x20u;
            *(_OWORD *)(v14 + 24) = 0LL;
          }
          else
          {
            *(_OWORD *)(v14 + 8) = 0LL;
            *(_OWORD *)(v14 + 24) = 0LL;
            if ( v14 != (char *)(v6 + 240) )
            {
              *(_QWORD *)i = *(_QWORD *)v14;
              ExFreePoolWithTag(v14, 0);
              v14 = i;
            }
          }
        }
        v12 = *(char **)v14;
        if ( !*(_QWORD *)v14 )
          break;
      }
      if ( *(_DWORD *)(v6 + 24) && (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        NtfsAbortTransaction(v6);
      }
      else
      {
        v16 = (_QWORD *)(v6 + 224);
        if ( (_QWORD *)*v16 != v16 )
          NtfsProcessRollbackListPriv(v6, v16, ((v47 >> 31) & 3u) + 1, 0LL);
        v17 = *(_QWORD *)(v6 + 424);
        if ( v17 && v17 != v6 + 424 )
        {
          LOBYTE(v11) = 1;
          LOBYTE(v16) = 1;
          TxfProcessTxfFcbCleanupListInternal(v6, v16, v11, 0LL);
        }
        v18 = *(void **)(v6 + 408);
        if ( v18 )
        {
          TxfRestoreIsoSnapshots(v18);
          *(_QWORD *)(v6 + 408) = 0LL;
        }
      }
      LOBYTE(v16) = 1;
      TxfProcessCancelList(v6, v16);
      NtfsRestoreScbSnapshots(v6, 0LL);
      if ( *(_QWORD *)(v8 + 296) == *(_QWORD *)(v8 + 336) || (v23 = *(_QWORD *)(v8 + 72)) == 0 )
      {
        v4 = v45;
      }
      else
      {
        v4 = v45;
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v23 + 176) + 104LL) + 64LL)) )
          *(_QWORD *)(v8 + 296) = *(_QWORD *)(v8 + 336);
      }
    }
    v24 = *(_DWORD *)(v6 + 16);
    if ( (v24 & 0x20) != 0 )
    {
      LOBYTE(a1) = 0;
      v56 = 0;
      *(_DWORD *)(v6 + 16) = v24 & 0xFFFFFFDF;
      v33 = *(_QWORD **)(v6 + 144);
      while ( v33 != (_QWORD *)(v6 + 144) )
      {
        v34 = v33 - 10;
        v49 = v33 - 10;
        v33 = (_QWORD *)*v33;
        if ( !(_BYTE)a1 )
        {
          NtfsAcquireFcbTableExclusive(a1, v8);
          LOBYTE(a1) = 1;
          v56 = 1;
        }
        v35 = *((_DWORD *)v34 + 1);
        if ( (v35 & 0x2000000) != 0 )
        {
          v36 = v35 & 0xFDFFFFFF;
          *((_DWORD *)v34 + 1) = v36;
          if ( (v36 & 0x4000000) != 0 && !*((_DWORD *)v34 + 7) )
          {
            NtfsDeleteFcb(v6, &v49, &v56);
            LOBYTE(a1) = v56;
          }
          break;
        }
      }
      if ( (_BYTE)a1 )
        NtfsReleaseFcbTable(a1, v8);
      ExReleaseResourceLite((PERESOURCE)(v8 + 2160));
      v4 = v45;
    }
    v25 = v6 + 136;
    v26 = *(_QWORD *)(v6 + 136);
    if ( v6 != v26 && *(int *)(v26 + 20) >= 0 )
    {
      if ( v7 == -1073741740 )
      {
        *(_DWORD *)(*(_QWORD *)v25 + 20LL) = -1073741608;
        v7 = v55;
        v6 = v52;
LABEL_183:
        *(_DWORD *)(*(_QWORD *)v25 + 4LL) |= 0x8000000u;
        goto LABEL_58;
      }
      if ( (v7 & 0x80000000) != 0 )
      {
        if ( (v39 = *(_QWORD *)(v53 + 184), v50 = v39, *(_BYTE *)(v6 + 28) != 4)
          || v7 != -1073741801 && v7 != -1073741670 && v7 != -1073741663
          || (*(_DWORD *)(v53 + 16) & 2) == 0
          || *(_DWORD *)(v39 + 8) <= 0x1000u )
        {
          *(_DWORD *)(v26 + 20) = v7;
          goto LABEL_183;
        }
      }
    }
LABEL_58:
    if ( v7 != -1073741608 && v7 != -1073741432 && !(unsigned __int8)CcIsCacheManagerCallbackNeeded(v7) )
    {
LABEL_67:
      if ( v7 == -1073740761 && (*(_DWORD *)(v6 + 12) & 0x800) != 0 && *(_BYTE *)(v6 + 28) == 4 )
      {
        v7 = -1073741672;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225624LL, 1642053LL);
        v55 = -1073741672;
        v6 = v52;
      }
      if ( v46 )
      {
        v46[5] = 0;
        v46[4] &= ~0x20000u;
        v32 = NtfsPostRequest(v46);
        if ( v46 == (_DWORD *)v6 )
        {
          v53 = 0LL;
          v6 = 0LL;
          v52 = 0LL;
          v7 = v32;
          v55 = v32;
        }
      }
      if ( v44 )
      {
        *(_DWORD *)(v6 + 4) |= 0x400u;
        *(_DWORD *)(v6 + 20) = 0;
      }
      else if ( !v6 || (*(_DWORD *)(v6 + 12) & 0x42) != 2 && !v4 )
      {
        goto LABEL_76;
      }
      v53 = 0LL;
LABEL_76:
      if ( v53 )
      {
        if ( *(_BYTE *)(v6 + 28) == 4 && (*(_BYTE *)(v6 + 29) & 6) == 6 )
        {
          v41 = *(struct _MDL **)(v53 + 8);
          if ( v41 )
          {
            CcMdlWriteAbort(*(PFILE_OBJECT *)(*(_QWORD *)(v53 + 184) + 48LL), v41);
            *(_QWORD *)(v53 + 8) = 0LL;
          }
        }
      }
      if ( !v6 )
        goto LABEL_84;
      if ( (*(_DWORD *)(v6 + 4) & 0x400) == 0 && (*(_DWORD *)(v6 + 12) & 0x10000) == 0
        || v7 != -1073741608 && v7 != -1073741432 )
      {
        v29 = *(_QWORD *)(v6 + 424);
        if ( v29 )
        {
          if ( v29 != v6 + 424 )
          {
            LOBYTE(a4) = 1;
            TxfProcessTxfFcbCleanupListInternal(v6, 0LL, 0LL, a4);
          }
        }
      }
      v30 = *(_DWORD *)(v6 + 16);
      if ( (v30 & 1) != 0 && v53 )
      {
        *(_DWORD *)(v6 + 16) = v30 | 2;
      }
      else
      {
LABEL_84:
        v7 = v55;
        if ( !NtfsStatusDebugFlags
          || !v55
          || v55 == 294
          || v55 == 259
          || v55 == -1073741608
          || v55 - 298 <= 1
          || v55 >= 0xFFFFFFED
          || v55 == -1073741807
          || v55 + 2147483643 <= 1
          || v55 == -1073741802 )
        {
          v6 = v52;
        }
        else
        {
          v6 = v52;
          NtfsStatusTraceAndDebugInternal(v52, v55, 1642266LL);
        }
        LOBYTE(a4) = v53 != 0;
        NtfsExtendedCompleteRequestInternal(v6, v53, v55, a4, (v55 & 0x80000000) == 0);
      }
      if ( v48 )
      {
        *(_DWORD *)(v6 + 20) = v7;
        v7 = NtfsPostRepairRequest(v48, v4);
        if ( v7 != -1073741608 && (*(_DWORD *)(v6 + 12) & 0x42) != 2 )
        {
          v43 = *(_DWORD *)(v48 + 16);
          if ( (v43 & 1) != 0 && v4 )
          {
            *(_DWORD *)(v48 + 16) = v43 | 2;
          }
          else
          {
            if ( NtfsStatusDebugFlags
              && v7 != 294
              && v7
              && v7 - 298 > 1
              && v7 < 0xFFFFFFED
              && v7 != -1073741802
              && v7 != -1073741807
              && v7 + 2147483643 > 1
              && v7 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(v48, v7, 1642316LL);
            }
            LOBYTE(v42) = v51 != 0;
            NtfsExtendedCompleteRequestInternal(v48, v4, v7, v42, (v7 & 0x80000000) == 0);
          }
        }
      }
      return v7;
    }
    v27 = (_BYTE *)(v6 + 28);
    v28 = *(_BYTE *)(v6 + 28);
    if ( v28 == 2 )
    {
      v44 = 1;
      if ( (*(_DWORD *)(v6 + 4) & 0x800) == 0 )
        goto LABEL_67;
      v7 = 259;
    }
    else
    {
      if ( v28 == 3 && (v6 != *(_QWORD *)v25 || !*(_BYTE *)IoGetTopLevelIrp() || (*(_DWORD *)(v53 + 16) & 2) != 0) )
        goto LABEL_112;
      if ( v6 == *(_QWORD *)v25 && *(_BYTE *)IoGetTopLevelIrp() )
      {
        if ( (*(_DWORD *)(v6 + 4) & 0x800) != 0 )
        {
          v46 = (_DWORD *)v6;
          goto LABEL_67;
        }
LABEL_112:
        v44 = 1;
        goto LABEL_67;
      }
      if ( v7 == -1073741432 )
      {
        ++*(_DWORD *)(v8 + 4844);
        if ( *(_QWORD *)(v8 + 1336) == NtfsLarge0.QuadPart )
        {
          _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v8 + 1336),
            *(_QWORD *)(v8 + 824),
            NtfsLarge0.QuadPart);
          v6 = v52;
        }
        if ( *(_QWORD *)v25 == v6 && (*(_DWORD *)(v8 + 572) & 1) == 0 && (*(_DWORD *)(v6 + 4) & 0x80000) == 0 )
        {
          if ( (*(_DWORD *)(v6 + 12) & 0x800) != 0 && *v27 == 4 && *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
          {
            TopLevelIrp = IoGetTopLevelIrp();
            *((_QWORD *)TopLevelIrp + 3) |= 0x80000000uLL;
          }
          else
          {
            v46 = 0LL;
            NtfsInitializeIrpContextInternal(0LL);
          }
        }
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1642034LL);
      v7 = -1073741740;
    }
    v6 = v52;
    v55 = v7;
    goto LABEL_67;
  }
  if ( NtfsStatusDebugFlags
    && a3 != 294
    && a3
    && a3 - 298 > 1
    && a3 < 0xFFFFFFED
    && a3 != -1073741608
    && a3 != -1073741802
    && a3 != -1073741807
    && a3 + 2147483643 > 1
    && a3 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, a3, 1640988LL);
  }
  LOBYTE(a4) = v53 != 0;
  NtfsExtendedCompleteRequestInternal(0LL, v53, a3, a4, (a3 & 0x80000000) == 0);
  return a3;
}
