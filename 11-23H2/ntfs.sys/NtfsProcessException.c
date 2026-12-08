/*
 * XREFs of NtfsProcessException
 * Callers:
 *     NtfsCheckpointAllVolumesWorker
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsCommonCleanupCallout
 *     NtfsCommonCreateCallout
 *     NtfsCommonDispatchCallout
 *     NtfsCommonFlushBuffersCallout
 *     NtfsCommonQueryOpen
 *     NtfsCommonReadCallout
 *     NtfsCommonSetInformationCallout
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
 *     NtfsFsdLockControl
 *     NtfsFsdPnp
 *     NtfsFsdRead
 *     NtfsFsdSetInformation
 *     NtfsFsdWrite
 *     NtfsFspCloseInternal
 *     NtfsFspDispatch
 *     NtfsGetAllocatedClustersCount
 *     NtfsIoPerfLogFileObjectInfo
 *     NtfsPerformHotFix
 *     NtfsRepairItem
 *     NtfsRestartUsnJournalWorker
 *     NtfsSpecialDispatch
 *     NtfsTelemetryVolumeInfo
 *     NtfsUpdateDynamicRegistrySettings
 *     TxfActOnFile
 *     TxfAddLogContainerForLFFInRecovery
 *     TxfAsynchronousRmShutdown
 *     TxfConvertRmPoliciesToClfsPolicies
 *     TxfCreateNewRMGuid
 *     TxfDeleteLinks
 *     TxfFsctlModifyRm
 *     TxfInitializeVolume
 *     TxfIoCreateFile
 *     TxfRollforwardRedo
 *     TxfRollforwardUndo
 *     TxfScavengeTxfIds
 *     TxfShutdownVolumeNoRaise
 *     TxfThawRmForSnapshot
 *     TxfThawRmsWorker
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 *     TxfTransMgrAbort
 *     TxfTransMgrCheckpoint
 *     TxfTransMgrPrepareCommit
 *     TxfTransMgrRebuildIsolation
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     ClearFlagInterlocked
 *     McTemplateU0pd_EtwWriteTransfer
 *     McTemplateU0pppdd_EtwWriteTransfer
 *     McTemplateU0ppppi_EtwWriteTransfer
 *     NtfsAbortTransaction
 *     NtfsAcquireFcbTableExclusive
 *     NtfsCleanupIrpContext
 *     NtfsDeleteFcb
 *     NtfsDeleteInternalAttributeStream
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFindRollbackStructByType
 *     NtfsFreeRepairItem
 *     NtfsFreeRestartTableIndex
 *     NtfsInitializeIrpContextInternal
 *     NtfsPostRepairRequest
 *     NtfsPostRequest
 *     NtfsPostVcbIsCorrupt
 *     NtfsProcessExceptionFilter
 *     NtfsProcessRollbackListPriv
 *     NtfsReleaseFcbTable
 *     NtfsReleaseVcb
 *     NtfsRepairGetTopLevelIrpContext
 *     NtfsRepairIsTopLevelRequest
 *     NtfsRestoreScbSnapshots
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 *     SetFlagInterlocked
 *     TxfProcessCancelList
 *     TxfProcessTxfFcbCleanupListInternal
 *     TxfRestoreIsoSnapshots
 */

__int64 __fastcall NtfsProcessException(__int64 a1, _IRP *a2, unsigned int a3)
{
  __int64 v3; // r14
  unsigned __int64 v4; // r12
  unsigned int v5; // esi
  __int64 v6; // rdi
  unsigned int *v7; // r15
  _LIST_ENTRY *TopLevelIrpContext; // rax
  __int64 v10; // rdx
  __int64 v11; // rsi
  unsigned __int64 v12; // rdx
  int v13; // esi
  __int64 v14; // r14
  __int64 v15; // r8
  __int64 v16; // rax
  _MDL *MdlAddress; // rdx
  char *v18; // rax
  char *v19; // r12
  char *v20; // r15
  __int64 v21; // r13
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  _QWORD **v25; // rdx
  __int64 v26; // rax
  _QWORD *v27; // rcx
  __int64 v28; // rax
  unsigned int *v29; // r13
  unsigned int v30; // eax
  _QWORD *v31; // r15
  _QWORD *v32; // r13
  int v33; // eax
  unsigned int v34; // eax
  __int64 v35; // r15
  __int64 v36; // rdx
  _IO_STACK_LOCATION *v37; // r8
  _BYTE *v38; // r12
  char v39; // al
  PIRP TopLevelIrp; // rax
  __int64 v41; // rsi
  int v42; // eax
  char v43; // cl
  PIRP *v44; // rdx
  __int64 v45; // r14
  unsigned int v46; // eax
  _IRP *v47; // r12
  _MDL *v48; // rdx
  __int64 v49; // rax
  int v50; // eax
  __int64 v51; // r14
  int v52; // eax
  char v53; // [rsp+40h] [rbp-C8h]
  __int64 v54; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int *v55; // [rsp+50h] [rbp-B8h]
  _IRP *v56; // [rsp+58h] [rbp-B0h]
  int v57; // [rsp+60h] [rbp-A8h]
  __int64 v58; // [rsp+68h] [rbp-A0h]
  char *v59; // [rsp+70h] [rbp-98h]
  char *v60; // [rsp+78h] [rbp-90h]
  unsigned int *v61; // [rsp+80h] [rbp-88h]
  __int64 v62; // [rsp+88h] [rbp-80h]
  _QWORD *v63; // [rsp+90h] [rbp-78h]
  _QWORD *v64; // [rsp+98h] [rbp-70h] BYREF
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v66; // [rsp+A8h] [rbp-60h]
  __int64 v67; // [rsp+110h] [rbp+8h]
  unsigned int v70; // [rsp+120h] [rbp+18h]
  char v71; // [rsp+128h] [rbp+20h] BYREF

  v67 = a1;
  v3 = a1;
  v54 = 0LL;
  v53 = 0;
  v59 = 0LL;
  v4 = 0LL;
  v56 = 0LL;
  v62 = 0LL;
  v5 = a3;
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
  v6 = v67;
  if ( v67 )
  {
    v7 = (unsigned int *)(v67 + 16);
    v55 = (unsigned int *)(v67 + 16);
    if ( (*(_DWORD *)(v67 + 16) & 0x100000) != 0 )
    {
      goto LABEL_18;
    }
  }
  else
  {
    v7 = (unsigned int *)(v3 + 16);
  }
  v55 = v7;
  if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(a1, &ntfsdata_c2568, v67, v5);
    v55 = v7;
  }
LABEL_18:
  v61 = v7;
  if ( (!v67 || (*v7 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(a1, &ntfsdata_c2575, v67, v5);
  }
  if ( !v67 )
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
    NtfsExtendedCompleteRequestInternal(0LL, a2, a3, a2 != 0LL, (a3 & 0x80000000) == 0);
    return a3;
  }
  if ( v5 == -1073741432 )
  {
    a1 = *(_QWORD *)(v67 + 96);
    if ( a1 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8LL * *(int *)(v67 + 384) + 9424));
      v5 = a3;
      v6 = v67;
    }
  }
  if ( (v5 == -1073741566 || v5 == -1073741774) && *(_QWORD *)(v6 + 376) )
  {
    TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(v6);
    v10 = *(_QWORD *)(v6 + 376);
    if ( (v10 & 1) != 0
      || (*(_DWORD *)(v6 + 12) & 0x8000000) != 0
      || (HIDWORD(TopLevelIrpContext->Blink) & 0x8000000) != 0
      || !*(_QWORD *)(v6 + 96)
      || BYTE4(TopLevelIrpContext[1].Blink) == 18
      || (*(_DWORD *)(v6 + 428) & 0x80008) != 0 )
    {
      if ( !v10 || (v10 & 3) != 0 )
      {
        if ( (v10 & 2) != 0 )
        {
          v12 = v10 & 0xFFFFFFFFFFFFFFFCuLL;
          if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v12 + 20), 0, 1) )
          {
            NtfsFreeRepairItem((_QWORD *)v12);
          }
          *(_QWORD *)(v6 + 376) = 0LL;
          v6 = v67;
        }
      }
      else
      {
        v11 = *(_QWORD *)(v10 + 152);
        NtfsFreeRepairItem(*(_QWORD **)(v6 + 376));
        *(_QWORD *)(v6 + 376) = 0LL;
        NtfsPostVcbIsCorrupt(v6, 0LL, 0LL, 0LL, v11);
      }
    }
    else
    {
      *(_DWORD *)(v6 + 4) |= 0x400u;
      v62 = v6;
      v4 = (unsigned __int64)a2 & -(__int64)(NtfsRepairIsTopLevelRequest(v6) != 0);
      v56 = (_IRP *)v4;
    }
  }
  v66 = v4;
  v13 = *(_DWORD *)(v6 + 20);
  v57 = v13;
  v70 = v13;
  v14 = *(_QWORD *)(v6 + 96);
  v58 = v14;
  if ( v14 )
  {
    v15 = *(_QWORD *)(v14 + 808);
    if ( v15 )
    {
      a1 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
      v16 = v15 + 704 * a1;
      v6 = v67;
      if ( v13 == -1073741432 )
      {
        ++*(_DWORD *)(v16 + 104);
      }
      else
      {
        ++*(_DWORD *)(v16 + 108);
      }
    }
  }
  if ( *(_BYTE *)(v6 + 28) == 4 && (*(_BYTE *)(v6 + 29) & 6) == 2 )
  {
    if ( a2 )
    {
      MdlAddress = a2->MdlAddress;
      if ( MdlAddress )
      {
        CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
        CcMdlWriteAbort(CurrentStackLocation->FileObject, MdlAddress);
        a2->MdlAddress = 0LL;
      }
    }
  }
  if ( v14 )
  {
    NtfsRestoreScbSnapshots(v6, 1u);
    v18 = (char *)(v6 + 224);
    v60 = (char *)(v6 + 224);
    v19 = v59;
    while ( 1 )
    {
      v20 = v18;
      v21 = *((_QWORD *)v18 + 1);
      if ( v21 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v21 + 104) + 8LL));
        v22 = *(_QWORD *)(v21 + 296);
        if ( v22 )
        {
          if ( (*((_DWORD *)v20 + 6) & 0x3000) != 0 )
          {
            *(_DWORD *)(v21 + 4) &= ~0x4000u;
          }
          *(_DWORD *)(v22 + 248) &= ~*((_DWORD *)v20 + 6);
          v23 = *(_QWORD *)(v21 + 296);
          if ( *(_DWORD *)(v23 + 248) )
          {
            *(_DWORD *)(v23 + 252) |= *((_DWORD *)v20 + 7);
          }
          else
          {
            *(_DWORD *)(v23 + 252) = 0;
          }
        }
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v21 + 104) + 8LL));
        v24 = *((_QWORD *)v20 + 2);
        if ( v24 )
        {
          *(_DWORD *)(v24 + 144) &= ~0x20u;
          *(_OWORD *)(v20 + 24) = 0LL;
        }
        else
        {
          *(_OWORD *)(v20 + 8) = 0LL;
          *(_OWORD *)(v20 + 24) = 0LL;
          if ( v20 != (char *)(v6 + 224) )
          {
            *(_QWORD *)v19 = *(_QWORD *)v20;
            ExFreePoolWithTag(v20, 0);
            v20 = v19;
            v60 = v19;
          }
        }
      }
      v18 = *(char **)v20;
      if ( !*(_QWORD *)v20 )
      {
        break;
      }
      v19 = v20;
      v59 = v20;
      v60 = v18;
    }
    if ( *(_DWORD *)(v6 + 24) && (*(_DWORD *)(v14 + 4) & 1) != 0 )
    {
      NtfsAbortTransaction(v6, v14, 0LL);
    }
    else
    {
      v25 = (_QWORD **)(v6 + 272);
      if ( *v25 != v25 )
      {
        NtfsProcessRollbackListPriv(v6, v25, ((v57 >> 31) & 3) + 1, 0LL);
      }
      v26 = *(_QWORD *)(v6 + 432);
      if ( v26 && v26 != v6 + 432 )
      {
        TxfProcessTxfFcbCleanupListInternal(v6, 1, 1, 0);
      }
      v27 = *(_QWORD **)(v6 + 416);
      if ( v27 )
      {
        TxfRestoreIsoSnapshots(v27);
        *(_QWORD *)(v6 + 416) = 0LL;
      }
    }
    TxfProcessCancelList(v6, 1);
    NtfsRestoreScbSnapshots(v6, 0);
    if ( *(_QWORD *)(v14 + 296) != *(_QWORD *)(v14 + 336) )
    {
      v28 = *(_QWORD *)(v14 + 72);
      if ( v28 )
      {
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v28 + 176) + 104LL) + 64LL)) )
        {
          *(_QWORD *)(v14 + 296) = *(_QWORD *)(v14 + 336);
        }
      }
    }
  }
  v29 = v55;
  v30 = *v55;
  if ( (*v55 & 0x20) != 0 )
  {
    LOBYTE(a1) = 0;
    v71 = 0;
    *v55 = v30 & 0xFFFFFFDF;
    v31 = *(_QWORD **)(v6 + 144);
    v63 = v31;
    while ( 1 )
    {
      v32 = v31;
      if ( v31 == (_QWORD *)(v6 + 144) )
      {
        break;
      }
      v64 = v31 - 10;
      v31 = (_QWORD *)*v31;
      v63 = v31;
      if ( !(_BYTE)a1 )
      {
        NtfsAcquireFcbTableExclusive(a1, v14);
        LOBYTE(a1) = 1;
        v71 = 1;
      }
      v33 = *((_DWORD *)v32 - 19);
      if ( (v33 & 0x2000000) != 0 )
      {
        v34 = v33 & 0xFDFFFFFF;
        *((_DWORD *)v32 - 19) = v34;
        if ( (v34 & 0x4000000) != 0 && !*((_DWORD *)v32 - 13) )
        {
          NtfsDeleteFcb(v6, (__int64 *)&v64, &v71);
          LOBYTE(a1) = v71;
        }
        break;
      }
    }
    if ( (_BYTE)a1 )
    {
      NtfsReleaseFcbTable(a1, v14);
    }
    NtfsReleaseVcb(v6, v14);
    v29 = v55;
  }
  v35 = v6 + 136;
  v36 = *(_QWORD *)(v6 + 136);
  if ( v6 != v36 && *(int *)(v36 + 20) >= 0 )
  {
    if ( v13 == -1073741740 )
    {
      *(_DWORD *)(*(_QWORD *)v35 + 20LL) = -1073741608;
      v6 = v67;
LABEL_119:
      *(_DWORD *)(*(_QWORD *)v35 + 4LL) |= 0x8000000u;
      goto LABEL_120;
    }
    if ( v13 < 0 )
    {
      if ( (v37 = a2->Tail.Overlay.CurrentStackLocation, CurrentStackLocation = v37, *(_BYTE *)(v6 + 28) != 4)
        || v13 != -1073741801 && v13 != -1073741670 && v13 != -1073741663
        || (a2->Flags & 2) == 0
        || v37->Parameters.Read.Length <= 0x1000 )
      {
        *(_DWORD *)(v36 + 20) = v13;
        goto LABEL_119;
      }
    }
  }
LABEL_120:
  if ( v13 == -1073741432 || v13 == -1073741608 || CcIsCacheManagerCallbackNeeded(v13) )
  {
    v38 = (_BYTE *)(v6 + 28);
    v39 = *(_BYTE *)(v6 + 28);
    if ( v39 == 2 )
    {
      v53 = 1;
      if ( (*(_DWORD *)(v6 + 4) & 0x800) != 0 )
      {
        v13 = 259;
LABEL_154:
        v6 = v67;
        v70 = v13;
      }
    }
    else
    {
      if ( v39 == 3 && (v6 != *(_QWORD *)v35 || !LOBYTE(IoGetTopLevelIrp()->Type) || (a2->Flags & 2) != 0) )
      {
        goto LABEL_135;
      }
      if ( v6 != *(_QWORD *)v35 || !LOBYTE(IoGetTopLevelIrp()->Type) || (*v29 & 0x400000) != 0 )
      {
        if ( v13 == -1073741432 )
        {
          ++*(_DWORD *)(v14 + 4860);
          if ( *(_QWORD *)(v14 + 1336) == NtfsLarge0.QuadPart )
          {
            _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v14 + 1336),
              *(_QWORD *)(v14 + 824),
              NtfsLarge0.QuadPart);
            v6 = v67;
          }
          if ( *(_QWORD *)v35 == v6 && (*(_DWORD *)(v14 + 572) & 1) == 0 && (*(_DWORD *)(v6 + 4) & 0x80000) == 0 )
          {
            if ( (*(_DWORD *)(v6 + 12) & 0x800) != 0
              && *v38 == 4
              && IoGetTopLevelIrp()->AssociatedIrp.MasterIrp == (_IRP *)2 )
            {
              TopLevelIrp = IoGetTopLevelIrp();
              TopLevelIrp->AssociatedIrp.MasterIrp = (_IRP *)((unsigned __int64)TopLevelIrp->AssociatedIrp.MasterIrp | 0x80000000);
            }
            else
            {
              v54 = 0LL;
              NtfsInitializeIrpContextInternal(0LL, 1, 0, &v54);
              v41 = v54;
              if ( v54 )
              {
                NtfsSetIrpContextVcb(v54, v14);
                *(_QWORD *)(v41 + 192) = *(_QWORD *)(*(_QWORD *)(v41 + 96) + 824LL);
                *(_DWORD *)(v41 + 384) = *(_DWORD *)(v6 + 384);
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v14 + 576));
                v42 = *(_DWORD *)(v14 + 572);
                if ( (v42 & 1) != 0 )
                {
                  NtfsCleanupIrpContext(v41, 0);
                  v54 = 0LL;
                }
                else
                {
                  *(_DWORD *)(v14 + 572) = v42 | 1;
                }
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v14 + 576));
              }
            }
          }
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x190E3Bu);
        }
        v13 = -1073741740;
        goto LABEL_154;
      }
      if ( (*(_DWORD *)(v6 + 4) & 0x800) != 0 )
      {
        v54 = v6;
      }
      else
      {
LABEL_135:
        v53 = 1;
      }
    }
  }
  if ( v13 == -1073740761 && (*(_DWORD *)(v6 + 12) & 0x800) != 0 && *(_BYTE *)(v6 + 28) == 4 )
  {
    v13 = -1073741672;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000098, 0x190E4Fu);
    }
    v70 = -1073741672;
    v6 = v67;
  }
  if ( v54 )
  {
    v43 = 0;
    v44 = (PIRP *)(v54 + 104);
    if ( *(_QWORD *)(v54 + 104) && (unsigned __int8)(*(_BYTE *)(v54 + 28) - 3) <= 1u )
    {
      v43 = (*((_DWORD *)a2->Tail.Overlay.CurrentStackLocation->FileObject->FsContext + 124) & 0x400000) != 0;
    }
    v45 = v54;
    *(_DWORD *)(v54 + 20) = 0;
    *(_DWORD *)(v45 + 16) &= ~0x20000u;
    v46 = NtfsPostRequest((char *)v45, *v44, v45 == v6, v43);
    if ( v45 == v6 )
    {
      a2 = 0LL;
      v6 = 0LL;
      v67 = 0LL;
      v13 = v46;
      v70 = v46;
    }
    v47 = v56;
  }
  else
  {
    v47 = v56;
  }
  if ( v53 )
  {
    *(_DWORD *)(v6 + 4) |= 0x400u;
    *(_DWORD *)(v6 + 20) = 0;
  }
  else if ( !v6 || (*(_DWORD *)(v6 + 12) & 0x42) != 2 && !v47 )
  {
    goto LABEL_175;
  }
  a2 = 0LL;
LABEL_175:
  if ( a2 )
  {
    if ( *(_BYTE *)(v6 + 28) == 4 && (*(_BYTE *)(v6 + 29) & 6) == 6 )
    {
      v48 = a2->MdlAddress;
      if ( v48 )
      {
        CcMdlWriteAbort(a2->Tail.Overlay.CurrentStackLocation->FileObject, v48);
        a2->MdlAddress = 0LL;
      }
    }
  }
  if ( !v6 )
  {
    goto LABEL_191;
  }
  if ( (*(_DWORD *)(v6 + 4) & 0x400) == 0 && (*(_DWORD *)(v6 + 12) & 0x10000) == 0
    || v13 != -1073741608 && v13 != -1073741432 )
  {
    v49 = *(_QWORD *)(v6 + 432);
    if ( v49 )
    {
      if ( v49 != v6 + 432 )
      {
        TxfProcessTxfFcbCleanupListInternal(v6, 0, 0, 1);
      }
    }
  }
  v50 = *(_DWORD *)(v6 + 16);
  if ( (v50 & 1) != 0 && a2 )
  {
    *(_DWORD *)(v6 + 16) = v50 | 2;
  }
  else
  {
LABEL_191:
    v13 = v70;
    if ( !NtfsStatusDebugFlags
      || !v70
      || v70 == 294
      || v70 - 298 <= 1
      || v70 >= 0xFFFFFFED
      || v70 == -1073741802
      || v70 + 2147483643 <= 1
      || v70 == -1073741807
      || v70 == 259
      || v70 == -1073741608 )
    {
      v6 = v67;
    }
    else
    {
      v6 = v67;
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v67, v70, 0x190F24u);
    }
    NtfsExtendedCompleteRequestInternal(v6, a2, v70, a2 != 0LL, (v70 & 0x80000000) == 0);
  }
  v51 = v62;
  if ( v62 )
  {
    *(_DWORD *)(v6 + 20) = v13;
    v13 = NtfsPostRepairRequest(v51, v47);
    if ( v13 != -1073741608 && (*(_DWORD *)(v6 + 12) & 0x42) != 2 )
    {
      v52 = *(_DWORD *)(v51 + 16);
      if ( (v52 & 1) != 0 && v47 )
      {
        *(_DWORD *)(v51 + 16) = v52 | 2;
      }
      else
      {
        if ( NtfsStatusDebugFlags
          && v13
          && v13 != 294
          && (unsigned int)(v13 - 298) > 1
          && (unsigned int)v13 < 0xFFFFFFED
          && v13 != -1073741802
          && (unsigned int)(v13 + 2147483643) > 1
          && v13 != -1073741807
          && v13 != 259 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v51, v13, 0x190F56u);
        }
        NtfsExtendedCompleteRequestInternal(v51, v47, v13, v66 != 0, v13 >= 0);
      }
    }
  }
  return (unsigned int)v13;
}
