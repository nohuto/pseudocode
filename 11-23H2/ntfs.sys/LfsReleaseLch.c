/*
 * XREFs of LfsReleaseLch
 * Callers:
 *     LfsCloseLogFile
 *     LfsDeleteLogHandle
 *     LfsFlushDiskCache
 *     LfsFlushToLsn
 *     LfsFlushToLsnWithoutDiskCacheFlush
 *     LfsGetActiveLsnRange
 *     LfsQueryLastLsn
 *     LfsQueryLogFileInformation
 *     LfsQueryLogFileUsage
 *     LfsReadLogRecord
 *     LfsReadNextLogRecord
 *     LfsReadRestartArea
 *     LfsResetUndoTotal
 *     LfsSetDefragLsn
 *     LfsSetDurableLsn
 *     LfsTerminateLogQuery
 *     LfsVerifyLogFile
 *     LfsWrite
 *     LfsWriteRestartArea
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLch(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  }
}
