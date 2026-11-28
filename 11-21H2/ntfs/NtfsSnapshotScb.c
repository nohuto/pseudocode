/*
 * XREFs of NtfsSnapshotScb @ 0x1C001B73C
 * Callers:
 *     NtfsReallocateRange @ 0x1C00CCF04 (NtfsReallocateRange.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsFindPrefix @ 0x1C00D3F60 (NtfsFindPrefix.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C01012B8 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C0105E90 (NtfsRenameToPrivateDir.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsExtendDataStream @ 0x1C01323FC (NtfsExtendDataStream.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0139B28 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsSetAllocationInfo @ 0x1C0139D3C (NtfsSetAllocationInfo.c)
 *     NtfsDeallocateRecord @ 0x1C013D34C (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C013E198 (NtfsAllocateRecord.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     NtfsReplaceAttribute @ 0x1C01476B0 (NtfsReplaceAttribute.c)
 *     NtfsAddSparseAllocation @ 0x1C0152554 (NtfsAddSparseAllocation.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C01566B4 (NtfsSetValidDataLengthInfo.c)
 *     NtfsExtendBitmap @ 0x1C01842C4 (NtfsExtendBitmap.c)
 *     NtfsReserveMftRecord @ 0x1C01A97CC (NtfsReserveMftRecord.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01AB8F0 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsDeleteAllocationForward @ 0x1C01F1B68 (NtfsDeleteAllocationForward.c)
 *     NtfsMoveAllocationRange @ 0x1C01F2070 (NtfsMoveAllocationRange.c)
 *     NtfsZeroDaxRange @ 0x1C02024BC (NtfsZeroDaxRange.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0217B70 (NtfsPerformHotFix.c)
 *     NtfsStreamRename @ 0x1C021E5C0 (NtfsStreamRename.c)
 *     NtfsFlushFcb @ 0x1C021FC5C (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C023ECFC (NtfsWriteRawEncrypted.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C026C948 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C026D82C (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRenameStream @ 0x1C0284EF0 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C02907D4 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsSnapshotScbInternal @ 0x1C001B760 (NtfsSnapshotScbInternal.c)
 */

__int64 __fastcall NtfsSnapshotScb(__int64 a1, __int64 a2)
{
  return NtfsSnapshotScbInternal(a1, a2, 0LL);
}
