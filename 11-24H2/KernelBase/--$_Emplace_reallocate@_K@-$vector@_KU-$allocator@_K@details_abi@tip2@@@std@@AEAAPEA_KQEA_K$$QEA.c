/*
 * XREFs of ??$_Emplace_reallocate@_K@?$vector@_KU?$allocator@_K@details_abi@tip2@@@std@@AEAAPEA_KQEA_K$$QEA_K@Z @ 0x18017068C
 * Callers:
 *     ?ReportEnrichedAggregateResults@TipTelemetryReporter@details@tip2@@SA_NIAEBV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@3@@Z @ 0x1801757DC (-ReportEnrichedAggregateResults@TipTelemetryReporter@details@tip2@@SA_NIAEBV-$vector_nothrow@V-$.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800829BC (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801103BC (-_Xlen_string@std@@YAXXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012361C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1801259C0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?_Change_array@?$vector@_KU?$allocator@_K@details_abi@tip2@@@std@@AEAAXQEA_K_K1@Z @ 0x180176EF4 (-_Change_array@-$vector@_KU-$allocator@_K@details_abi@tip2@@@std@@AEAAXQEA_K_K1@Z.c)
 *     memmove_0 @ 0x180199DD3 (memmove_0.c)
 */

char *__fastcall std::vector<unsigned __int64,tip2::details_abi::allocator<unsigned __int64>>::_Emplace_reallocate<unsigned __int64>(
        __int64 a1,
        _BYTE *a2,
        _QWORD *a3)
{
  __int64 v4; // rbp
  __int64 v6; // rax
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  char *FastFailOnErr; // rsi
  char *v13; // r14
  void *v14; // rcx
  _BYTE *v15; // r8
  _BYTE *v16; // rdx
  size_t v17; // r8
  UINT v19; // eax
  int v20; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (__int64)&a2[-*(_QWORD *)a1] >> 3;
  v6 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( v6 == 0x1FFFFFFFFFFFFFFFLL )
    std::_Xlen_string((const char *)a1);
  v8 = v6 + 1;
  v9 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
  v10 = v9 >> 1;
  if ( v9 <= 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v6 + 1;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 > 0x1FFFFFFFFFFFFFFFLL )
    {
      v19 = wil::verify_hresult<long>(0x8000000B);
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        42LL,
        (__int64)"mincore\\testinproduction\\lib\\tip_memory.h",
        (const char *)v19,
        v20);
    }
  }
  else
  {
    v11 = 0x1FFFFFFFFFFFFFFFLL;
  }
  FastFailOnErr = (char *)tip2::details_abi::RtlAllocateFastFailOnErr(8 * v11);
  v13 = &FastFailOnErr[8 * v4];
  *(_QWORD *)v13 = *a3;
  v14 = FastFailOnErr;
  v15 = *(_BYTE **)(a1 + 8);
  v16 = *(_BYTE **)a1;
  if ( a2 == v15 )
  {
    v17 = v15 - v16;
  }
  else
  {
    memmove_0(FastFailOnErr, v16, (size_t)&a2[-*(_QWORD *)a1]);
    v14 = v13 + 8;
    v17 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
    v16 = a2;
  }
  memmove_0(v14, v16, v17);
  std::vector<unsigned __int64,tip2::details_abi::allocator<unsigned __int64>>::_Change_array(
    a1,
    FastFailOnErr,
    v8,
    v11);
  return &FastFailOnErr[8 * v4];
}
