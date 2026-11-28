/*
 * XREFs of LfsCleanupLeb @ 0x1C0159A2C
 * Callers:
 *     LfsTerminateLogQuery @ 0x1C0159954 (LfsTerminateLogQuery.c)
 *     LfsReadLogRecord @ 0x1C0159A78 (LfsReadLogRecord.c)
 * Callees:
 *     LfsFreeSpanningBuffer @ 0x1C02A3128 (LfsFreeSpanningBuffer.c)
 */

void __fastcall LfsCleanupLeb(__int64 a1, __int64 a2)
{
  void *v4; // rcx
  __int64 v5; // rdx

  v4 = *(void **)(a2 + 16);
  if ( v4 )
    CcUnpinData(v4);
  v5 = *(_QWORD *)(a2 + 72);
  if ( v5 )
  {
    if ( *(_BYTE *)(a2 + 80) )
      LfsFreeSpanningBuffer(a1, v5);
  }
}
