/*
 * XREFs of TxfHardErrorFcn @ 0x1C0062C30
 * Callers:
 *     TxfProcessCancelList @ 0x1C0025348 (TxfProcessCancelList.c)
 *     TxfKtmNotification @ 0x1C002CEC0 (TxfKtmNotification.c)
 *     TxfAdvanceBaseLsn @ 0x1C0068D9C (TxfAdvanceBaseLsn.c)
 *     TxfTransMgrPrepareCommit @ 0x1C017D9DC (TxfTransMgrPrepareCommit.c)
 *     TxfTransWriteLogArray @ 0x1C018B3F8 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C018D00C (TxfAddFileIdentityToLogRec.c)
 *     TxfMakeRmLive @ 0x1C019BB8C (TxfMakeRmLive.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01A5B14 (TxfUpdateTopsMetadataStream.c)
 *     TxfTransMgrCheckpoint @ 0x1C01A612C (TxfTransMgrCheckpoint.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C01AC18C (TxfProcessDeferredAbortQueue.c)
 *     TxfFlushToLsn @ 0x1C01B2D4C (TxfFlushToLsn.c)
 *     TxfRollforwardUndo @ 0x1C01BE400 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01BF3B4 (TxfRollforwardRedo.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C027C924 (TxfSetupForDeferredAbortPriv.c)
 *     TxfThawRmForSnapshot @ 0x1C027CF4C (TxfThawRmForSnapshot.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C0282D78 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C02830F0 (TxfTransMgrRebuildIsolation.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C02874EC (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfProcessRedoCancelRecord @ 0x1C028D0EC (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C0297D18 (TxfTransDoNextUndo.c)
 *     TxfTransSwitchLoggingMode @ 0x1C029A950 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     TxfMarkRmForShutdown @ 0x1C002FEAC (TxfMarkRmForShutdown.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0033D4C (TxfQueueDelayedRmWorkItem.c)
 *     McTemplateU0qdpjd_EtwWriteTransfer @ 0x1C0061A38 (McTemplateU0qdpjd_EtwWriteTransfer.c)
 *     TxfRmInForcedRecovery @ 0x1C0063824 (TxfRmInForcedRecovery.c)
 */

void __fastcall TxfHardErrorFcn(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v6; // r11
  int v7; // ecx
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  signed __int32 v11; // r8d
  int v12; // r9d
  int v13; // r10d
  __int64 v14; // r11
  signed __int32 v15; // eax

  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
  {
    McTemplateU0qdpjd_EtwWriteTransfer(a1, a2, HIWORD(a4), (unsigned __int16)a4, a2, a2 + 672, a3);
  }
  v6 = 0x408000001LL;
  if ( a3 == -1073741801
    || (unsigned int)(a3 + 1073741697) <= 0x22 && _bittest64(&v6, a3 + 1073741697)
    || a3 == -1072103347 )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( a3 == -1072037841
         || a3 == -1072037845
         || a3 == -1073741496
         || (unsigned int)(a3 + 1073741811) <= 0x15 && (v7 = 2097219, _bittest(&v7, a3 + 1073741811))
         || (v8 = (unsigned int)(a3 + 1073741667), (unsigned int)v8 <= 0x23)
         && (v9 = 0x800000041LL, _bittest64(&v9, v8))
         || a3 == -1073741202
         || a3 == -2147483626
         || a3 == -1073741435 )
  {
    v10 = *(_QWORD *)(a2 + 16);
    if ( (*(_DWORD *)(v10 + 4) & 4) != 0 || (*(_DWORD *)(v10 + 6516) & 4) != 0 )
      ++*((_DWORD *)TxfData + 4);
  }
  if ( !(unsigned __int8)TxfRmInForcedRecovery(a2, a2, 4LL, 3222929451LL)
    || _bittest((const signed __int32 *)(a2 + 136), 0x18u)
    || a3 == v12
    || a3 == v13
    || (unsigned int)(a3 + 1073741697) <= 0x22 && _bittest64(&v14, a3 + 1073741697) )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x8008000u);
    v15 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), v11, v11);
    if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6328LL) && v15 == 2
      || v15 == 1 && _bittest((const signed __int32 *)(a2 + 136), 0x18u) )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x80000u);
    }
    if ( !*(_DWORD *)(a2 + 8988) )
    {
      *(_DWORD *)(a2 + 8988) = a3;
      if ( (a3 & 0x1FF0000) == 0x1A0000 )
        ClfsPrivQueryErrorState(*(_QWORD *)(a2 + 512), 52LL, a2 + 8992);
    }
    TxfMarkRmForShutdown(a2);
    TxfQueueDelayedRmWorkItem(a2);
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x10000u);
  }
}
