/*
 * XREFs of InitJapaneseEraStruct @ 0x180053CAC
 * Callers:
 *     GetPtrCalDataArray @ 0x180053C50 (GetPtrCalDataArray.c)
 *     GetCalendarInfoWorker @ 0x18005E030 (GetCalendarInfoWorker.c)
 * Callees:
 *     BuildCalEraFromReg @ 0x1801090FC (BuildCalEraFromReg.c)
 *     FreeCalendarEraMem @ 0x180137B34 (FreeCalendarEraMem.c)
 */

__int64 InitJapaneseEraStruct()
{
  void *v1; // rax

  if ( gpapsJapaneseEraItems )
    return 0LL;
  v1 = (void *)BuildCalEraFromReg();
  if ( v1 )
  {
    if ( _InterlockedCompareExchange64(&gpapsJapaneseEraItems, (signed __int64)v1, 0LL) )
      FreeCalendarEraMem(v1);
    return 0LL;
  }
  return 1009LL;
}
