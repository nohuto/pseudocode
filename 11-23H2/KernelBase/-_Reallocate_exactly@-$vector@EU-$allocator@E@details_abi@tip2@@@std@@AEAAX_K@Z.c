/*
 * XREFs of ?_Reallocate_exactly@?$vector@EU?$allocator@E@details_abi@tip2@@@std@@AEAAX_K@Z @ 0x1800DDA98
 * Callers:
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@@Z @ 0x1800D931C (-ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV-$vector@UAggregateReport@tip.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800DFEFC (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x1800EBC13 (memmove_0.c)
 */

char *__fastcall std::vector<unsigned char,tip2::details_abi::allocator<unsigned char>>::_Reallocate_exactly(
        __int64 a1,
        SIZE_T a2)
{
  __int64 v3; // rdi
  void *FastFailOnErr; // rbx

  v3 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  FastFailOnErr = tip2::details_abi::RtlAllocateFastFailOnErr(a2, a2);
  memmove_0(FastFailOnErr, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  return std::vector<unsigned char,tip2::details_abi::allocator<unsigned char>>::_Change_array(
           a1,
           (char *)FastFailOnErr,
           v3,
           a2);
}
