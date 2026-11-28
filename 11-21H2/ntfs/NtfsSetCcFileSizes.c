/*
 * XREFs of NtfsSetCcFileSizes @ 0x1C001C65C
 * Callers:
 *     NtfsSetBothCacheSizes @ 0x1C00059FC (NtfsSetBothCacheSizes.c)
 *     TxfResetRm @ 0x1C0062F08 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C0063B10 (TxfExtendTopsStream.c)
 *     NtfsExtendDataStream @ 0x1C01323FC (NtfsExtendDataStream.c)
 *     NtOfsSetLength @ 0x1C0132678 (NtOfsSetLength.c)
 *     NtfsDeallocateRecord @ 0x1C013D34C (NtfsDeallocateRecord.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsSetCorruptLogVdl @ 0x1C0177F4C (NtfsSetCorruptLogVdl.c)
 *     OpenAttributeForRestart @ 0x1C0183950 (OpenAttributeForRestart.c)
 *     NtfsExtendBitmap @ 0x1C01842C4 (NtfsExtendBitmap.c)
 *     TxfInitializeTopsStream @ 0x1C018A290 (TxfInitializeTopsStream.c)
 *     NtfsInitializeRepairLog @ 0x1C018BE84 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C018C69C (NtfsCreateCorruptLog.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C018D948 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x1C018DCBC (TxfInitializeTxfDir.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018E66C (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeRootDirScb @ 0x1C0190060 (TxfInitializeRootDirScb.c)
 *     TxfMakeRmLive @ 0x1C0191AD0 (TxfMakeRmLive.c)
 *     NtfsFindHighestIndexEntry @ 0x1C0192754 (NtfsFindHighestIndexEntry.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01A3840 (NtfsInitializeExtendDirectory.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C023ECFC (NtfsWriteRawEncrypted.c)
 *     OpenAttributesForRestart @ 0x1C024F870 (OpenAttributesForRestart.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C0280200 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSetCcFileSizes(_FILE_OBJECT *a1, __int64 a2, struct _CC_FILE_SIZES *a3)
{
  NTSTATUS v4; // eax
  unsigned __int32 v5; // ebx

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
    NtfsStatusTraceAndDebugInternal(0LL, v4, 0x516C9u);
  }
  return v5;
}
