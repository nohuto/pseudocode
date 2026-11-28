/*
 * XREFs of NtfsProcessException @ 0x1C00231C0
 * Callers:
 *     NtfsFsdLockControl @ 0x1C0001550 (NtfsFsdLockControl.c)
 *     NtfsFsdRead @ 0x1C0009C90 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C000FE10 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C00269F0 (NtfsFspDispatch.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C002DEF0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsCommonReadCallout @ 0x1C002FF60 (NtfsCommonReadCallout.c)
 *     TxfThawRmsWorker @ 0x1C0063B90 (TxfThawRmsWorker.c)
 *     NtfsFsdDeviceControl @ 0x1C00D16B0 (NtfsFsdDeviceControl.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C00D4F40 (NtfsCommonFlushBuffersCallout.c)
 *     NtfsFsdCleanup @ 0x1C00D8AF0 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C00D9EB0 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00DA4D0 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdClose @ 0x1C00DAC90 (NtfsFsdClose.c)
 *     NtfsFsdFileSystemControl @ 0x1C00F4D20 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdDirectoryControl @ 0x1C00F8410 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdSetInformation @ 0x1C0128880 (NtfsFsdSetInformation.c)
 *     NtfsFspCloseInternal @ 0x1C0131FC0 (NtfsFspCloseInternal.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01479B0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C014A0A0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCommonQueryOpen @ 0x1C0155730 (NtfsCommonQueryOpen.c)
 *     NtfsCommonCreateCallout @ 0x1C0155A70 (NtfsCommonCreateCallout.c)
 *     NtfsFsdFlushBuffers @ 0x1C0163200 (NtfsFsdFlushBuffers.c)
 *     NtfsFsdPnp @ 0x1C0179150 (NtfsFsdPnp.c)
 *     TxfTransMgrPrepareCommit @ 0x1C017D9DC (TxfTransMgrPrepareCommit.c)
 *     TxfActOnFile @ 0x1C017E9BC (TxfActOnFile.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01808C0 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0180F38 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C0184C6C (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C01860CC (TxfIoCreateFile.c)
 *     NtfsCommonDispatchCallout @ 0x1C0187C30 (NtfsCommonDispatchCallout.c)
 *     NtfsCommonCleanupCallout @ 0x1C018A170 (NtfsCommonCleanupCallout.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C019AFBC (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfInitializeVolume @ 0x1C019E800 (TxfInitializeVolume.c)
 *     TxfTransMgrCheckpoint @ 0x1C01A612C (TxfTransMgrCheckpoint.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C01A9670 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C01AA9B4 (NtfsGetAllocatedClustersCount.c)
 *     TxfDeleteLinks @ 0x1C01AC4F4 (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C01ACE88 (TxfScavengeTxfIds.c)
 *     NtfsSpecialDispatch @ 0x1C01AFA30 (NtfsSpecialDispatch.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01BAC90 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfRollforwardUndo @ 0x1C01BE400 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01BF3B4 (TxfRollforwardRedo.c)
 *     NtfsPerformHotFix @ 0x1C0221180 (NtfsPerformHotFix.c)
 *     NtfsCommonSetInformationCallout @ 0x1C0224EA0 (NtfsCommonSetInformationCallout.c)
 *     NtfsCreateUsnJournal @ 0x1C022DC74 (NtfsCreateUsnJournal.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C024F4E0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsRepairItem @ 0x1C026302C (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C026B368 (TxfShutdownVolumeNoRaise.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x1C026F220 (NtfsIoPerfLogFileObjectInfo.c)
 *     TxfAsynchronousRmShutdown @ 0x1C02768FC (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C027CF4C (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C027DEE8 (TxfCreateNewRMGuid.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C02830F0 (TxfTransMgrRebuildIsolation.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C02874EC (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C02971D8 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0297D18 (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C0298F58 (TxfTransMgrAbort.c)
 *     NtfsRestartUsnJournalWorker @ 0x1C02A07B0 (NtfsRestartUsnJournalWorker.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005828 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsFindRollbackStructByType @ 0x1C000C6A0 (NtfsFindRollbackStructByType.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001AF50 (NtfsFreeRestartTableIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001DF3C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRestoreScbSnapshots @ 0x1C00246CC (NtfsRestoreScbSnapshots.c)
 *     TxfProcessCancelList @ 0x1C0025348 (TxfProcessCancelList.c)
 *     NtfsPostRequest @ 0x1C00254E8 (NtfsPostRequest.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C0033FEC (TxfProcessTxfFcbCleanupListInternal.c)
 *     McTemplateU0pppdd_EtwWriteTransfer @ 0x1C003DC54 (McTemplateU0pppdd_EtwWriteTransfer.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C004ABCC (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0ppppi_EtwWriteTransfer @ 0x1C0058B50 (McTemplateU0ppppi_EtwWriteTransfer.c)
 *     NtfsProcessExceptionFilter @ 0x1C00593B4 (NtfsProcessExceptionFilter.c)
 *     NtfsFreeRepairItem @ 0x1C005B124 (NtfsFreeRepairItem.c)
 *     NtfsPostRepairRequest @ 0x1C005BDB4 (NtfsPostRepairRequest.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C005C8E8 (NtfsRepairGetTopLevelIrpContext.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C005C980 (NtfsRepairIsTopLevelRequest.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C006B5E0 (NtfsPostVcbIsCorrupt.c)
 *     NtfsAcquireFcbTableExclusive @ 0x1C0133638 (NtfsAcquireFcbTableExclusive.c)
 *     NtfsDeleteFcb @ 0x1C0133660 (NtfsDeleteFcb.c)
 *     NtfsReleaseFcbTable @ 0x1C01344C4 (NtfsReleaseFcbTable.c)
 *     NtfsProcessRollbackListPriv @ 0x1C0155B34 (NtfsProcessRollbackListPriv.c)
 *     NtfsAbortTransaction @ 0x1C0155BA8 (NtfsAbortTransaction.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDB8 (NtfsDeleteInternalAttributeStream.c)
 *     TxfRestoreIsoSnapshots @ 0x1C027BA7C (TxfRestoreIsoSnapshots.c)
 */

__int64 __fastcall NtfsProcessException(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v5; // r12
  unsigned int v6; // esi
  __int64 v7; // rdi
  unsigned int *v8; // r15
  __int64 TopLevelIrpContext; // rax
  __int64 v11; // rsi
  int v12; // esi
  __int64 v13; // r14
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // r8
  char *v17; // rax
  char *v18; // r12
  char *v19; // r15
  __int64 v20; // r13
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  _QWORD *v24; // rdx
  __int64 v25; // rax
  void *v26; // rcx
  __int64 v27; // rax
  unsigned int *v28; // r13
  unsigned int v29; // eax
  _QWORD *v30; // r15
  _QWORD *v31; // r13
  int v32; // eax
  unsigned int v33; // eax
  __int64 v34; // r15
  __int64 v35; // rdx
  __int64 v36; // r8
  _BYTE *v37; // r12
  char v38; // al
  PIRP TopLevelIrp; // rax
  __int64 v40; // rsi
  int v41; // eax
  _DWORD *v42; // r14
  unsigned int v43; // eax
  _IRP *v44; // r12
  struct _MDL *v45; // rdx
  __int64 v46; // rax
  int v47; // eax
  __int64 v48; // r14
  __int64 v49; // r9
  int v50; // eax
  char v51; // [rsp+40h] [rbp-C8h]
  _DWORD *v52; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int *v53; // [rsp+50h] [rbp-B8h]
  _IRP *v54; // [rsp+58h] [rbp-B0h]
  int v55; // [rsp+60h] [rbp-A8h]
  __int64 v56; // [rsp+68h] [rbp-A0h]
  char *v57; // [rsp+70h] [rbp-98h]
  char *v58; // [rsp+78h] [rbp-90h]
  unsigned int *v59; // [rsp+80h] [rbp-88h]
  __int64 v60; // [rsp+88h] [rbp-80h]
  _QWORD *v61; // [rsp+90h] [rbp-78h]
  _QWORD *v62; // [rsp+98h] [rbp-70h] BYREF
  __int64 v63; // [rsp+A0h] [rbp-68h]
  __int64 v64; // [rsp+A8h] [rbp-60h]
  __int64 v65; // [rsp+110h] [rbp+8h]
  __int64 v66; // [rsp+118h] [rbp+10h]
  unsigned int v68; // [rsp+120h] [rbp+18h]
  char v69; // [rsp+128h] [rbp+20h] BYREF

  v66 = a2;
  v65 = a1;
  v4 = a1;
  v52 = 0LL;
  v51 = 0;
  v57 = 0LL;
  v5 = 0LL;
  v54 = 0LL;
  v60 = 0LL;
  v6 = a3;
  if ( NtfsStatusDebugFlags
    && a3
    && a3 != 294
    && a3 - 298 > 1
    && a3 < 0xFFFFFFED
    && a3 != -1073741802
    && a3 + 2147483643 > 1
    && a3 != -1073741807
    && a3 != 259
    && a3 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, a3, 0x190A03u);
  }
  v7 = v65;
  if ( v65 )
  {
    v8 = (unsigned int *)(v65 + 16);
    v53 = (unsigned int *)(v65 + 16);
    if ( (*(_DWORD *)(v65 + 16) & 0x100000) != 0 )
      goto LABEL_18;
  }
  else
  {
    v8 = (unsigned int *)(v4 + 16);
  }
  v53 = v8;
  if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 4) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(a1, &ntfsdata_c2568, v65, v6);
    v53 = v8;
  }
LABEL_18:
  v59 = v8;
  if ( (!v65 || (*v8 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 2) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(a1, &ntfsdata_c2575, v65, v6);
  }
  if ( !v65 )
  {
    if ( NtfsStatusDebugFlags
      && a3
      && a3 != 294
      && a3 - 298 > 1
      && a3 < 0xFFFFFFED
      && a3 != -1073741802
      && a3 + 2147483643 > 1
      && a3 != -1073741807
      && a3 != 259
      && a3 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, a3, 0x190A1Cu);
    }
    LOBYTE(a4) = v66 != 0;
    NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)v66, a3, a4, (a3 & 0x80000000) == 0);
    return a3;
  }
  if ( v6 == -1073741432 )
  {
    a1 = *(_QWORD *)(v65 + 96);
    if ( a1 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8LL * *(int *)(v65 + 384) + 9424));
      v6 = a3;
      v7 = v65;
    }
  }
  if ( (v6 == -1073741566 || v6 == -1073741774) && *(_QWORD *)(v7 + 376) )
  {
    TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(v7);
    a2 = *(_QWORD *)(v7 + 376);
    if ( (a2 & 1) != 0
      || (*(_DWORD *)(v7 + 12) & 0x8000000) != 0
      || (*(_DWORD *)(TopLevelIrpContext + 12) & 0x8000000) != 0
      || !*(_QWORD *)(v7 + 96)
      || *(_BYTE *)(TopLevelIrpContext + 28) == 18
      || (*(_DWORD *)(v7 + 428) & 0x80008) != 0 )
    {
      if ( !a2 || (a2 & 3) != 0 )
      {
        if ( (a2 & 2) != 0 )
        {
          a2 &= 0xFFFFFFFFFFFFFFFCuLL;
          if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a2 + 20), 0, 1) )
            NtfsFreeRepairItem((PVOID)a2);
          *(_QWORD *)(v7 + 376) = 0LL;
          v7 = v65;
        }
      }
      else
      {
        v11 = *(_QWORD *)(a2 + 152);
        NtfsFreeRepairItem(*(PVOID *)(v7 + 376));
        *(_QWORD *)(v7 + 376) = 0LL;
        NtfsPostVcbIsCorrupt(v7, 0, 0, 0, v11);
      }
    }
    else
    {
      *(_DWORD *)(v7 + 4) |= 0x400u;
      v60 = v7;
      v5 = v66 & -(__int64)((unsigned __int8)NtfsRepairIsTopLevelRequest(v7) != 0);
      v54 = (_IRP *)v5;
    }
  }
  v64 = v5;
  v12 = *(_DWORD *)(v7 + 20);
  v55 = v12;
  v68 = v12;
  v13 = *(_QWORD *)(v7 + 96);
  v56 = v13;
  if ( v13 )
  {
    v14 = *(_QWORD *)(v13 + 808);
    if ( v14 )
    {
      a2 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
      a1 = (unsigned int)a2;
      v15 = v14 + 704LL * (unsigned int)a2;
      v7 = v65;
      if ( v12 == -1073741432 )
        ++*(_DWORD *)(v15 + 104);
      else
        ++*(_DWORD *)(v15 + 108);
    }
  }
  if ( *(_BYTE *)(v7 + 28) == 4 && (*(_BYTE *)(v7 + 29) & 6) == 2 )
  {
    if ( v66 )
    {
      a2 = *(_QWORD *)(v66 + 8);
      if ( a2 )
      {
        v63 = *(_QWORD *)(v66 + 184);
        CcMdlWriteAbort(*(PFILE_OBJECT *)(v63 + 48), (PMDL)a2);
        *(_QWORD *)(v66 + 8) = 0LL;
      }
    }
  }
  if ( v13 )
  {
    LOBYTE(a2) = 1;
    NtfsRestoreScbSnapshots(v7, a2);
    v17 = (char *)(v7 + 224);
    v58 = (char *)(v7 + 224);
    v18 = v57;
    while ( 1 )
    {
      v19 = v17;
      v20 = *((_QWORD *)v17 + 1);
      if ( v20 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v20 + 104) + 8LL));
        v21 = *(_QWORD *)(v20 + 288);
        if ( v21 )
        {
          if ( (*((_DWORD *)v19 + 6) & 0x3000) != 0 )
            *(_DWORD *)(v20 + 4) &= ~0x4000u;
          *(_DWORD *)(v21 + 248) &= ~*((_DWORD *)v19 + 6);
          v22 = *(_QWORD *)(v20 + 288);
          if ( *(_DWORD *)(v22 + 248) )
            *(_DWORD *)(v22 + 252) |= *((_DWORD *)v19 + 7);
          else
            *(_DWORD *)(v22 + 252) = 0;
        }
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v20 + 104) + 8LL));
        v23 = *((_QWORD *)v19 + 2);
        if ( v23 )
        {
          *(_DWORD *)(v23 + 144) &= ~0x20u;
          *(_OWORD *)(v19 + 24) = 0LL;
        }
        else
        {
          *(_OWORD *)(v19 + 8) = 0LL;
          *(_OWORD *)(v19 + 24) = 0LL;
          if ( v19 != (char *)(v7 + 224) )
          {
            *(_QWORD *)v18 = *(_QWORD *)v19;
            ExFreePoolWithTag(v19, 0);
            v19 = v18;
            v58 = v18;
          }
        }
      }
      v17 = *(char **)v19;
      if ( !*(_QWORD *)v19 )
        break;
      v18 = v19;
      v57 = v19;
      v58 = v17;
    }
    if ( *(_DWORD *)(v7 + 24) && (*(_DWORD *)(v13 + 4) & 1) != 0 )
    {
      NtfsAbortTransaction(v7);
    }
    else
    {
      v24 = (_QWORD *)(v7 + 272);
      if ( (_QWORD *)*v24 != v24 )
        NtfsProcessRollbackListPriv(v7, v24, ((v55 >> 31) & 3u) + 1, 0LL);
      v25 = *(_QWORD *)(v7 + 432);
      if ( v25 && v25 != v7 + 432 )
      {
        LOBYTE(v16) = 1;
        LOBYTE(v24) = 1;
        TxfProcessTxfFcbCleanupListInternal(v7, v24, v16, 0LL);
      }
      v26 = *(void **)(v7 + 416);
      if ( v26 )
      {
        TxfRestoreIsoSnapshots(v26);
        *(_QWORD *)(v7 + 416) = 0LL;
      }
    }
    LOBYTE(v24) = 1;
    TxfProcessCancelList(v7, v24);
    NtfsRestoreScbSnapshots(v7, 0LL);
    if ( *(_QWORD *)(v13 + 296) != *(_QWORD *)(v13 + 336) )
    {
      v27 = *(_QWORD *)(v13 + 72);
      if ( v27 )
      {
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v27 + 176) + 104LL) + 64LL)) )
          *(_QWORD *)(v13 + 296) = *(_QWORD *)(v13 + 336);
      }
    }
  }
  v28 = v53;
  v29 = *v53;
  if ( (*v53 & 0x20) != 0 )
  {
    LOBYTE(a1) = 0;
    v69 = 0;
    *v53 = v29 & 0xFFFFFFDF;
    v30 = *(_QWORD **)(v7 + 144);
    v61 = v30;
    while ( 1 )
    {
      v31 = v30;
      if ( v30 == (_QWORD *)(v7 + 144) )
        break;
      v62 = v30 - 10;
      v30 = (_QWORD *)*v30;
      v61 = v30;
      if ( !(_BYTE)a1 )
      {
        NtfsAcquireFcbTableExclusive(a1, v13);
        LOBYTE(a1) = 1;
        v69 = 1;
      }
      v32 = *((_DWORD *)v31 - 19);
      if ( (v32 & 0x2000000) != 0 )
      {
        v33 = v32 & 0xFDFFFFFF;
        *((_DWORD *)v31 - 19) = v33;
        if ( (v33 & 0x4000000) != 0 && !*((_DWORD *)v31 - 13) )
        {
          NtfsDeleteFcb(v7, &v62, &v69);
          LOBYTE(a1) = v69;
        }
        break;
      }
    }
    if ( (_BYTE)a1 )
      NtfsReleaseFcbTable(a1, v13);
    NtfsReleaseVcb(v7, v13);
    v28 = v53;
  }
  v34 = v7 + 136;
  v35 = *(_QWORD *)(v7 + 136);
  if ( v7 != v35 && *(int *)(v35 + 20) >= 0 )
  {
    if ( v12 == -1073741740 )
    {
      *(_DWORD *)(*(_QWORD *)v34 + 20LL) = -1073741608;
      v7 = v65;
LABEL_119:
      *(_DWORD *)(*(_QWORD *)v34 + 4LL) |= 0x8000000u;
      goto LABEL_120;
    }
    if ( v12 < 0 )
    {
      if ( (v36 = *(_QWORD *)(v66 + 184), v63 = v36, *(_BYTE *)(v7 + 28) != 4)
        || v12 != -1073741801 && v12 != -1073741670 && v12 != -1073741663
        || (*(_DWORD *)(v66 + 16) & 2) == 0
        || *(_DWORD *)(v36 + 8) <= 0x1000u )
      {
        *(_DWORD *)(v35 + 20) = v12;
        goto LABEL_119;
      }
    }
  }
LABEL_120:
  if ( v12 == -1073741432 || v12 == -1073741608 || (unsigned __int8)CcIsCacheManagerCallbackNeeded((unsigned int)v12) )
  {
    v37 = (_BYTE *)(v7 + 28);
    v38 = *(_BYTE *)(v7 + 28);
    if ( v38 == 2 )
    {
      v51 = 1;
      if ( (*(_DWORD *)(v7 + 4) & 0x800) != 0 )
      {
        v12 = 259;
LABEL_154:
        v7 = v65;
        v68 = v12;
      }
    }
    else
    {
      if ( v38 == 3 && (v7 != *(_QWORD *)v34 || !*(_BYTE *)IoGetTopLevelIrp() || (*(_DWORD *)(v66 + 16) & 2) != 0) )
        goto LABEL_135;
      if ( v7 != *(_QWORD *)v34 || !*(_BYTE *)IoGetTopLevelIrp() || (*v28 & 0x400000) != 0 )
      {
        if ( v12 == -1073741432 )
        {
          ++*(_DWORD *)(v13 + 4860);
          if ( *(_QWORD *)(v13 + 1336) == NtfsLarge0.QuadPart )
          {
            _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v13 + 1336),
              *(_QWORD *)(v13 + 824),
              NtfsLarge0.QuadPart);
            v7 = v65;
          }
          if ( *(_QWORD *)v34 == v7 && (*(_DWORD *)(v13 + 572) & 1) == 0 && (*(_DWORD *)(v7 + 4) & 0x80000) == 0 )
          {
            if ( (*(_DWORD *)(v7 + 12) & 0x800) != 0 && *v37 == 4 && *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
            {
              TopLevelIrp = IoGetTopLevelIrp();
              *((_QWORD *)TopLevelIrp + 3) |= 0x80000000uLL;
            }
            else
            {
              v52 = 0LL;
              NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v52);
              v40 = (__int64)v52;
              if ( v52 )
              {
                NtfsSetIrpContextVcb((__int64)v52, v13);
                *(_QWORD *)(v40 + 192) = *(_QWORD *)(*(_QWORD *)(v40 + 96) + 824LL);
                *(_DWORD *)(v40 + 384) = *(_DWORD *)(v7 + 384);
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v13 + 576));
                v41 = *(_DWORD *)(v13 + 572);
                if ( (v41 & 1) != 0 )
                {
                  NtfsCleanupIrpContext(v40, 0);
                  v52 = 0LL;
                }
                else
                {
                  *(_DWORD *)(v13 + 572) = v41 | 1;
                }
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v13 + 576));
              }
            }
          }
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x190E3Bu);
        v12 = -1073741740;
        goto LABEL_154;
      }
      if ( (*(_DWORD *)(v7 + 4) & 0x800) != 0 )
        v52 = (_DWORD *)v7;
      else
LABEL_135:
        v51 = 1;
    }
  }
  if ( v12 == -1073740761 && (*(_DWORD *)(v7 + 12) & 0x800) != 0 && *(_BYTE *)(v7 + 28) == 4 )
  {
    v12 = -1073741672;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000098, 0x190E4Fu);
    v68 = -1073741672;
    v7 = v65;
  }
  if ( v52 )
  {
    v42 = v52;
    v52[5] = 0;
    v42[4] &= ~0x20000u;
    v43 = NtfsPostRequest(v42);
    if ( v42 == (_DWORD *)v7 )
    {
      v66 = 0LL;
      v7 = 0LL;
      v65 = 0LL;
      v12 = v43;
      v68 = v43;
    }
    v44 = v54;
  }
  else
  {
    v44 = v54;
  }
  if ( v51 )
  {
    *(_DWORD *)(v7 + 4) |= 0x400u;
    *(_DWORD *)(v7 + 20) = 0;
  }
  else if ( !v7 || (*(_DWORD *)(v7 + 12) & 0x42) != 2 && !v44 )
  {
    goto LABEL_172;
  }
  v66 = 0LL;
LABEL_172:
  if ( v66 )
  {
    if ( *(_BYTE *)(v7 + 28) == 4 && (*(_BYTE *)(v7 + 29) & 6) == 6 )
    {
      v45 = *(struct _MDL **)(v66 + 8);
      if ( v45 )
      {
        CcMdlWriteAbort(*(PFILE_OBJECT *)(*(_QWORD *)(v66 + 184) + 48LL), v45);
        *(_QWORD *)(v66 + 8) = 0LL;
      }
    }
  }
  if ( !v7 )
    goto LABEL_188;
  if ( (*(_DWORD *)(v7 + 4) & 0x400) == 0 && (*(_DWORD *)(v7 + 12) & 0x10000) == 0
    || v12 != -1073741608 && v12 != -1073741432 )
  {
    v46 = *(_QWORD *)(v7 + 432);
    if ( v46 )
    {
      if ( v46 != v7 + 432 )
      {
        LOBYTE(a4) = 1;
        TxfProcessTxfFcbCleanupListInternal(v7, 0LL, 0LL, a4);
      }
    }
  }
  v47 = *(_DWORD *)(v7 + 16);
  if ( (v47 & 1) != 0 && v66 )
  {
    *(_DWORD *)(v7 + 16) = v47 | 2;
  }
  else
  {
LABEL_188:
    v12 = v68;
    if ( !NtfsStatusDebugFlags
      || !v68
      || v68 == 294
      || v68 - 298 <= 1
      || v68 >= 0xFFFFFFED
      || v68 == -1073741802
      || v68 + 2147483643 <= 1
      || v68 == -1073741807
      || v68 == 259
      || v68 == -1073741608 )
    {
      v7 = v65;
    }
    else
    {
      v7 = v65;
      NtfsStatusTraceAndDebugInternal(v65, v68, 0x190F24u);
    }
    LOBYTE(a4) = v66 != 0;
    NtfsExtendedCompleteRequestInternal(v7, (_IRP *)v66, v68, a4, (v68 & 0x80000000) == 0);
  }
  v48 = v60;
  if ( v60 )
  {
    *(_DWORD *)(v7 + 20) = v12;
    v12 = NtfsPostRepairRequest(v48, v44);
    if ( v12 != -1073741608 && (*(_DWORD *)(v7 + 12) & 0x42) != 2 )
    {
      v50 = *(_DWORD *)(v48 + 16);
      if ( (v50 & 1) != 0 && v44 )
      {
        *(_DWORD *)(v48 + 16) = v50 | 2;
      }
      else
      {
        if ( NtfsStatusDebugFlags
          && v12
          && v12 != 294
          && (unsigned int)(v12 - 298) > 1
          && (unsigned int)v12 < 0xFFFFFFED
          && v12 != -1073741802
          && (unsigned int)(v12 + 2147483643) > 1
          && v12 != -1073741807
          && v12 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(v48, v12, 0x190F56u);
        }
        LOBYTE(v49) = v64 != 0;
        NtfsExtendedCompleteRequestInternal(v48, v44, v12, v49, v12 >= 0);
      }
    }
  }
  return (unsigned int)v12;
}
