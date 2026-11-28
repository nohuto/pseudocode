/*
 * XREFs of TxfHardErrorFcn @ 0x1C005F880
 * Callers:
 *     TxfProcessCancelList @ 0x1C00083E4 (TxfProcessCancelList.c)
 *     TxfKtmNotification @ 0x1C002F030 (TxfKtmNotification.c)
 *     TxfAdvanceBaseLsn @ 0x1C0065A70 (TxfAdvanceBaseLsn.c)
 *     TxfTransWriteLogArray @ 0x1C016C1F0 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C016D534 (TxfAddFileIdentityToLogRec.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0173B00 (TxfTransMgrPrepareCommit.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0190310 (TxfUpdateTopsMetadataStream.c)
 *     TxfTransMgrCheckpoint @ 0x1C0190928 (TxfTransMgrCheckpoint.c)
 *     TxfMakeRmLive @ 0x1C0191AD0 (TxfMakeRmLive.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C01A44D4 (TxfProcessDeferredAbortQueue.c)
 *     TxfFlushToLsn @ 0x1C01A9FE0 (TxfFlushToLsn.c)
 *     TxfRollforwardUndo @ 0x1C01B5858 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01B67A4 (TxfRollforwardRedo.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C026F168 (TxfSetupForDeferredAbortPriv.c)
 *     TxfThawRmForSnapshot @ 0x1C026F780 (TxfThawRmForSnapshot.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C0275B54 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0275ECC (TxfTransMgrRebuildIsolation.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C027A284 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfProcessRedoCancelRecord @ 0x1C027FCAC (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C028A7D4 (TxfTransDoNextUndo.c)
 *     TxfTransSwitchLoggingMode @ 0x1C028D3B0 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     TxfMarkRmForShutdown @ 0x1C0031D68 (TxfMarkRmForShutdown.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0032E20 (TxfQueueDelayedRmWorkItem.c)
 *     McTemplateU0qdpjd_EtwWriteTransfer @ 0x1C005E6A4 (McTemplateU0qdpjd_EtwWriteTransfer.c)
 *     TxfRmInForcedRecovery @ 0x1C0060470 (TxfRmInForcedRecovery.c)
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
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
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
    if ( (*(_DWORD *)(v10 + 4) & 4) != 0 || (*(_DWORD *)(v10 + 6500) & 4) != 0 )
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
    if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6312LL) && v15 == 2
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
