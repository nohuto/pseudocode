/*
 * XREFs of ?IsEnrichedReportIdEqual@details@tip2@@YA_NAEBUEnrichedAggregateReport@12@0@Z @ 0x18017371C
 * Callers:
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x18011D150 (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 *     ?MergeReportsForHourBin@details@tip2@@YAJIAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@2@_K1AEAV32@@Z @ 0x180173C6C (-MergeReportsForHourBin@details@tip2@@YAJIAEBV-$vector_nothrow@UEnrichedAggregateReport@details@.c)
 * Callees:
 *     ??8tip2@@YA_NAEBUAggregateReportId@0@0@Z @ 0x18011E6DC (--8tip2@@YA_NAEBUAggregateReportId@0@0@Z.c)
 */

bool __fastcall tip2::details::IsEnrichedReportIdEqual(
        tip2::details *this,
        const struct tip2::details::EnrichedAggregateReport *a2,
        const struct tip2::details::EnrichedAggregateReport *a3)
{
  char v3; // r8

  v3 = 0;
  if ( *((_DWORD *)this + 6) == *((_DWORD *)a2 + 6) )
    return tip2::operator==((__int64)this, (__int64)a2);
  return v3;
}
