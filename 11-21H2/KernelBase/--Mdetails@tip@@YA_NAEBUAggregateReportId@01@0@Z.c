/*
 * XREFs of ??Mdetails@tip@@YA_NAEBUAggregateReportId@01@0@Z @ 0x18006E9D0
 * Callers:
 *     ?MergeCachedResults@details@tip@@YAXAEAV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@AEBV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@4@@Z @ 0x18006107C (-MergeCachedResults@details@tip@@YAXAEAV-$vector@UAggregateReport@details@tip@@U-$allocator@UAgg.c)
 *     ??$_Insertion_sort_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAPEAUAggregateReport@details@tip@@QEAU123@0U?$less@X@0@@Z @ 0x180061C80 (--$_Insertion_sort_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAPEAUAggrega.c)
 *     ??$_Try_emplace@AEBUAggregateReportId@details@tip@@$$V@?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@std@@_N@1@AEBUAggregateReportId@details@tip@@@Z @ 0x180074ADC (--$_Try_emplace@AEBUAggregateReportId@details@tip@@$$V@-$map@UAggregateReportId@details@tip@@UAg.c)
 *     ??$_Med3_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@00U?$less@X@0@@Z @ 0x18013EDD0 (--$_Med3_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@.c)
 *     ??$_Partition_by_median_guess_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YA?AU?$pair@PEAUAggregateReport@details@tip@@PEAU123@@0@PEAUAggregateReport@details@tip@@0U?$less@X@0@@Z @ 0x18013F050 (--$_Partition_by_median_guess_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YA.c)
 *     ??$_Pop_heap_hole_by_index@PEAUAggregateReport@details@tip@@U123@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@_J1$$QEAU123@U?$less@X@0@@Z @ 0x18013F368 (--$_Pop_heap_hole_by_index@PEAUAggregateReport@details@tip@@U123@U-$less@X@std@@@std@@YAXPEAUAgg.c)
 * Callees:
 *     <none>
 */

bool __fastcall tip::details::operator<(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // al
  unsigned __int16 v3; // ax
  unsigned int v4; // eax
  bool result; // al

  result = 1;
  if ( *(_DWORD *)a1 >= *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a1 > *(_DWORD *)a2 )
      return 0;
    v2 = *(_BYTE *)(a2 + 4);
    if ( *(_BYTE *)(a1 + 4) >= v2 )
    {
      if ( *(_BYTE *)(a1 + 4) > v2 )
        return 0;
      v3 = *(_WORD *)(a2 + 6);
      if ( *(_WORD *)(a1 + 6) >= v3 )
      {
        if ( *(_WORD *)(a1 + 6) > v3 )
          return 0;
        v4 = *(_DWORD *)(a2 + 8);
        if ( *(_DWORD *)(a1 + 8) >= v4 && (*(_DWORD *)(a1 + 8) > v4 || *(_DWORD *)(a1 + 12) >= *(_DWORD *)(a2 + 12)) )
          return 0;
      }
    }
  }
  return result;
}
