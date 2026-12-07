/*
 * XREFs of NtfsGetNextChildScb
 * Callers:
 *     NtfsAcquireAllFiles
 *     NtfsAcquireExclusiveFcb
 *     NtfsCheckExistingFile
 *     NtfsCheckFileForDelete
 *     NtfsClearRecursiveLcb
 *     NtfsCommonCleanup
 *     NtfsCommonClose
 *     NtfsCreateNewFile
 *     NtfsCreatePrerestartScb
 *     NtfsDeleteFile
 *     NtfsDeleteScb
 *     NtfsDeleteVcb
 *     NtfsFlushFcb
 *     NtfsFlushVolume
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsGetAttributeListSize
 *     NtfsGetIndexEntryValueFromHint
 *     NtfsGetNextScb
 *     NtfsMarkHandle
 *     NtfsMountVolume
 *     NtfsPerformDismountOnVcb
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsRemoveSupersededTarget
 *     NtfsRemoveUsnReservation
 *     NtfsSetEncryption
 *     NtfsUpdateFcbAndScb
 *     NtfsWalkUpTree
 *     TxfCheckForLockConflict
 *     TxfCreateBackupFile
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfOpenFileProcessing
 *     TxfPrepareFileForTxfLogging
 *     TxfRedoCreateBackupFile
 *     TxfTransCleanupTxfWriterInformation
 *     TxfUnmarkObjectAsClfsLog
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
  {
    v4 = *(_QWORD **)(a2 + 160);
  }
  else
  {
    v4 = (_QWORD *)*v3;
  }
  while ( v4 != v3 )
  {
    if ( a3 )
    {
      return v4 - 20;
    }
    v5 = v4[44];
    if ( !v5 || (*(_DWORD *)(v5 + 24) & 6) == 0 )
    {
      return v4 - 20;
    }
    v4 = (_QWORD *)*v4;
  }
  return 0LL;
}
