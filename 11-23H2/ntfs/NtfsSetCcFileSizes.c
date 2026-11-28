/*
 * XREFs of NtfsSetCcFileSizes @ 0x1C0015040
 * Callers:
 *     NtfsSetBothCacheSizes @ 0x1C0015DC4 (NtfsSetBothCacheSizes.c)
 *     TxfResetRm @ 0x1C00662B8 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C0066E84 (TxfExtendTopsStream.c)
 *     NtfsDeallocateRecord @ 0x1C0114048 (NtfsDeallocateRecord.c)
 *     NtfsExtendDataStream @ 0x1C0119D28 (NtfsExtendDataStream.c)
 *     NtOfsSetLength @ 0x1C0119F9C (NtOfsSetLength.c)
 *     OpenAttributeForRestart @ 0x1C01565D4 (OpenAttributeForRestart.c)
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 *     NtfsSetCorruptLogVdl @ 0x1C0182DE8 (NtfsSetCorruptLogVdl.c)
 *     NtfsExtendBitmap @ 0x1C018716C (NtfsExtendBitmap.c)
 *     TxfMakeRmLive @ 0x1C019BB8C (TxfMakeRmLive.c)
 *     NtfsFindHighestIndexEntry @ 0x1C019C41C (NtfsFindHighestIndexEntry.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C019F7CC (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C019FB3C (TxfInitializeTopsStream.c)
 *     NtfsInitializeRepairLog @ 0x1C01A1750 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C01A1F64 (NtfsCreateCorruptLog.c)
 *     TxfInitializeTxfDir @ 0x1C01A30F8 (TxfInitializeTxfDir.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C01A3E00 (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeRootDirScb @ 0x1C01A5860 (TxfInitializeRootDirScb.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01AB264 (NtfsInitializeExtendDirectory.c)
 *     NtfsChangeVolumeSize @ 0x1C0229DB4 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C0247E78 (NtfsWriteRawEncrypted.c)
 *     OpenAttributesForRestart @ 0x1C02573D4 (OpenAttributesForRestart.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C028D658 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSetCcFileSizes(_FILE_OBJECT *a1, __int64 a2, struct _CC_FILE_SIZES *a3)
{
  int v4; // eax
  unsigned int v5; // ebx

  v4 = CcSetFileSizesEx(a1, a3);
  v5 = v4;
  if ( v4 < 0 && *(_DWORD *)(a2 + 212) )
    ExRaiseStatus(v4);
  if ( NtfsStatusDebugFlags
    && v4
    && v4 != 294
    && (unsigned int)(v4 - 298) > 1
    && (unsigned int)v4 < 0xFFFFFFED
    && v4 != -1073741608
    && v4 != -1073741802
    && v4 != -1073741807
    && (unsigned int)(v4 + 2147483643) > 1
    && v4 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v4, 333507LL);
  }
  return v5;
}
