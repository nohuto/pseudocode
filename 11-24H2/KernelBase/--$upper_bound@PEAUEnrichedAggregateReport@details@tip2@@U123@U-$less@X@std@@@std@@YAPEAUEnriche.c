/*
 * XREFs of ??$upper_bound@PEAUEnrichedAggregateReport@details@tip2@@U123@U?$less@X@std@@@std@@YAPEAUEnrichedAggregateReport@details@tip2@@PEAU123@0AEBU123@U?$less@X@0@@Z @ 0x180172098
 * Callers:
 *     ??$_Buffered_inplace_merge_divide_and_conquer@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00_J1QEAU123@_JU?$less@X@0@@Z @ 0x18016FADC (--$_Buffered_inplace_merge_divide_and_conquer@PEAUEnrichedAggregateReport@details@tip2@@U-$less@.c)
 * Callees:
 *     ??Mtip2@@YA_NAEBUAggregateReportId@0@0@Z @ 0x18011E69C (--Mtip2@@YA_NAEBUAggregateReportId@0@0@Z.c)
 */

__int64 __fastcall std::upper_bound<tip2::details::EnrichedAggregateReport *,tip2::details::EnrichedAggregateReport,std::less<void>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r11
  __int64 v4; // r10
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  unsigned int v8; // eax

  v3 = a3;
  v4 = a1;
  v5 = 0x8E38E38E38E38E39uLL * ((a2 - a1) >> 2);
  while ( (__int64)v5 > 0 )
  {
    v6 = v5 >> 1;
    v7 = v4 + 36 * (v5 >> 1);
    v8 = *(_DWORD *)(v7 + 24);
    if ( *(_DWORD *)(v3 + 24) == v8 )
    {
      if ( !tip2::operator<(v3, v7) )
        goto LABEL_4;
LABEL_8:
      v5 = v6;
    }
    else
    {
      if ( *(_DWORD *)(v3 + 24) < v8 )
        goto LABEL_8;
LABEL_4:
      v4 = v7 + 36;
      v5 += -1LL - v6;
    }
  }
  return v4;
}
