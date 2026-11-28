/*
 * XREFs of NtfsSnapshotScb @ 0x1C001C7C8
 * Callers:
 *     NtfsDeleteAllocationForward @ 0x1C00CE89C (NtfsDeleteAllocationForward.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00E8C64 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C00ED848 (NtfsRenameToPrivateDir.c)
 *     NtfsFindPrefix @ 0x1C00F07F0 (NtfsFindPrefix.c)
 *     NtfsAddAllocation @ 0x1C00F3854 (NtfsAddAllocation.c)
 *     NtfsAllocateRecord @ 0x1C0112BB0 (NtfsAllocateRecord.c)
 *     NtfsDeallocateRecord @ 0x1C0114048 (NtfsDeallocateRecord.c)
 *     NtfsExtendDataStream @ 0x1C0119D28 (NtfsExtendDataStream.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsReplaceAttribute @ 0x1C011E498 (NtfsReplaceAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsSetAllocationInfo @ 0x1C01276C0 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0129E70 (NtfsSetEndOfFileInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C012BD30 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsCreateScb @ 0x1C01357A0 (NtfsCreateScb.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsReallocateRange @ 0x1C0153A70 (NtfsReallocateRange.c)
 *     NtfsAddSparseAllocation @ 0x1C0164314 (NtfsAddSparseAllocation.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C0168470 (NtfsSetValidDataLengthInfo.c)
 *     NtfsExtendBitmap @ 0x1C018719C (NtfsExtendBitmap.c)
 *     NtfsReserveMftRecord @ 0x1C01B25B0 (NtfsReserveMftRecord.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01B47C8 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsMoveAllocationRange @ 0x1C01FD8F4 (NtfsMoveAllocationRange.c)
 *     NtfsZeroDaxRange @ 0x1C020BB48 (NtfsZeroDaxRange.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DD3C (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0221380 (NtfsPerformHotFix.c)
 *     NtfsStreamRename @ 0x1C0227BE4 (NtfsStreamRename.c)
 *     NtfsFlushFcb @ 0x1C0229348 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C0229FB4 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C0248078 (NtfsWriteRawEncrypted.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C027A234 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C027B1C0 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRenameStream @ 0x1C02924F4 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C029E040 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsSnapshotScbInternal @ 0x1C001C7E0 (NtfsSnapshotScbInternal.c)
 */

__int64 __fastcall NtfsSnapshotScb(__int64 a1, __int64 a2)
{
  return NtfsSnapshotScbInternal(a1, a2, 0LL);
}
