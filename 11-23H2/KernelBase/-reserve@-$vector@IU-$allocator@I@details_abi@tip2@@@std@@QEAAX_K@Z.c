/*
 * XREFs of ?reserve@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@QEAAX_K@Z @ 0x1800DEFA4
 * Callers:
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@@Z @ 0x1800D931C (-ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV-$vector@UAggregateReport@tip.c)
 * Callees:
 *     ?_Reallocate_exactly@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@AEAAX_K@Z @ 0x1800DDB70 (-_Reallocate_exactly@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@AEAAX_K@Z.c)
 *     ?_Xlength@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@CAXXZ @ 0x1800DDBFC (-_Xlength@-$vector@UTestIdentifier@details@tip2@@U-$allocator@UTestIdentifier@details@tip2@@@det.c)
 */

unsigned __int64 __fastcall std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::reserve(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 result; // rax

  result = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2;
  if ( a2 > result )
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
      std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Xlength((const char *)a1);
    return (unsigned __int64)std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Reallocate_exactly(
                               a1,
                               a2);
  }
  return result;
}
