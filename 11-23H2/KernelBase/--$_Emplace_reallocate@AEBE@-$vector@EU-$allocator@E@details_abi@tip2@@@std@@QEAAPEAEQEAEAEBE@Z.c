/*
 * XREFs of ??$_Emplace_reallocate@AEBE@?$vector@EU?$allocator@E@details_abi@tip2@@@std@@QEAAPEAEQEAEAEBE@Z @ 0x1800CEAE0
 * Callers:
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@@Z @ 0x1800D931C (-ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV-$vector@UAggregateReport@tip.c)
 * Callees:
 *     ?_Change_array@?$vector@EU?$allocator@E@details_abi@tip2@@@std@@AEAAXQEAE_K1@Z @ 0x1800DD778 (-_Change_array@-$vector@EU-$allocator@E@details_abi@tip2@@@std@@AEAAXQEAE_K1@Z.c)
 *     ?_Xlength@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@CAXXZ @ 0x1800DDBFC (-_Xlength@-$vector@UTestIdentifier@details@tip2@@U-$allocator@UTestIdentifier@details@tip2@@@det.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800DFEFC (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x1800EBC13 (memmove_0.c)
 */

char *__fastcall std::vector<unsigned char,tip2::details_abi::allocator<unsigned char>>::_Emplace_reallocate<unsigned char const &>(
        const void **a1,
        _BYTE *a2,
        char *a3)
{
  signed __int64 v3; // r15
  SIZE_T v4; // rbx
  signed __int64 v5; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  char *FastFailOnErr; // rax
  char *v13; // r15
  char *v14; // rsi
  void *v15; // rcx
  _BYTE *v16; // r8
  _BYTE *v17; // rdx
  size_t v18; // r8

  v3 = a2 - (_BYTE *)*a1;
  v4 = 0x7FFFFFFFFFFFFFFFLL;
  v5 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  if ( v5 == 0x7FFFFFFFFFFFFFFFLL )
    std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Xlength();
  v9 = v5 + 1;
  v10 = (_BYTE *)a1[2] - (_BYTE *)*a1;
  v11 = v10 >> 1;
  if ( v10 <= 0x7FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
      v4 = v5 + 1;
  }
  FastFailOnErr = (char *)tip2::details_abi::RtlAllocateFastFailOnErr(v4, v11);
  v13 = &FastFailOnErr[v3];
  v14 = FastFailOnErr;
  *v13 = *a3;
  v15 = FastFailOnErr;
  v16 = a1[1];
  v17 = *a1;
  if ( a2 == v16 )
  {
    v18 = v16 - v17;
  }
  else
  {
    memmove_0(FastFailOnErr, v17, a2 - (_BYTE *)*a1);
    v15 = v13 + 1;
    v18 = (_BYTE *)a1[1] - a2;
    v17 = a2;
  }
  memmove_0(v15, v17, v18);
  std::vector<unsigned char,tip2::details_abi::allocator<unsigned char>>::_Change_array(a1, v14, v9, v4);
  return v13;
}
