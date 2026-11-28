/*
 * XREFs of ?reserve@?$vector@EU?$allocator@E@details_abi@tip2@@@std@@QEAAX_K@Z @ 0x180123B8C
 * Callers:
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@V?$optional@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@5@@Z @ 0x180174C68 (-ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV-$vector@UAggregateReport@tip.c)
 *     ?ReportEnrichedAggregateResults@TipTelemetryReporter@details@tip2@@SA_NIAEBV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@3@@Z @ 0x1801757DC (-ReportEnrichedAggregateResults@TipTelemetryReporter@details@tip2@@SA_NIAEBV-$vector_nothrow@V-$.c)
 * Callees:
 *     ??$_Reallocate@$0A@@?$vector@EU?$allocator@E@details_abi@tip2@@@std@@AEAAXAEA_K@Z @ 0x180111E78 (--$_Reallocate@$0A@@-$vector@EU-$allocator@E@details_abi@tip2@@@std@@AEAAXAEA_K@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18011EF08 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

char *__fastcall std::vector<unsigned char,tip2::details_abi::allocator<unsigned char>>::reserve(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        const char *a4)
{
  char *result; // rax
  SIZE_T v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  result = (char *)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1);
  if ( a2 > (unsigned __int64)result )
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error((const char *)a1, a2, a3, a4);
    return std::vector<unsigned char,tip2::details_abi::allocator<unsigned char>>::_Reallocate<0>(a1, &v5);
  }
  return result;
}
