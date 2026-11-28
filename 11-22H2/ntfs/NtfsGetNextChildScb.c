/*
 * XREFs of NtfsGetNextChildScb @ 0x1C000CE54
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002A7C4 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0032E10 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsUpdateFcbAndScb @ 0x1C005DC94 (NtfsUpdateFcbAndScb.c)
 *     NtfsGetNextScb @ 0x1C00E21A8 (NtfsGetNextScb.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 *     NtfsCheckFileForDelete @ 0x1C00E518C (NtfsCheckFileForDelete.c)
 *     NtfsClearRecursiveLcb @ 0x1C00E6584 (NtfsClearRecursiveLcb.c)
 *     NtfsGetAttributeListSize @ 0x1C00E6708 (NtfsGetAttributeListSize.c)
 *     NtfsPerformDismountOnVcb @ 0x1C00E6884 (NtfsPerformDismountOnVcb.c)
 *     NtfsWalkUpTree @ 0x1C00FFC70 (NtfsWalkUpTree.c)
 *     NtfsDeleteFile @ 0x1C0100BA0 (NtfsDeleteFile.c)
 *     NtfsCheckExistingFile @ 0x1C0109300 (NtfsCheckExistingFile.c)
 *     TxfCheckForLockConflict @ 0x1C010AE60 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C010D920 (TxfOpenFileProcessing.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsCommonClose @ 0x1C01323F0 (NtfsCommonClose.c)
 *     NtfsDeleteScb @ 0x1C0133CC0 (NtfsDeleteScb.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsDeleteVcb @ 0x1C016C7C0 (NtfsDeleteVcb.c)
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 *     NtfsFlushVolume @ 0x1C0177150 (NtfsFlushVolume.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C01803A8 (TxfTransCleanupTxfWriterInformation.c)
 *     NtfsAcquireAllFiles @ 0x1C01837A8 (NtfsAcquireAllFiles.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C0188348 (TxfUnmarkObjectAsClfsLog.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C018A880 (TxfPrepareFileForTxfLogging.c)
 *     NtfsCreatePrerestartScb @ 0x1C01A8FFC (NtfsCreatePrerestartScb.c)
 *     NtfsMarkHandle @ 0x1C01AD9D4 (NtfsMarkHandle.c)
 *     NtfsFlushFcb @ 0x1C0229348 (NtfsFlushFcb.c)
 *     NtfsSetEncryption @ 0x1C02403F4 (NtfsSetEncryption.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C024C644 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025AE18 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfCreateBackupFile @ 0x1C027820C (TxfCreateBackupFile.c)
 *     TxfRedoCreateBackupFile @ 0x1C028F928 (TxfRedoCreateBackupFile.c)
 *     NtfsRemoveUsnReservation @ 0x1C02A0528 (NtfsRemoveUsnReservation.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsGetNextChildScb(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v3; // r9
  _QWORD *v4; // rcx
  __int64 v5; // rax

  v3 = (_QWORD *)(a1 + 64);
  if ( a2 )
    v4 = *(_QWORD **)(a2 + 160);
  else
    v4 = (_QWORD *)*v3;
  while ( v4 != v3 )
  {
    if ( a3 )
      return v4 - 20;
    v5 = v4[44];
    if ( !v5 || (*(_DWORD *)(v5 + 24) & 6) == 0 )
      return v4 - 20;
    v4 = (_QWORD *)*v4;
  }
  return 0LL;
}
