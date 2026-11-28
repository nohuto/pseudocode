/*
 * XREFs of NtfsFixupQuota @ 0x1C01DF416
 * Callers:
 *     NtfsConditionallyFixupQuota @ 0x1C002FEFC (NtfsConditionallyFixupQuota.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenSubdirectory @ 0x1C00EF484 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C0103E10 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0106C90 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsFillStandardInfo @ 0x1C0154930 (NtfsFillStandardInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C0159D00 (NtfsFillStandardLinkInfo.c)
 *     NtfsOpenFcbById @ 0x1C0160038 (NtfsOpenFcbById.c)
 *     TxfActOnFile @ 0x1C017E9BC (TxfActOnFile.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0181CBC (TxfCreateAndAcquireFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A22F8 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01A41DC (NtfsInitializeQuotaIndex.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01FF8E0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRearrangeFile @ 0x1C023A874 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1C02448B0 (NtfsShuffleFile.c)
 *     TxfCreateBackupAttr @ 0x1C0277AF8 (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x1C02909A8 (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C029C784 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsInitializeQuotaControlBlock @ 0x1C01DF6FC (NtfsInitializeQuotaControlBlock.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C0251924 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsUpdateFileQuota @ 0x1C0255440 (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsFixupQuota(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  if ( !*(_DWORD *)(a2 + 256) || *(_QWORD *)(a2 + 120) )
  {
LABEL_8:
    if ( *(_QWORD *)(a2 + 120) && (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 4LL) & 0x2000000) == 0 )
    {
      NtfsCalculateQuotaAdjustment(a1, a2, &v4);
      if ( v4 )
        NtfsUpdateFileQuota(a1, 0);
    }
    return;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 312) + 132LL), 4, 4) != 2
    && (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 312) + 132LL), 4, 4) != 1
     || !*(_QWORD *)(*(_QWORD *)(a2 + 312) + 288LL))
    || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 288LL) + 176LL) != a2 )
  {
    *(_QWORD *)(a2 + 120) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(a2 + 96), *(unsigned int *)(a2 + 256));
    goto LABEL_8;
  }
}
