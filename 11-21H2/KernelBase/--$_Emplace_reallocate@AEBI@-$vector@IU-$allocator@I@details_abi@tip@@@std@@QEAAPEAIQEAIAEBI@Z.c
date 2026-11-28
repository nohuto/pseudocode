/*
 * XREFs of ??$_Emplace_reallocate@AEBI@?$vector@IU?$allocator@I@details_abi@tip@@@std@@QEAAPEAIQEAIAEBI@Z @ 0x1800844A0
 * Callers:
 *     ?Record@TestReportingCache@details@tip@@QEAA?AV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@XZ @ 0x1800334BC (-Record@TestReportingCache@details@tip@@QEAA-AV-$map@UAggregateReportId@details@tip@@UAggregateR.c)
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip@@SA_NAEBV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@@Z @ 0x18013FF64 (-ReportAggregateResults@TipTelemetryReporter@details@tip@@SA_NAEBV-$vector@UAggregateReport@deta.c)
 * Callees:
 *     ?_Change_array@?$vector@IU?$allocator@I@details_abi@tip@@@std@@AEAAXQEAI_K1@Z @ 0x18008458C (-_Change_array@-$vector@IU-$allocator@I@details_abi@tip@@@std@@AEAAXQEAI_K1@Z.c)
 *     ?allocate@?$allocator@I@details_abi@tip@@QEAAPEAI_K@Z @ 0x1800845E8 (-allocate@-$allocator@I@details_abi@tip@@QEAAPEAI_K@Z.c)
 *     memmove_0 @ 0x1800C6063 (memmove_0.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801412B4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

char *__fastcall std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
        __int64 a1,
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
  v5 = (__int64)&a2[-*(_QWORD *)a1] >> 2;
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2;
  if ( v7 == 0x3FFFFFFFFFFFFFFFLL )
    std::_Xlength_error((const char *)a1);
  v9 = v7 + 1;
  v10 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2;
  v11 = v10 >> 1;
  if ( v10 <= 0x3FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
      v3 = v7 + 1;
  }
  v12 = (char *)tip::details_abi::allocator<unsigned int>::allocate(v10, v3);
  v13 = &v12[4 * v5];
  *(_DWORD *)v13 = *a3;
  v14 = v12;
  v15 = *(_BYTE **)(a1 + 8);
  v16 = *(_BYTE **)a1;
  if ( a2 == v15 )
  {
    v17 = v15 - v16;
  }
  else
  {
    memmove_0(v12, v16, (size_t)&a2[-*(_QWORD *)a1]);
    v14 = v13 + 4;
    v17 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
    v16 = a2;
  }
  memmove_0(v14, v16, v17);
  std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::_Change_array(a1, v12, v9, v3);
  return v13;
}
