/*
 * XREFs of LfsReleaseLch @ 0x1C0011808
 * Callers:
 *     LfsFlushDiskCache @ 0x1C0010804 (LfsFlushDiskCache.c)
 *     LfsSetDefragLsn @ 0x1C003C90C (LfsSetDefragLsn.c)
 *     LfsWriteRestartArea @ 0x1C01133C8 (LfsWriteRestartArea.c)
 *     LfsQueryLogFileInformation @ 0x1C0115328 (LfsQueryLogFileInformation.c)
 *     LfsFlushToLsn @ 0x1C01154C0 (LfsFlushToLsn.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C01166F0 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsSetDurableLsn @ 0x1C0116A98 (LfsSetDurableLsn.c)
 *     LfsResetUndoTotal @ 0x1C0116E30 (LfsResetUndoTotal.c)
 *     LfsQueryLogFileUsage @ 0x1C011A86C (LfsQueryLogFileUsage.c)
 *     LfsWrite @ 0x1C0121960 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C0122A30 (LfsQueryLastLsn.c)
 *     LfsDeleteLogHandle @ 0x1C015C23C (LfsDeleteLogHandle.c)
 *     LfsReadLogRecord @ 0x1C0180300 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C0180A44 (LfsReadNextLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0183F7C (LfsTerminateLogQuery.c)
 *     LfsCloseLogFile @ 0x1C01873C4 (LfsCloseLogFile.c)
 *     LfsGetActiveLsnRange @ 0x1C0187918 (LfsGetActiveLsnRange.c)
 *     LfsReadRestartArea @ 0x1C019D0BC (LfsReadRestartArea.c)
 *     LfsVerifyLogFile @ 0x1C0295398 (LfsVerifyLogFile.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLch(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
}
