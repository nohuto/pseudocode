/*
 * XREFs of TxfCurrentWritableVersion @ 0x1C002C21C
 * Callers:
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C002BDF0 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfOverwriteAttribute @ 0x1C005FDF4 (TxfOverwriteAttribute.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0061238 (TxfFsctlCreateMiniversion.c)
 *     NtfsZeroRangeInStream @ 0x1C00C6D68 (NtfsZeroRangeInStream.c)
 *     TxfOpenFileProcessing @ 0x1C00DEE90 (TxfOpenFileProcessing.c)
 *     NtfsOpenNewAttr @ 0x1C00E6918 (NtfsOpenNewAttr.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsRemoveDataAttributes @ 0x1C0146EF8 (NtfsRemoveDataAttributes.c)
 *     TxfActOnFile @ 0x1C0174CD0 (TxfActOnFile.c)
 *     TxfSavepointProcessing @ 0x1C017812C (TxfSavepointProcessing.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C0185DC8 (TxfSetupTransactionContextFromFcb.c)
 *     TxfNewFileCreate @ 0x1C0186A28 (TxfNewFileCreate.c)
 *     NtfsCompleteMdl @ 0x1C0201928 (NtfsCompleteMdl.c)
 *     TxfCreateBackupAttr @ 0x1C026A4C0 (TxfCreateBackupAttr.c)
 *     TxfSetAttrSize @ 0x1C026E500 (TxfSetAttrSize.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0276DC4 (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCurrentWritableVersion(__int64 a1, char a2, char a3)
{
  __int64 v6; // rbx

  if ( !a1 )
    return 0LL;
  if ( !a2 )
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 64) + 136LL), 1u);
  v6 = *(_QWORD *)(a1 + 56);
  if ( v6 )
  {
    while ( *(_WORD *)(v6 + 304) )
    {
      if ( (*(_DWORD *)(v6 + 8) & 0x2000) != 0 )
      {
        v6 = *(_QWORD *)(v6 + 32);
        if ( v6 )
          continue;
      }
      if ( !v6 )
        goto LABEL_9;
      break;
    }
    if ( (*(_DWORD *)(v6 + 8) & 0x2001) != 0 )
    {
      v6 = 0LL;
    }
    else if ( a3 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 4));
    }
  }
LABEL_9:
  if ( !a2 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 64) + 136LL));
  return v6;
}
