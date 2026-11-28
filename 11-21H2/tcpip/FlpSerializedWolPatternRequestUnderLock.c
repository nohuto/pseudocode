/*
 * XREFs of FlpSerializedWolPatternRequestUnderLock @ 0x1C01B252C
 * Callers:
 *     FlpAddWolPatternEntryToInterface @ 0x1C01B08E4 (FlpAddWolPatternEntryToInterface.c)
 *     FlpQueueWolPatternEntryDelete @ 0x1C01B1E90 (FlpQueueWolPatternEntryDelete.c)
 *     FlpResetWolPatternEntries @ 0x1C01B1FC4 (FlpResetWolPatternEntries.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     FlpSerializedNdisRequestUnderLock @ 0x1C008A270 (FlpSerializedNdisRequestUnderLock.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C01B0F60 (FlpDereferenceWolProviderInterface.c)
 */

__int64 __fastcall FlpSerializedWolPatternRequestUnderLock(volatile signed __int32 *Context)
{
  __int64 v2; // r8
  _SLIST_ENTRY *v3; // r10
  unsigned int v5; // edi

  if ( !RoReferenceEx(Context + 193) )
    return 3221225558LL;
  v5 = FlpSerializedNdisRequestUnderLock((char *)Context, v3, 0LL, 0LL, v2, 0LL);
  if ( v5 != 259 )
    FlpDereferenceWolProviderInterface((__int64)Context);
  return v5;
}
