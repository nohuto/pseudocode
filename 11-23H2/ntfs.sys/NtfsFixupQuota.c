/*
 * XREFs of NtfsFixupQuota
 * Callers:
 *     NtfsConditionallyFixupQuota
 *     NtfsConsolidateAllFileRecords
 *     NtfsFillStandardInfo
 *     NtfsFillStandardLinkInfo
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeQuotaIndex
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsOpenSubdirectory
 *     NtfsRearrangeFile
 *     NtfsRemoveSupersededTarget
 *     NtfsShuffleFile
 *     TxfActOnFile
 *     TxfCreateAndAcquireFcb
 *     TxfCreateBackupAttr
 *     TxfRedoMoveAttr
 *     TxfUndoMoveAttr
 * Callees:
 *     NtfsCalculateQuotaAdjustment
 *     NtfsInitializeQuotaControlBlock
 *     NtfsUpdateFileQuota
 */

void __fastcall NtfsFixupQuota(_LIST_ENTRY *a1, __int64 a2)
{
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  if ( !*(_DWORD *)(a2 + 264) || *(_QWORD *)(a2 + 120) )
  {
LABEL_8:
    if ( *(_QWORD *)(a2 + 120) && (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 4LL) & 0x2000000) == 0 )
    {
      NtfsCalculateQuotaAdjustment(a1, a2, &v4);
      if ( v4 )
      {
        NtfsUpdateFileQuota((__int64)a1, a2, &v4, 1, 0);
      }
    }
    return;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 320) + 132LL), 4, 4) != 2
    && (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 320) + 132LL), 4, 4) != 1
     || !*(_QWORD *)(*(_QWORD *)(a2 + 320) + 288LL))
    || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 288LL) + 176LL) != a2 )
  {
    *(_QWORD *)(a2 + 120) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(a2 + 96), *(_DWORD *)(a2 + 264));
    goto LABEL_8;
  }
}
