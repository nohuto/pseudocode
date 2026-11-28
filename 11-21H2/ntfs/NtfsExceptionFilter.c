/*
 * XREFs of NtfsExceptionFilter @ 0x1C00063F0
 * Callers:
 *     NtfsAsyncCachedReadRequest @ 0x1C0012E88 (NtfsAsyncCachedReadRequest.c)
 *     NtfsFsdRead @ 0x1C0013E80 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C001FB60 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C0025D70 (NtfsFspDispatch.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0027A90 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFsdLockControl @ 0x1C003C700 (NtfsFsdLockControl.c)
 *     NtfsRepairObjectId @ 0x1C00571B0 (NtfsRepairObjectId.c)
 *     NtfsCommonReadCallout @ 0x1C0057CD0 (NtfsCommonReadCallout.c)
 *     TxfThawRmsWorker @ 0x1C00607E0 (TxfThawRmsWorker.c)
 *     TxfActOnFileExceptionFilter @ 0x1C0063874 (TxfActOnFileExceptionFilter.c)
 *     TxfKtmNotificationExceptionFilter @ 0x1C0066B30 (TxfKtmNotificationExceptionFilter.c)
 *     NtfsFlushCacheCallout @ 0x1C00CAEF0 (NtfsFlushCacheCallout.c)
 *     NtfsFsdDeviceControl @ 0x1C00D22F0 (NtfsFsdDeviceControl.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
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
 *     NtOfsPostNewLength @ 0x1C011B7F0 (NtOfsPostNewLength.c)
 *     NtfsFsdSetInformation @ 0x1C0136720 (NtfsFsdSetInformation.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C01454A4 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsCommonQueryOpen @ 0x1C014AD50 (NtfsCommonQueryOpen.c)
 *     NtfsFsdFlushBuffers @ 0x1C0151C90 (NtfsFsdFlushBuffers.c)
 *     NtfsCommonCreateCallout @ 0x1C0152490 (NtfsCommonCreateCallout.c)
 *     NtfsCommonDispatchCallout @ 0x1C0157800 (NtfsCommonDispatchCallout.c)
 *     NtfsCommonCleanupCallout @ 0x1C0158000 (NtfsCommonCleanupCallout.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsFsdPnp @ 0x1C0169DF0 (NtfsFsdPnp.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0173918 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0173B00 (TxfTransMgrPrepareCommit.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0176E48 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C017A0C0 (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C017C240 (TxfIoCreateFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C018699C (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfInitializeVolume @ 0x1C018ED04 (TxfInitializeVolume.c)
 *     TxfTransMgrCheckpoint @ 0x1C0190928 (TxfTransMgrCheckpoint.c)
 *     TxfDeleteLinks @ 0x1C01A483C (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C01A5428 (TxfScavengeTxfIds.c)
 *     NtfsSpecialDispatch @ 0x1C01A7E70 (NtfsSpecialDispatch.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01AF280 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfRollforwardUndo @ 0x1C01B5858 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01B67A4 (TxfRollforwardRedo.c)
 *     NtfsPostCreateCallout @ 0x1C020EEC0 (NtfsPostCreateCallout.c)
 *     NtfsPerformHotFix @ 0x1C0217B70 (NtfsPerformHotFix.c)
 *     NtfsCommonSetInformationCallout @ 0x1C021B750 (NtfsCommonSetInformationCallout.c)
 *     NtfsCreateUsnJournal @ 0x1C0224A88 (NtfsCreateUsnJournal.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C02462C0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsMarkUserLimit @ 0x1C024A890 (NtfsMarkUserLimit.c)
 *     NtfsRepairQuotaIndex @ 0x1C024B8B0 (NtfsRepairQuotaIndex.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0251BD0 (NtfsNotifyTraverseCheck.c)
 *     NtfsRepairItem @ 0x1C025B474 (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C02632A8 (TxfShutdownVolumeNoRaise.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x1C0265DD0 (NtfsIoPerfLogFileObjectInfo.c)
 *     TxfAsynchronousRmShutdown @ 0x1C026931C (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C026F780 (TxfThawRmForSnapshot.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0275ECC (TxfTransMgrRebuildIsolation.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C027A284 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C0289CB8 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C028A7D4 (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C028B94C (TxfTransMgrAbort.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0291C70 (NtfsDeleteUsnSpecial.c)
 *     NtfsRestartUsnJournalWorker @ 0x1C0292FD0 (NtfsRestartUsnJournalWorker.c)
 * Callees:
 *     NtfsCorruptionBreakPointTest @ 0x1C0006684 (NtfsCorruptionBreakPointTest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0q_EtwWriteTransfer @ 0x1C0048758 (McTemplateU0q_EtwWriteTransfer.c)
 *     McTemplateK0ph_EtwWriteTransfer @ 0x1C00566FC (McTemplateK0ph_EtwWriteTransfer.c)
 *     McTemplateU0qpppppppppppppppppppp_EtwWriteTransfer @ 0x1C00568C4 (McTemplateU0qpppppppppppppppppppp_EtwWriteTransfer.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C005A744 (NtfsRepairGetTopLevelIrpContext.c)
 */

__int64 __fastcall NtfsExceptionFilter(ULONG_PTR BugCheckParameter2, unsigned __int32 **a2)
{
  char *v2; // rsi
  unsigned __int32 v5; // ebx
  int v6; // ecx
  unsigned int v7; // eax
  __int64 v8; // rdx
  int v9; // ecx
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
  int BugCheckParameter4; // [rsp+20h] [rbp-120h]
  _OWORD v24[2]; // [rsp+C0h] [rbp-80h] BYREF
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
    NtfsStatusTraceAndDebugInternal(0LL, v5, 1640488LL);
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
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x800) != 0 )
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
        if ( KeGetCurrentThread() == *(struct _KTHREAD **)(v16 + 5592)
          && (v5 != -1073741566 || (*(_DWORD *)(BugCheckParameter2 + 420) & 0x80008) == 0) )
        {
          TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(BugCheckParameter2);
          *(_DWORD *)(TopLevelIrpContext + 4) |= 0x80000000;
        }
      }
    }
    v6 = *(_DWORD *)(BugCheckParameter2 + 12);
    if ( (v6 & 1) == 0 )
      *(_DWORD *)(BugCheckParameter2 + 4) |= 0x800u;
    v7 = *(_DWORD *)(BugCheckParameter2 + 4);
    v8 = v7;
    *(_DWORD *)(BugCheckParameter2 + 12) = v6 | 1;
    if ( BugCheckParameter2 == *(_QWORD *)(BugCheckParameter2 + 136) )
    {
      v9 = *(_DWORD *)(BugCheckParameter2 + 20);
      if ( v9 == -1073741608 || v9 == -1073741432 )
      {
        v5 = *(_DWORD *)(BugCheckParameter2 + 20);
        v7 |= 0x10000000u;
        *(_DWORD *)(BugCheckParameter2 + 4) = v8 | 0x10000000;
      }
    }
    if ( (v7 & 0x100) == 0 )
    {
      if ( v5 == -1073741432 )
      {
        v18 = *(_QWORD *)(BugCheckParameter2 + 96);
        *(_DWORD *)(BugCheckParameter2 + 376) = 0;
        *(_DWORD *)(v18 + 6720) = 1;
      }
      if ( !FsRtlIsNtstatusExpected(v5) || v5 == -1073741437 )
      {
        if ( !_bittest((const signed __int32 *)(BugCheckParameter2 + 16), 0x14u)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x800) != 0 )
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
              NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1640719LL);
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
          NtfsStatusTraceAndDebugInternal(0LL, v5, 1640724LL);
        }
        *(_DWORD *)(BugCheckParameter2 + 20) = v5;
      }
      v7 = *(_DWORD *)(BugCheckParameter2 + 4);
    }
    *(_DWORD *)(BugCheckParameter2 + 4) = v7 & 0xFFFFFEFF;
    if ( v5 == -1073741432 )
    {
      v12 = *(_QWORD *)(BugCheckParameter2 + 136);
      *(_QWORD *)(v12 + 192) = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 96) + 824LL);
      ++*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 96) + 4836LL);
      if ( dword_1C00A30A4
        && (unsigned __int8)(byte_1C00A30A8 - 1) > 1u
        && (qword_1C00A3090 & 1) != 0
        && (qword_1C00A3098 & 1) == qword_1C00A3098
        && !_bittest((const signed __int32 *)(BugCheckParameter2 + 16), 0x14u) )
      {
        memset(BackTrace, 0, sizeof(BackTrace));
        v20 = RtlCaptureStackBackTrace(0, 0x14u, BackTrace, 0LL);
        if ( v20 < 0x14u )
          memset(&BackTrace[v20], 0, 8LL * (20 - (unsigned int)v20));
        if ( !_bittest((const signed __int32 *)(BugCheckParameter2 + 16), 0x14u)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000000) != 0 )
        {
          McTemplateU0qpppppppppppppppppppp_EtwWriteTransfer(
            v12,
            v8,
            *(_DWORD *)(BugCheckParameter2 + 376),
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
        memset(v24, 0, 24);
        if ( v21 )
        {
          v2 = (char *)v24 + 8;
          *(_OWORD *)((char *)v24 + 8) = *v21;
        }
        else
        {
          ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v12, v8);
          if ( ActivityIdThread )
          {
            v2 = (char *)v24 + 8;
            *(_OWORD *)((char *)v24 + 8) = *ActivityIdThread;
          }
        }
        LOWORD(BugCheckParameter4) = *(_WORD *)(BugCheckParameter2 + 376);
        McTemplateK0ph_EtwWriteTransfer(
          (unsigned __int16)BugCheckParameter4,
          v8,
          v2,
          *(_QWORD *)(BugCheckParameter2 + 96),
          BugCheckParameter4);
      }
    }
  }
  else if ( !FsRtlIsNtstatusExpected(v5) || v5 == -1073741437 )
  {
    if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x800) != 0 )
      McTemplateU0q_EtwWriteTransfer(v13, &ntfsdata_c2171, v5);
    KeBugCheckEx(0x24u, 0xB300190883uLL, (ULONG_PTR)*a2, (ULONG_PTR)a2[1], *((_QWORD *)*a2 + 2));
  }
  return 1LL;
}
