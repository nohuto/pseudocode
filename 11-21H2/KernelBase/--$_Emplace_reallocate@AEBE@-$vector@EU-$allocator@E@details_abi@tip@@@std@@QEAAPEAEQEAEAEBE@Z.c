/*
 * XREFs of ??$_Emplace_reallocate@AEBE@?$vector@EU?$allocator@E@details_abi@tip@@@std@@QEAAPEAEQEAEAEBE@Z @ 0x18013E774
 * Callers:
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip@@SA_NAEBV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@@Z @ 0x18013FF64 (-ReportAggregateResults@TipTelemetryReporter@details@tip@@SA_NAEBV-$vector@UAggregateReport@deta.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x180034F64 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x1800C6063 (memmove_0.c)
 *     ?_Change_array@?$vector@EU?$allocator@E@details_abi@tip@@@std@@AEAAXQEAE_K1@Z @ 0x180140864 (-_Change_array@-$vector@EU-$allocator@E@details_abi@tip@@@std@@AEAAXQEAE_K1@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801412B4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

char *__fastcall std::vector<unsigned char,tip::details_abi::allocator<unsigned char>>::_Emplace_reallocate<unsigned char const &>(
        __int64 a1,
        char *a2,
        char *a3)
{
  char *v3; // r15
  SIZE_T v4; // rbx
  __int64 v5; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  char *FastFailOnErr; // rax
  char *v13; // r15
  char *v14; // rsi
  void *v15; // rcx
  char *v16; // r8
  _BYTE *v17; // rdx
  size_t v18; // r8

  v3 = &a2[-*(_QWORD *)a1];
  v4 = 0x7FFFFFFFFFFFFFFFLL;
  v5 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  if ( v5 == 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error((const char *)a1);
  v9 = v5 + 1;
  v10 = *(_QWORD *)(a1 + 16) - *(_QWORD *)a1;
  v11 = v10 >> 1;
  if ( v10 <= 0x7FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
      v4 = v5 + 1;
  }
  FastFailOnErr = (char *)tip::details_abi::RtlAllocateFastFailOnErr(v4);
  v13 = &v3[(_QWORD)FastFailOnErr];
  v14 = FastFailOnErr;
  *v13 = *a3;
  v15 = FastFailOnErr;
  v16 = *(char **)(a1 + 8);
  v17 = *(_BYTE **)a1;
  if ( a2 == v16 )
  {
    v18 = v16 - v17;
  }
  else
  {
    memmove_0(FastFailOnErr, v17, (size_t)&a2[-*(_QWORD *)a1]);
    v15 = v13 + 1;
    v18 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
    v17 = a2;
  }
  memmove_0(v15, v17, v18);
  std::vector<unsigned char,tip::details_abi::allocator<unsigned char>>::_Change_array(a1, v14, v9, v4);
  return v13;
}
