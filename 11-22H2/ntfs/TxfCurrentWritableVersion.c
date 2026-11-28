/*
 * XREFs of TxfCurrentWritableVersion @ 0x1C00301EC
 * Callers:
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C0030024 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfOverwriteAttribute @ 0x1C0063164 (TxfOverwriteAttribute.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0064580 (TxfFsctlCreateMiniversion.c)
 *     NtfsZeroRangeInStream @ 0x1C00CD37C (NtfsZeroRangeInStream.c)
 *     TxfOpenFileProcessing @ 0x1C010D920 (TxfOpenFileProcessing.c)
 *     NtfsOpenNewAttr @ 0x1C011F62C (NtfsOpenNewAttr.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsRemoveDataAttributes @ 0x1C0160E7C (NtfsRemoveDataAttributes.c)
 *     TxfActOnFile @ 0x1C017E9EC (TxfActOnFile.c)
 *     TxfSavepointProcessing @ 0x1C0183370 (TxfSavepointProcessing.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C0188150 (TxfSetupTransactionContextFromFcb.c)
 *     TxfNewFileCreate @ 0x1C018F9F8 (TxfNewFileCreate.c)
 *     NtfsCompleteMdl @ 0x1C020ADE4 (NtfsCompleteMdl.c)
 *     TxfCreateBackupAttr @ 0x1C0277CF8 (TxfCreateBackupAttr.c)
 *     TxfSetAttrSize @ 0x1C027BEA8 (TxfSetAttrSize.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0284240 (TxfFlushUndoPriorToDiskWrite.c)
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
