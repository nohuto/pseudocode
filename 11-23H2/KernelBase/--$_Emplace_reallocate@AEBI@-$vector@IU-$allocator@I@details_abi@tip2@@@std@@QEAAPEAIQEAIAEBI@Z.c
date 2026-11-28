/*
 * XREFs of ??$_Emplace_reallocate@AEBI@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@QEAAPEAIQEAIAEBI@Z @ 0x1800CEDB4
 * Callers:
 *     ?ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@tip2@@@3@@Z @ 0x1800D21B0 (-ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV-$vector_nothrow@UAggregateRepo.c)
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@@Z @ 0x1800D931C (-ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV-$vector@UAggregateReport@tip.c)
 * Callees:
 *     ?_Change_array@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@AEAAXQEAI_K1@Z @ 0x1800DD894 (-_Change_array@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@AEAAXQEAI_K1@Z.c)
 *     ?_Xlength@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@CAXXZ @ 0x1800DDBFC (-_Xlength@-$vector@UTestIdentifier@details@tip2@@U-$allocator@UTestIdentifier@details@tip2@@@det.c)
 *     ?allocate@?$allocator@I@details_abi@tip2@@QEAAPEAI_K@Z @ 0x1800DDEB8 (-allocate@-$allocator@I@details_abi@tip2@@QEAAPEAI_K@Z.c)
 *     memmove_0 @ 0x1800EBC13 (memmove_0.c)
 */

char *__fastcall std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
        const void **a1,
        _BYTE *a2,
        _DWORD *a3)
{
  __int64 v3; // rbx
  __int64 v5; // r14
  __int64 v7; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  char *v12; // rsi
  char *v13; // r14
  void *v14; // rcx
  _BYTE *v15; // r8
  _BYTE *v16; // rdx
  size_t v17; // r8

  v3 = 0x3FFFFFFFFFFFFFFFLL;
  v5 = (a2 - (_BYTE *)*a1) >> 2;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  if ( v7 == 0x3FFFFFFFFFFFFFFFLL )
    std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Xlength();
  v9 = v7 + 1;
  v10 = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 2;
  v11 = v10 >> 1;
  if ( v10 <= 0x3FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
      v3 = v7 + 1;
  }
  v12 = (char *)tip2::details_abi::allocator<unsigned int>::allocate(v10, v3);
  v13 = &v12[4 * v5];
  *(_DWORD *)v13 = *a3;
  v14 = v12;
  v15 = a1[1];
  v16 = *a1;
  if ( a2 == v15 )
  {
    v17 = v15 - v16;
  }
  else
  {
    memmove_0(v12, v16, a2 - (_BYTE *)*a1);
    v14 = v13 + 4;
    v17 = (_BYTE *)a1[1] - a2;
    v16 = a2;
  }
  memmove_0(v14, v16, v17);
  std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Change_array(a1, v12, v9, v3);
  return v13;
}
