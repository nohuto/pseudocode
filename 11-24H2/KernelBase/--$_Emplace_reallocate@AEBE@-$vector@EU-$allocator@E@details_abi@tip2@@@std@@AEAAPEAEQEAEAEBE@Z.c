/*
 * XREFs of ??$_Emplace_reallocate@AEBE@?$vector@EU?$allocator@E@details_abi@tip2@@@std@@AEAAPEAEQEAEAEBE@Z @ 0x180170034
 * Callers:
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@V?$optional@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@5@@Z @ 0x180174C68 (-ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV-$vector@UAggregateReport@tip.c)
 *     ?ReportEnrichedAggregateResults@TipTelemetryReporter@details@tip2@@SA_NIAEBV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@3@@Z @ 0x1801757DC (-ReportEnrichedAggregateResults@TipTelemetryReporter@details@tip2@@SA_NIAEBV-$vector_nothrow@V-$.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800829BC (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@EU?$allocator@E@details_abi@tip2@@@std@@AEAAXQEAE_K1@Z @ 0x18010F068 (-_Change_array@-$vector@EU-$allocator@E@details_abi@tip2@@@std@@AEAAXQEAE_K1@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18011EF08 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x180199DD3 (memmove_0.c)
 */

char *__fastcall std::vector<unsigned char,tip2::details_abi::allocator<unsigned char>>::_Emplace_reallocate<unsigned char const &>(
        __int64 a1,
        __int64 a2,
        char *a3,
        const char *a4)
{
  __int64 v4; // r15
  SIZE_T v5; // rbx
  __int64 v6; // rax
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  char *FastFailOnErr; // rax
  char *v14; // r15
  char *v15; // rsi
  char *v16; // rcx
  __int64 v17; // r8
  const void *v18; // rdx
  size_t v19; // r8

  v4 = a2 - *(_QWORD *)a1;
  v5 = 0x7FFFFFFFFFFFFFFFLL;
  v6 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  if ( v6 == 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error((const char *)a1, a2, (__int64)a3, a4);
  v10 = v6 + 1;
  v11 = *(_QWORD *)(a1 + 16) - *(_QWORD *)a1;
  v12 = v11 >> 1;
  if ( v11 <= 0x7FFFFFFFFFFFFFFFLL - (v11 >> 1) )
  {
    v5 = v12 + v11;
    if ( v12 + v11 < v10 )
      v5 = v6 + 1;
  }
  FastFailOnErr = (char *)tip2::details_abi::RtlAllocateFastFailOnErr(v5);
  v14 = &FastFailOnErr[v4];
  v15 = FastFailOnErr;
  *v14 = *a3;
  v16 = FastFailOnErr;
  v17 = *(_QWORD *)(a1 + 8);
  v18 = *(const void **)a1;
  if ( a2 == v17 )
  {
    v19 = v17 - (_QWORD)v18;
  }
  else
  {
    memmove_0(FastFailOnErr, v18, a2 - *(_QWORD *)a1);
    v16 = v14 + 1;
    v19 = *(_QWORD *)(a1 + 8) - a2;
    v18 = (const void *)a2;
  }
  memmove_0(v16, v18, v19);
  std::vector<unsigned char,tip2::details_abi::allocator<unsigned char>>::_Change_array(a1, v15, v10, v5);
  return v14;
}
