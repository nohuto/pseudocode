/*
 * XREFs of LfsReleaseLch @ 0x1C0005160
 * Callers:
 *     LfsFlushDiskCache @ 0x1C0004BD0 (LfsFlushDiskCache.c)
 *     LfsSetDefragLsn @ 0x1C003E34C (LfsSetDefragLsn.c)
 *     LfsWriteRestartArea @ 0x1C00D2484 (LfsWriteRestartArea.c)
 *     LfsQueryLogFileInformation @ 0x1C00D3C4C (LfsQueryLogFileInformation.c)
 *     LfsFlushToLsn @ 0x1C00D4620 (LfsFlushToLsn.c)
 *     LfsSetDurableLsn @ 0x1C00D5D5C (LfsSetDurableLsn.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00D5E84 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsWrite @ 0x1C012E910 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C012F9A0 (LfsQueryLastLsn.c)
 *     LfsResetUndoTotal @ 0x1C01498F0 (LfsResetUndoTotal.c)
 *     LfsQueryLogFileUsage @ 0x1C014A2E4 (LfsQueryLogFileUsage.c)
 *     LfsReadNextLogRecord @ 0x1C0156200 (LfsReadNextLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0159954 (LfsTerminateLogQuery.c)
 *     LfsReadLogRecord @ 0x1C0159A78 (LfsReadLogRecord.c)
 *     LfsDeleteLogHandle @ 0x1C016C630 (LfsDeleteLogHandle.c)
 *     LfsCloseLogFile @ 0x1C0188A48 (LfsCloseLogFile.c)
 *     LfsGetActiveLsnRange @ 0x1C01892F4 (LfsGetActiveLsnRange.c)
 *     LfsReadRestartArea @ 0x1C01B1480 (LfsReadRestartArea.c)
 *     LfsVerifyLogFile @ 0x1C02A2CB0 (LfsVerifyLogFile.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLch(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
}
