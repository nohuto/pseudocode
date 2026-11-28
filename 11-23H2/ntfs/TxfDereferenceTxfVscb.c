/*
 * XREFs of TxfDereferenceTxfVscb @ 0x1C017D1E4
 * Callers:
 *     NtfsCommonRead @ 0x1C0007650 (NtfsCommonRead.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C000D0E0 (NtfsFillNetworkOpenInfo.c)
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsPreWriteReturn @ 0x1C002F9DC (NtfsPreWriteReturn.c)
 *     TxfDereferenceForDefaultReader @ 0x1C00527BC (TxfDereferenceForDefaultReader.c)
 *     TxfOverwriteAttribute @ 0x1C00631A4 (TxfOverwriteAttribute.c)
 *     NtfsZeroRangeInStream @ 0x1C00CD37C (NtfsZeroRangeInStream.c)
 *     NtfsQueryStatInfo @ 0x1C00D7520 (NtfsQueryStatInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C00EF014 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryNameInfo @ 0x1C01028E0 (NtfsQueryNameInfo.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0107DA0 (NtfsOpenAttributeInExistingFile.c)
 *     TxfCheckForLockConflict @ 0x1C010AE60 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C010D920 (TxfOpenFileProcessing.c)
 *     NtfsOpenNewAttr @ 0x1C011F62C (NtfsOpenNewAttr.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     NtfsFillStandardInfo @ 0x1C0154930 (NtfsFillStandardInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C0159D00 (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C015A358 (NtfsQueryBasicInfo.c)
 *     NtfsRemoveDataAttributes @ 0x1C0160F3C (NtfsRemoveDataAttributes.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0168AB4 (NtfsQueryCompressedFileSize.c)
 *     TxfDeleteTxfFo @ 0x1C017D168 (TxfDeleteTxfFo.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C01AD818 (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C01AD894 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     NtfsQueryStatLxInfo @ 0x1C01DBD6A (NtfsQueryStatLxInfo.c)
 *     NtfsCompleteMdl @ 0x1C020ABE4 (NtfsCompleteMdl.c)
 *     TxfCreateBackupAttr @ 0x1C0277AF8 (TxfCreateBackupAttr.c)
 *     TxfSetAttrSize @ 0x1C027BCA8 (TxfSetAttrSize.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C027D5D0 (TxfUndoChangesToTxfFcb.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0284040 (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     TxfDeleteTxfVscb @ 0x1C017D2A0 (TxfDeleteTxfVscb.c)
 */

void __fastcall TxfDereferenceTxfVscb(volatile signed __int32 *Entry, char a2, __int64 a3, char a4)
{
  __int64 v4; // rbx
  volatile signed __int32 *v6; // rdi
  volatile signed __int32 *v7; // rsi

  v4 = *((_QWORD *)Entry + 2);
  v6 = Entry;
  if ( v4 )
    v4 = *(_QWORD *)(v4 + 64);
  do
  {
    v7 = 0LL;
    if ( v4 && !a4 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v4 + 136), 1u);
      a4 = 1;
    }
    _InterlockedDecrement(v6 + 1);
    if ( a2 )
      --*(_DWORD *)(*((_QWORD *)v6 + 2) + 32LL);
    if ( !*((_DWORD *)v6 + 1) )
    {
      v7 = (volatile signed __int32 *)*((_QWORD *)v6 + 5);
      TxfDeleteTxfVscb((PVOID)v6);
      a4 = 0;
      a2 = 0;
    }
    v6 = v7;
  }
  while ( v7 );
  if ( a4 )
  {
    if ( v4 )
      ExReleaseResourceLite(*(PERESOURCE *)(v4 + 136));
  }
}
