/*
 * XREFs of InitJapaneseEraStruct @ 0x18010F7B0
 * Callers:
 *     GetCalendarInfoWorker @ 0x18004DFE0 (GetCalendarInfoWorker.c)
 *     GetPtrCalDataArray @ 0x1801044F0 (GetPtrCalDataArray.c)
 * Callees:
 *     BuildCalEraFromReg @ 0x18010EDC4 (BuildCalEraFromReg.c)
 *     FreeCalendarEraMem @ 0x18010F60C (FreeCalendarEraMem.c)
 */

__int64 InitJapaneseEraStruct()
{
  char *v0; // rax

  if ( gpapsJapaneseEraItems )
    return 0LL;
  v0 = (char *)BuildCalEraFromReg();
  if ( v0 )
  {
    if ( _InterlockedCompareExchange64(&gpapsJapaneseEraItems, (signed __int64)v0, 0LL) )
      FreeCalendarEraMem(v0);
    return 0LL;
  }
  return 1009LL;
}
