/*
 * XREFs of LfsReleaseLch @ 0x1C0005160
 * Callers:
 *     LfsFlushDiskCache @ 0x1C0004BD0 (LfsFlushDiskCache.c)
 *     LfsSetDefragLsn @ 0x1C003E38C (LfsSetDefragLsn.c)
 *     LfsWriteRestartArea @ 0x1C00D2484 (LfsWriteRestartArea.c)
 *     LfsQueryLogFileInformation @ 0x1C00D3C4C (LfsQueryLogFileInformation.c)
 *     LfsFlushToLsn @ 0x1C00D4620 (LfsFlushToLsn.c)
 *     LfsSetDurableLsn @ 0x1C00D5D5C (LfsSetDurableLsn.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00D5E84 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsWrite @ 0x1C012E910 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C012F9A0 (LfsQueryLastLsn.c)
 *     LfsResetUndoTotal @ 0x1C01499B0 (LfsResetUndoTotal.c)
 *     LfsQueryLogFileUsage @ 0x1C014A3A4 (LfsQueryLogFileUsage.c)
 *     LfsReadNextLogRecord @ 0x1C01562C0 (LfsReadNextLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0159A14 (LfsTerminateLogQuery.c)
 *     LfsReadLogRecord @ 0x1C0159B38 (LfsReadLogRecord.c)
 *     LfsDeleteLogHandle @ 0x1C016C600 (LfsDeleteLogHandle.c)
 *     LfsCloseLogFile @ 0x1C0188A18 (LfsCloseLogFile.c)
 *     LfsGetActiveLsnRange @ 0x1C01892C4 (LfsGetActiveLsnRange.c)
 *     LfsReadRestartArea @ 0x1C01B1450 (LfsReadRestartArea.c)
 *     LfsVerifyLogFile @ 0x1C02A2B10 (LfsVerifyLogFile.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLch(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
}
