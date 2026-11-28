/*
 * XREFs of ??$_Sort_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0_JU?$less@X@0@@Z @ 0x1800CFF68
 * Callers:
 *     ??$_Sort_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0_JU?$less@X@0@@Z @ 0x1800CFF68 (--$_Sort_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0.c)
 *     ?MergeCachedResults@details@tip2@@YAXAEAV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEBV?$vector_nothrow@UAggregateReport@tip2@@@2@@Z @ 0x1800D7DB8 (-MergeCachedResults@details@tip2@@YAXAEAV-$vector@UAggregateReport@tip2@@U-$allocator@UAggregate.c)
 * Callees:
 *     ??$_Insertion_sort_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAPEAUAggregateReport@tip2@@QEAU12@0U?$less@X@0@@Z @ 0x1800CF664 (--$_Insertion_sort_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAPEAUAggregateRepor.c)
 *     ??$_Make_heap_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0U?$less@X@0@@Z @ 0x1800CF768 (--$_Make_heap_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@ti.c)
 *     ??$_Partition_by_median_guess_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YA?AU?$pair@PEAUAggregateReport@tip2@@PEAU12@@0@PEAUAggregateReport@tip2@@0U?$less@X@0@@Z @ 0x1800CF8C4 (--$_Partition_by_median_guess_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YA-AU-$pa.c)
 *     ??$_Sort_heap_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0U?$less@X@0@@Z @ 0x1800CFEA8 (--$_Sort_heap_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@ti.c)
 *     ??$_Sort_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0_JU?$less@X@0@@Z @ 0x1800CFF68 (--$_Sort_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0.c)
 */

__int128 *__fastcall std::_Sort_unchecked<tip2::AggregateReport *,std::less<void>>(
        unsigned __int64 a1,
        __int128 *a2,
        __int64 a3,
        char a4)
{
  __int128 *v6; // rdi
  unsigned __int64 v7; // rsi
  __int64 v8; // r9
  __int128 *v10; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v11; // [rsp+28h] [rbp-10h]

  v6 = a2;
  v7 = a1;
  if ( (__int64)((__int64)a2 - a1) < 792 )
    return std::_Insertion_sort_unchecked<tip2::AggregateReport *,std::less<void>>(v7, v6);
  while ( a3 > 0 )
  {
    std::_Partition_by_median_guess_unchecked<tip2::AggregateReport *,std::less<void>>(
      (unsigned __int64 *)&v10,
      v7,
      (unsigned __int64)v6);
    LOBYTE(v8) = a4;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( (__int64)(0xAAAAAAAAAAAAAAABuLL * ((__int64)((__int64)v10 - v7) >> 3)) >= (__int64)(0xAAAAAAAAAAAAAAABuLL
                                                                                           * ((__int64)((__int64)v6 - v11) >> 3)) )
    {
      std::_Sort_unchecked<tip2::AggregateReport *,std::less<void>>(v11, v6, a3, v8);
      v6 = v10;
    }
    else
    {
      std::_Sort_unchecked<tip2::AggregateReport *,std::less<void>>(v7, v10, a3, v8);
      v7 = v11;
    }
    if ( (__int64)((__int64)v6 - v7) < 792 )
      return std::_Insertion_sort_unchecked<tip2::AggregateReport *,std::less<void>>(v7, v6);
  }
  std::_Make_heap_unchecked<tip2::AggregateReport *,std::less<void>>(v7, (__int64)v6, a4);
  return (__int128 *)std::_Sort_heap_unchecked<tip2::AggregateReport *,std::less<void>>(v7, (__int64)v6);
}
