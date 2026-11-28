/*
 * XREFs of NtfsExceptionFilter @ 0x1C0022EF8
 * Callers:
 *     NtfsFsdLockControl @ 0x1C0001550 (NtfsFsdLockControl.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C0005D80 (NtfsAsyncCachedReadRequest.c)
 *     NtfsFsdRead @ 0x1C0009C90 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C000FE10 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C00269F0 (NtfsFspDispatch.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C002DEE0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsCommonReadCallout @ 0x1C002FF50 (NtfsCommonReadCallout.c)
 *     NtfsRepairObjectId @ 0x1C00594E0 (NtfsRepairObjectId.c)
 *     TxfThawRmsWorker @ 0x1C0063B50 (TxfThawRmsWorker.c)
 *     TxfActOnFileExceptionFilter @ 0x1C0066BA8 (TxfActOnFileExceptionFilter.c)
 *     TxfKtmNotificationExceptionFilter @ 0x1C0069E20 (TxfKtmNotificationExceptionFilter.c)
 *     NtfsNotifyAccessCheck @ 0x1C00C9BB0 (NtfsNotifyAccessCheck.c)
 *     NtfsFsdDeviceControl @ 0x1C00D16B0 (NtfsFsdDeviceControl.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C00D4F40 (NtfsCommonFlushBuffersCallout.c)
 *     NtfsFsdCleanup @ 0x1C00D8AF0 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C00D9EB0 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00DA4D0 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdClose @ 0x1C00DAC90 (NtfsFsdClose.c)
 *     NtOfsPostNewLength @ 0x1C00F16F8 (NtOfsPostNewLength.c)
 *     NtfsFsdFileSystemControl @ 0x1C00F4D20 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdDirectoryControl @ 0x1C00F8410 (NtfsFsdDirectoryControl.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0121AF4 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsFsdSetInformation @ 0x1C0128880 (NtfsFsdSetInformation.c)
 *     NtfsFspCloseInternal @ 0x1C0131FC0 (NtfsFspCloseInternal.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01478F0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C0149FE0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCommonQueryOpen @ 0x1C0155670 (NtfsCommonQueryOpen.c)
 *     NtfsCommonCreateCallout @ 0x1C01559B0 (NtfsCommonCreateCallout.c)
 *     NtfsFsdFlushBuffers @ 0x1C0163210 (NtfsFsdFlushBuffers.c)
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 *     NtfsFsdPnp @ 0x1C0179180 (NtfsFsdPnp.c)
 *     TxfTransMgrPrepareCommit @ 0x1C017DA0C (TxfTransMgrPrepareCommit.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01808F0 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0180F68 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C0184C9C (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C01860FC (TxfIoCreateFile.c)
 *     NtfsCommonDispatchCallout @ 0x1C0187C60 (NtfsCommonDispatchCallout.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0188440 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsCommonCleanupCallout @ 0x1C018A1A0 (NtfsCommonCleanupCallout.c)
 *     TxfInitializeVolume @ 0x1C019E830 (TxfInitializeVolume.c)
 *     TxfTransMgrCheckpoint @ 0x1C01A615C (TxfTransMgrCheckpoint.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C01A96A0 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C01AA9E4 (NtfsGetAllocatedClustersCount.c)
 *     TxfDeleteLinks @ 0x1C01AC524 (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C01ACEB8 (TxfScavengeTxfIds.c)
 *     NtfsSpecialDispatch @ 0x1C01AFA60 (NtfsSpecialDispatch.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01BACC0 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfRollforwardUndo @ 0x1C01BE430 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01BF3E4 (TxfRollforwardRedo.c)
 *     NtfsFlushCacheCallout @ 0x1C020B320 (NtfsFlushCacheCallout.c)
 *     NtfsPostCreateCallout @ 0x1C02184A0 (NtfsPostCreateCallout.c)
 *     NtfsPerformHotFix @ 0x1C0221380 (NtfsPerformHotFix.c)
 *     NtfsCommonSetInformationCallout @ 0x1C02250A0 (NtfsCommonSetInformationCallout.c)
 *     NtfsCreateUsnJournal @ 0x1C022DE74 (NtfsCreateUsnJournal.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C024F6E0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsMarkUserLimit @ 0x1C02538D0 (NtfsMarkUserLimit.c)
 *     NtfsRepairQuotaIndex @ 0x1C0254910 (NtfsRepairQuotaIndex.c)
 *     NtfsRepairItem @ 0x1C026322C (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C026B568 (TxfShutdownVolumeNoRaise.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x1C026F420 (NtfsIoPerfLogFileObjectInfo.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0276AFC (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C027D14C (TxfThawRmForSnapshot.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C02832F0 (TxfTransMgrRebuildIsolation.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C02876EC (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C02973D8 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0297F18 (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C0299158 (TxfTransMgrAbort.c)
 *     NtfsDeleteUsnSpecial @ 0x1C029F5A0 (NtfsDeleteUsnSpecial.c)
 *     NtfsRestartUsnJournalWorker @ 0x1C02A0950 (NtfsRestartUsnJournalWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptionBreakPointTest @ 0x1C0023150 (NtfsCorruptionBreakPointTest.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0q_EtwWriteTransfer @ 0x1C004B2C4 (McTemplateU0q_EtwWriteTransfer.c)
 *     McTemplateK0ph_EtwWriteTransfer @ 0x1C0058A08 (McTemplateK0ph_EtwWriteTransfer.c)
 *     McTemplateU0qpppppppppppppppppppp_EtwWriteTransfer @ 0x1C0058BC8 (McTemplateU0qpppppppppppppppppppp_EtwWriteTransfer.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C005C8A8 (NtfsRepairGetTopLevelIrpContext.c)
 */

__int64 __fastcall NtfsExceptionFilter(ULONG_PTR BugCheckParameter2, unsigned int **a2)
{
  char *v2; // rsi
  unsigned int v5; // ebx
  int v6; // edx
  int v7; // ecx
  __int64 v8; // rdx
  __int16 v9; // ax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 TopLevelIrpContext; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  USHORT v20; // ax
  _OWORD *v21; // rax
  _OWORD *ActivityIdThread; // rax
  _OWORD v23[2]; // [rsp+C0h] [rbp-80h] BYREF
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
    return 0LL;
  if ( v5 == -1073741818 && (*a2)[6] >= 3 )
  {
    v5 = (*a2)[12];
    if ( v5 == -1073741740 )
      v5 = -1073741608;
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
            && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x800) != 0 )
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
          *(_DWORD *)(TopLevelIrpContext + 4) |= 0x80000000;
        }
      }
    }
    v6 = *(_DWORD *)(BugCheckParameter2 + 12);
    v7 = *(_DWORD *)(BugCheckParameter2 + 4);
    if ( (v6 & 1) == 0 )
    {
      v7 |= 0x800u;
      *(_DWORD *)(BugCheckParameter2 + 4) = v7;
    }
    v8 = v6 | 1u;
    v9 = v7;
    *(_DWORD *)(BugCheckParameter2 + 12) = v8;
    if ( BugCheckParameter2 == *(_QWORD *)(BugCheckParameter2 + 136) )
    {
      v8 = *(unsigned int *)(BugCheckParameter2 + 20);
      if ( (_DWORD)v8 == -1073741608 || (_DWORD)v8 == -1073741432 )
      {
        v5 = *(_DWORD *)(BugCheckParameter2 + 20);
        v9 = v7;
        *(_DWORD *)(BugCheckParameter2 + 4) = v7 | 0x10000000;
      }
    }
    if ( (v9 & 0x100) == 0 )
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
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x800) != 0 )
        {
          McTemplateU0q_EtwWriteTransfer(v11, &ntfsdata_c2329, v5);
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
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x19090Fu);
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
      v12 = *(_QWORD *)(BugCheckParameter2 + 136);
      *(_QWORD *)(v12 + 192) = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 96) + 824LL);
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
          memset(&BackTrace[v20], 0, 8LL * (20 - (unsigned int)v20));
        if ( !_bittest((const signed __int32 *)(BugCheckParameter2 + 16), 0x14u)
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x1000000) != 0 )
        {
          McTemplateU0qpppppppppppppppppppp_EtwWriteTransfer(
            v12,
            v8,
            *(_DWORD *)(BugCheckParameter2 + 384),
            BackTrace[0],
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
        v21 = *(_OWORD **)(BugCheckParameter2 + 112);
        memset(v23, 0, 24);
        if ( v21 )
        {
          v2 = (char *)v23 + 8;
          *(_OWORD *)((char *)v23 + 8) = *v21;
        }
        else
        {
          ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v12);
          if ( ActivityIdThread )
          {
            v2 = (char *)v23 + 8;
            *(_OWORD *)((char *)v23 + 8) = *ActivityIdThread;
          }
        }
        McTemplateK0ph_EtwWriteTransfer(*(unsigned __int16 *)(BugCheckParameter2 + 384), v8, v2);
      }
    }
  }
  else if ( !FsRtlIsNtstatusExpected(v5) || v5 == -1073741437 )
  {
    if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x800) != 0 )
      McTemplateU0q_EtwWriteTransfer(v13, &ntfsdata_c2171, v5);
    KeBugCheckEx(0x24u, 0xB300190883uLL, (ULONG_PTR)*a2, (ULONG_PTR)a2[1], *((_QWORD *)*a2 + 2));
  }
  return 1LL;
}
