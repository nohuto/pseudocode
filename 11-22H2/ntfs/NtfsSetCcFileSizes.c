/*
 * XREFs of NtfsSetCcFileSizes @ 0x1C0015040
 * Callers:
 *     NtfsSetBothCacheSizes @ 0x1C0015DC4 (NtfsSetBothCacheSizes.c)
 *     TxfResetRm @ 0x1C0066278 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C0066E44 (TxfExtendTopsStream.c)
 *     NtfsDeallocateRecord @ 0x1C0114048 (NtfsDeallocateRecord.c)
 *     NtfsExtendDataStream @ 0x1C0119D28 (NtfsExtendDataStream.c)
 *     NtOfsSetLength @ 0x1C0119F9C (NtOfsSetLength.c)
 *     OpenAttributeForRestart @ 0x1C0156514 (OpenAttributeForRestart.c)
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 *     NtfsSetCorruptLogVdl @ 0x1C0182E18 (NtfsSetCorruptLogVdl.c)
 *     NtfsExtendBitmap @ 0x1C018719C (NtfsExtendBitmap.c)
 *     TxfMakeRmLive @ 0x1C019BBBC (TxfMakeRmLive.c)
 *     NtfsFindHighestIndexEntry @ 0x1C019C44C (NtfsFindHighestIndexEntry.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C019F7FC (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C019FB6C (TxfInitializeTopsStream.c)
 *     NtfsInitializeRepairLog @ 0x1C01A1780 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C01A1F94 (NtfsCreateCorruptLog.c)
 *     TxfInitializeTxfDir @ 0x1C01A3128 (TxfInitializeTxfDir.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C01A3E30 (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeRootDirScb @ 0x1C01A5890 (TxfInitializeRootDirScb.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01AB294 (NtfsInitializeExtendDirectory.c)
 *     NtfsChangeVolumeSize @ 0x1C0229FB4 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C0248078 (NtfsWriteRawEncrypted.c)
 *     OpenAttributesForRestart @ 0x1C02575D4 (OpenAttributesForRestart.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C028D858 (TxfPublishCommittedChangesToDefaultReaderSection.c)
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
