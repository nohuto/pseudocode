/*
 * XREFs of ??$_Sort_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0_JU?$less@X@0@@Z @ 0x180061C1C
 * Callers:
 *     ?MergeCachedResults@details@tip@@YAXAEAV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@AEBV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@4@@Z @ 0x18006107C (-MergeCachedResults@details@tip@@YAXAEAV-$vector@UAggregateReport@details@tip@@U-$allocator@UAgg.c)
 *     ??$_Sort_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0_JU?$less@X@0@@Z @ 0x180061C1C (--$_Sort_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@.c)
 * Callees:
 *     ??$_Sort_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0_JU?$less@X@0@@Z @ 0x180061C1C (--$_Sort_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@.c)
 *     ??$_Insertion_sort_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAPEAUAggregateReport@details@tip@@QEAU123@0U?$less@X@0@@Z @ 0x180061C80 (--$_Insertion_sort_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAPEAUAggrega.c)
 *     ??$_Make_heap_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0U?$less@X@0@@Z @ 0x18013ECF8 (--$_Make_heap_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAXPEAUAggregateRe.c)
 *     ??$_Partition_by_median_guess_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YA?AU?$pair@PEAUAggregateReport@details@tip@@PEAU123@@0@PEAUAggregateReport@details@tip@@0U?$less@X@0@@Z @ 0x18013F050 (--$_Partition_by_median_guess_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YA.c)
 *     ??$_Sort_heap_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0U?$less@X@0@@Z @ 0x18013F544 (--$_Sort_heap_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAXPEAUAggregateRe.c)
 */

__int64 __fastcall std::_Sort_unchecked<tip::details::AggregateReport *,std::less<void>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  __int64 v5; // rbp
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h]

  v4 = a4;
  v5 = a3;
  v6 = a2;
  v7 = a1;
  if ( a2 - a1 < 792 )
    return std::_Insertion_sort_unchecked<tip::details::AggregateReport *,std::less<void>>(v7, v6);
  while ( v5 > 0 )
  {
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked<tip::details::AggregateReport *,std::less<void>>(&v11, v7, v6, a4);
    LOBYTE(v9) = v4;
    v5 = (v5 >> 2) + (v5 >> 1);
    if ( (__int64)(0xAAAAAAAAAAAAAAABuLL * ((v11 - v7) >> 3)) >= (__int64)(0xAAAAAAAAAAAAAAABuLL * ((v6 - v12) >> 3)) )
    {
      std::_Sort_unchecked<tip::details::AggregateReport *,std::less<void>>(v12, v6, v5, v9);
      v6 = v11;
    }
    else
    {
      std::_Sort_unchecked<tip::details::AggregateReport *,std::less<void>>(v7, v11, v5, v9);
      v7 = v12;
    }
    if ( v6 - v7 < 792 )
      return std::_Insertion_sort_unchecked<tip::details::AggregateReport *,std::less<void>>(v7, v6);
  }
  LOBYTE(a3) = v4;
  std::_Make_heap_unchecked<tip::details::AggregateReport *,std::less<void>>(v7, v6, a3);
  LOBYTE(v10) = v4;
  return std::_Sort_heap_unchecked<tip::details::AggregateReport *,std::less<void>>(v7, v6, v10);
}
