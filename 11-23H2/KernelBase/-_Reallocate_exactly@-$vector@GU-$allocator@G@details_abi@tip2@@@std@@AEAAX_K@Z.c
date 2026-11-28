/*
 * XREFs of ?_Reallocate_exactly@?$vector@GU?$allocator@G@details_abi@tip2@@@std@@AEAAX_K@Z @ 0x1800DDB04
 * Callers:
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@@Z @ 0x1800D931C (-ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV-$vector@UAggregateReport@tip.c)
 * Callees:
 *     ?allocate@?$allocator@G@details_abi@tip2@@QEAAPEAG_K@Z @ 0x1800DDE6C (-allocate@-$allocator@G@details_abi@tip2@@QEAAPEAG_K@Z.c)
 *     memmove_0 @ 0x1800EBC13 (memmove_0.c)
 */

char *__fastcall std::vector<unsigned short,tip2::details_abi::allocator<unsigned short>>::_Reallocate_exactly(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rdi
  void *v5; // rbx

  v4 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 1;
  v5 = (void *)tip2::details_abi::allocator<unsigned short>::allocate(a1, a2);
  memmove_0(v5, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  return std::vector<unsigned short,tip2::details_abi::allocator<unsigned short>>::_Change_array(a1, (char *)v5, v4, a2);
}
