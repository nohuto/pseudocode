/*
 * XREFs of InitJapaneseEraStruct @ 0x1801424C0
 * Callers:
 *     GetCalendarInfoWorker @ 0x180036D80 (GetCalendarInfoWorker.c)
 *     GetPtrCalDataArray @ 0x180136FE0 (GetPtrCalDataArray.c)
 * Callees:
 *     BuildCalEraFromReg @ 0x180141AD8 (BuildCalEraFromReg.c)
 *     FreeCalendarEraMem @ 0x180142328 (FreeCalendarEraMem.c)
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
