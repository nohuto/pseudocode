/*
 * XREFs of LfsReleaseLfcb @ 0x1C00047C0
 * Callers:
 *     LfsFlushLfcb @ 0x1C0003120 (LfsFlushLfcb.c)
 *     LfsFlushLfcbPriv @ 0x1C0004800 (LfsFlushLfcbPriv.c)
 *     LfsFlushToLsn @ 0x1C00D4620 (LfsFlushToLsn.c)
 *     LfsFlushToLsnPriv @ 0x1C00D5F88 (LfsFlushToLsnPriv.c)
 *     LfsReadNextLogRecord @ 0x1C0156200 (LfsReadNextLogRecord.c)
 *     LfsOpenLogFile @ 0x1C01959D8 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C0195D8C (LfsRestartLogFile.c)
 *     LfsVerifyLogFile @ 0x1C02A2CB0 (LfsVerifyLogFile.c)
 *     LfsAllocateSpanningBuffer @ 0x1C02A2F74 (LfsAllocateSpanningBuffer.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLfcb(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
}
