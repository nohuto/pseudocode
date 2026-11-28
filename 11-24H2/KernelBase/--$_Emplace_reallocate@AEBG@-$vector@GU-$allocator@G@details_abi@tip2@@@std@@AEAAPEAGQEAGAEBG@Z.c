/*
 * XREFs of ??$_Emplace_reallocate@AEBG@?$vector@GU?$allocator@G@details_abi@tip2@@@std@@AEAAPEAGQEAGAEBG@Z @ 0x180170124
 * Callers:
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@V?$optional@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@5@@Z @ 0x180174C68 (-ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV-$vector@UAggregateReport@tip.c)
 *     ?ReportEnrichedAggregateResults@TipTelemetryReporter@details@tip2@@SA_NIAEBV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@3@@Z @ 0x1801757DC (-ReportEnrichedAggregateResults@TipTelemetryReporter@details@tip2@@SA_NIAEBV-$vector_nothrow@V-$.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800829BC (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@GU?$allocator@G@details_abi@tip2@@@std@@AEAAXQEAG_K1@Z @ 0x180114644 (-_Change_array@-$vector@GU-$allocator@G@details_abi@tip2@@@std@@AEAAXQEAG_K1@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18011EF08 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012361C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memmove_0 @ 0x180199DD3 (memmove_0.c)
 */

char *__fastcall std::vector<unsigned short,tip2::details_abi::allocator<unsigned short>>::_Emplace_reallocate<unsigned short const &>(
        __int64 a1,
        __int64 a2,
        _WORD *a3,
        const char *a4)
{
  __int64 v5; // rbp
  __int64 v7; // rax
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdi
  char *FastFailOnErr; // rsi
  char *v14; // r14
  void *v15; // rcx
  __int64 v16; // r8
  const void *v17; // rdx
  size_t v18; // r8
  int v20; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = (a2 - *(_QWORD *)a1) >> 1;
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 1;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error((const char *)a1, a2, 0x7FFFFFFFFFFFFFFFLL, a4);
  v9 = v7 + 1;
  v10 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 1;
  v11 = v10 >> 1;
  if ( v10 <= 0x7FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v12 = v7 + 1;
    if ( v11 + v10 >= v9 )
      v12 = v11 + v10;
    if ( v12 > 0x7FFFFFFFFFFFFFFFLL )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        42LL,
        (__int64)"mincore\\testinproduction\\lib\\tip_memory.h",
        (const char *)0x8000000BLL,
        v20);
  }
  else
  {
    v12 = 0x7FFFFFFFFFFFFFFFLL;
  }
  FastFailOnErr = (char *)tip2::details_abi::RtlAllocateFastFailOnErr(2 * v12);
  v14 = &FastFailOnErr[2 * v5];
  *(_WORD *)v14 = *a3;
  v15 = FastFailOnErr;
  v16 = *(_QWORD *)(a1 + 8);
  v17 = *(const void **)a1;
  if ( a2 == v16 )
  {
    v18 = v16 - (_QWORD)v17;
  }
  else
  {
    memmove_0(FastFailOnErr, v17, a2 - *(_QWORD *)a1);
    v15 = v14 + 2;
    v18 = *(_QWORD *)(a1 + 8) - a2;
    v17 = (const void *)a2;
  }
  memmove_0(v15, v17, v18);
  std::vector<unsigned short,tip2::details_abi::allocator<unsigned short>>::_Change_array(a1, FastFailOnErr, v9, v12);
  return &FastFailOnErr[2 * v5];
}
