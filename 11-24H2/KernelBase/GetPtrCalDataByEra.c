/*
 * XREFs of GetPtrCalDataByEra @ 0x180123838
 * Callers:
 *     GetCalendarInfoWorker @ 0x18005E030 (GetCalendarInfoWorker.c)
 * Callees:
 *     GetPtrCalDataArray @ 0x180053C50 (GetPtrCalDataArray.c)
 */

__int64 __fastcall GetPtrCalDataByEra(int a1, __int64 a2, unsigned int a3, __int16 a4)
{
  __int64 v7; // r8

  if ( a1 == 3 && gpapsJapaneseEraItems )
    v7 = gpapsJapaneseEraItems + 8;
  else
    v7 = GetPtrCalDataArray(a1, a2, a3) + 2;
  return GetPtrCalData(a1, a2, v7, a4 + 1);
}
