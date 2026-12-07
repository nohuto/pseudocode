/*
 * XREFs of NtfsExceptionFilter
 * Callers:
 *     NtfsAsyncCachedReadRequest
 *     NtfsCheckpointAllVolumesWorker
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsCommonCleanupCallout
 *     NtfsCommonCreateCallout
 *     NtfsCommonDispatchCallout
 *     NtfsCommonFlushBuffersCallout
 *     NtfsCommonQueryOpen
 *     NtfsCommonReadCallout
 *     NtfsCommonSetInformationCallout
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsEdpKeysStateWnfCallback
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsFlushCacheCallout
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
 *     NtfsMarkUserLimit
 *     NtfsMountVolume
 *     NtfsNotifyAccessCheck
 *     NtfsPerformHotFix
 *     NtfsPostCreateCallout
 *     NtfsRepairItem
 *     NtfsRepairObjectId
 *     NtfsRepairQuotaIndex
 *     NtfsRestartUsnJournalWorker
 *     NtfsSpecialDispatch
 *     NtfsTelemetryVolumeInfo
 *     NtfsUpdateDynamicRegistrySettings
 *     NtOfsPostNewLength
 *     TxfActOnFileExceptionFilter
 *     TxfAddLogContainerForLFFInRecovery
 *     TxfAsynchronousRmShutdown
 *     TxfDeleteLinks
 *     TxfFsctlModifyRm
 *     TxfInitializeVolume
 *     TxfIoCreateFile
 *     TxfKtmNotificationExceptionFilter
 *     TxfPrepareFileForPotentialTxLinkDelete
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
 *     __security_check_cookie
 *     McTemplateK0ph_EtwWriteTransfer
 *     McTemplateU0q_EtwWriteTransfer
 *     McTemplateU0qpppppppppppppppppppp_EtwWriteTransfer
 *     memset
 *     NtfsCorruptionBreakPointTest
 *     NtfsRepairGetTopLevelIrpContext
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsExceptionFilter(ULONG_PTR BugCheckParameter2, unsigned int **a2)
{
  const GUID *v2; // rsi
  unsigned int v5; // ebx
  __int64 v6; // r9
  int v7; // edx
  int v8; // ecx
  __int64 v9; // rdx
  __int16 v10; // ax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  _LIST_ENTRY *TopLevelIrpContext; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  USHORT v20; // ax
  __int64 v21; // rcx
  _OWORD *v22; // rax
  LPCGUID ActivityIdThread; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-120h]
  _OWORD v25[2]; // [rsp+C0h] [rbp-80h] BYREF
  PVOID BackTrace[20]; // [rsp+E0h] [rbp-60h] BYREF

  v2 = 0LL;
  v5 = **a2;
  if ( NtfsStatusDebugFlags
    && v5 != 294
    && v5
    && v5 != -1073741608
    && v5 - 298 > 1
    && v5 < 0xFFFFFFED
    && v5 != -1073741802
    && v5 != -1073741807
    && v5 + 2147483643 > 1
    && v5 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v5, 0x190828u);
  }
  if ( !FsRtlIsNtstatusExpected(**a2) )
  {
    return 0LL;
  }
  if ( v5 == -1073741818 && (*a2)[6] >= 3 )
  {
    v5 = (*a2)[12];
    if ( v5 == -1073741740 )
    {
      v5 = -1073741608;
    }
  }
  if ( BugCheckParameter2 )
  {
    if ( *(_BYTE *)(BugCheckParameter2 + 28) == 13
      && *(_BYTE *)(BugCheckParameter2 + 29) == 1
      && (v5 == -1073741566 || v5 == -1073741774 || v5 == -1073741741) )
    {
      v14 = *(_QWORD *)(BugCheckParameter2 + 96);
      if ( v14 )
      {
        v15 = *(_QWORD *)(*(_QWORD *)(v14 + 248) + 16LL);
        if ( (*(_DWORD *)(v15 + 48) & 0x100) != 0 && (*(_DWORD *)(v14 + 4) & 0x10) == 0 )
        {
          if ( !_bittest((const signed __int32 *)(BugCheckParameter2 + 16), 0x14u)
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x800) != 0 )
          {
            McTemplateU0q_EtwWriteTransfer(v15, &ntfsdata_c2205, v5);
          }
          KeBugCheckEx(0x24u, 0xB4001908A5uLL, BugCheckParameter2, (int)v5, 0LL);
        }
      }
    }
    NtfsCorruptionBreakPointTest(BugCheckParameter2, v5);
    if ( v5 == -1073741566 || v5 == -1073741774 || v5 == -1073741741 )
    {
      v16 = *(_QWORD *)(BugCheckParameter2 + 96);
      if ( v16 )
      {
        if ( KeGetCurrentThread() == *(struct _KTHREAD **)(v16 + 5608)
          && (v5 != -1073741566 || (*(_DWORD *)(BugCheckParameter2 + 428) & 0x80008) == 0) )
        {
          TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(BugCheckParameter2);
          HIDWORD(TopLevelIrpContext->Flink) |= 0x80000000;
        }
      }
    }
    v7 = *(_DWORD *)(BugCheckParameter2 + 12);
    v8 = *(_DWORD *)(BugCheckParameter2 + 4);
    if ( (v7 & 1) == 0 )
    {
      v8 |= 0x800u;
      *(_DWORD *)(BugCheckParameter2 + 4) = v8;
    }
    v9 = v7 | 1u;
    v10 = v8;
    *(_DWORD *)(BugCheckParameter2 + 12) = v9;
    if ( BugCheckParameter2 == *(_QWORD *)(BugCheckParameter2 + 136) )
    {
      v9 = *(unsigned int *)(BugCheckParameter2 + 20);
      if ( (_DWORD)v9 == -1073741608 || (_DWORD)v9 == -1073741432 )
      {
        v5 = *(_DWORD *)(BugCheckParameter2 + 20);
        v10 = v8;
        *(_DWORD *)(BugCheckParameter2 + 4) = v8 | 0x10000000;
      }
    }
    if ( (v10 & 0x100) == 0 )
    {
      if ( v5 == -1073741432 )
      {
        v18 = *(_QWORD *)(BugCheckParameter2 + 96);
        *(_DWORD *)(BugCheckParameter2 + 384) = 0;
        *(_DWORD *)(v18 + 6736) = 1;
      }
      if ( !FsRtlIsNtstatusExpected(v5) || v5 == -1073741437 )
      {
        if ( !_bittest((const signed __int32 *)(BugCheckParameter2 + 16), 0x14u)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x800) != 0 )
        {
          McTemplateU0q_EtwWriteTransfer(v12, &ntfsdata_c2329, v5);
        }
        KeBugCheckEx(0x24u, 0xB500190921uLL, (ULONG_PTR)*a2, (ULONG_PTR)a2[1], *((_QWORD *)*a2 + 2));
      }
      if ( v5 == -1073741756 && *(_BYTE *)(BugCheckParameter2 + 28) == 4 )
      {
        v19 = *(_QWORD *)(BugCheckParameter2 + 104);
        if ( v19 )
        {
          if ( (*(_DWORD *)(v19 + 16) & 2) != 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x19090Fu);
            }
            v5 = -1073741740;
          }
        }
      }
      if ( *(int *)(BugCheckParameter2 + 20) >= 0 )
      {
        if ( NtfsStatusDebugFlags
          && v5 != 294
          && v5
          && v5 != -1073741608
          && v5 - 298 > 1
          && v5 < 0xFFFFFFED
          && v5 != -1073741802
          && v5 != -1073741807
          && v5 + 2147483643 > 1
          && v5 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v5, 0x190914u);
        }
        *(_DWORD *)(BugCheckParameter2 + 20) = v5;
      }
    }
    *(_DWORD *)(BugCheckParameter2 + 4) &= ~0x100u;
    if ( v5 == -1073741432 )
    {
      *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 136) + 192LL) = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 96)
                                                                             + 824LL);
      ++*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 96) + 4852LL);
      if ( dword_1C00A7094
        && (unsigned __int8)(byte_1C00A7098 - 1) > 1u
        && (qword_1C00A7080 & 1) != 0
        && (qword_1C00A7088 & 1) == qword_1C00A7088
        && !_bittest((const signed __int32 *)(BugCheckParameter2 + 16), 0x14u) )
      {
        memset(BackTrace, 0, sizeof(BackTrace));
        v20 = RtlCaptureStackBackTrace(0, 0x14u, BackTrace, 0LL);
        if ( v20 < 0x14u )
        {
          memset(&BackTrace[v20], 0, 8LL * (20 - (unsigned int)v20));
        }
        if ( !_bittest((const signed __int32 *)(BugCheckParameter2 + 16), 0x14u)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x1000000) != 0 )
        {
          McTemplateU0qpppppppppppppppppppp_EtwWriteTransfer(
            v21,
            v9,
            *(_DWORD *)(BugCheckParameter2 + 384),
            (__int64)BackTrace[0],
            (char)BackTrace[1],
            (char)BackTrace[2],
            (char)BackTrace[3],
            (char)BackTrace[4],
            (char)BackTrace[5],
            (char)BackTrace[6],
            (char)BackTrace[7],
            (char)BackTrace[8],
            (char)BackTrace[9],
            (char)BackTrace[10],
            (char)BackTrace[11],
            (char)BackTrace[12],
            (char)BackTrace[13],
            (char)BackTrace[14],
            (char)BackTrace[15],
            (char)BackTrace[16],
            (char)BackTrace[17],
            (char)BackTrace[18],
            (char)BackTrace[19]);
        }
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      {
        v22 = *(_OWORD **)(BugCheckParameter2 + 112);
        memset(v25, 0, 24);
        if ( v22 )
        {
          v2 = (const GUID *)((char *)v25 + 8);
          *(_OWORD *)((char *)v25 + 8) = *v22;
        }
        else
        {
          ActivityIdThread = IoGetActivityIdThread();
          if ( ActivityIdThread )
          {
            v2 = (const GUID *)((char *)v25 + 8);
            *(GUID *)((char *)v25 + 8) = *ActivityIdThread;
          }
        }
        LOWORD(BugCheckParameter4) = *(_WORD *)(BugCheckParameter2 + 384);
        McTemplateK0ph_EtwWriteTransfer((unsigned __int16)BugCheckParameter4, v9, v2, v6, BugCheckParameter4);
      }
    }
  }
  else if ( !FsRtlIsNtstatusExpected(v5) || v5 == -1073741437 )
  {
    if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x800) != 0 )
    {
      McTemplateU0q_EtwWriteTransfer(v13, &ntfsdata_c2171, v5);
    }
    KeBugCheckEx(0x24u, 0xB300190883uLL, (ULONG_PTR)*a2, (ULONG_PTR)a2[1], *((_QWORD *)*a2 + 2));
  }
  return 1LL;
}
