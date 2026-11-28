/*
 * XREFs of LfsReleaseLfcb @ 0x1C000FF18
 * Callers:
 *     LfsFlushLfcb @ 0x1C000E8D0 (LfsFlushLfcb.c)
 *     LfsFlushLfcbPriv @ 0x1C000FF58 (LfsFlushLfcbPriv.c)
 *     LfsFlushToLsn @ 0x1C01154C0 (LfsFlushToLsn.c)
 *     LfsFlushToLsnPriv @ 0x1C011681C (LfsFlushToLsnPriv.c)
 *     LfsReadNextLogRecord @ 0x1C0180A44 (LfsReadNextLogRecord.c)
 *     LfsOpenLogFile @ 0x1C019D584 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C019D938 (LfsRestartLogFile.c)
 *     LfsVerifyLogFile @ 0x1C0295398 (LfsVerifyLogFile.c)
 *     LfsAllocateSpanningBuffer @ 0x1C0295820 (LfsAllocateSpanningBuffer.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLfcb(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
}
