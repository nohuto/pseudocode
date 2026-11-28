/*
 * XREFs of FlpSerializedWolPatternRequestUnderLock @ 0x1C01BDD58
 * Callers:
 *     FlpAddWolPatternEntryToInterface @ 0x1C01BC0DC (FlpAddWolPatternEntryToInterface.c)
 *     FlpQueueWolPatternEntryDelete @ 0x1C01BD670 (FlpQueueWolPatternEntryDelete.c)
 *     FlpResetWolPatternEntries @ 0x1C01BD7A4 (FlpResetWolPatternEntries.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     FlpSerializedNdisRequestUnderLock @ 0x1C009BAA8 (FlpSerializedNdisRequestUnderLock.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C01BC758 (FlpDereferenceWolProviderInterface.c)
 */

__int64 __fastcall FlpSerializedWolPatternRequestUnderLock(volatile signed __int32 *Context)
{
  __int64 v2; // r8
  __int64 v3; // r10
  unsigned int v5; // edi

  if ( !RoReferenceEx(Context + 195) )
    return 3221225558LL;
  v5 = FlpSerializedNdisRequestUnderLock((PEX_RUNDOWN_REF_CACHE_AWARE *)Context, v3, 0LL, 0LL, v2, 0LL);
  if ( v5 != 259 )
    FlpDereferenceWolProviderInterface((__int64)Context);
  return v5;
}
