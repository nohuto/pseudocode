/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@_KU?$allocator@_K@details_abi@tip2@@@std@@AEAAXAEA_K@Z @ 0x180171340
 * Callers:
 *     ?ReportEnrichedAggregateResults@TipTelemetryReporter@details@tip2@@SA_NIAEBV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@3@@Z @ 0x1801757DC (-ReportEnrichedAggregateResults@TipTelemetryReporter@details@tip2@@SA_NIAEBV-$vector_nothrow@V-$.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800829BC (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012361C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1801259C0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     memmove_0 @ 0x180199DD3 (memmove_0.c)
 */

__int64 __fastcall std::vector<unsigned __int64,tip2::details_abi::allocator<unsigned __int64>>::_Reallocate<0>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v4; // rdi
  PVOID FastFailOnErr; // rbx
  UINT v7; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( *a2 > 0x1FFFFFFFFFFFFFFFuLL )
  {
    v7 = wil::verify_hresult<long>(0x8000000B);
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      42LL,
      (__int64)"mincore\\testinproduction\\lib\\tip_memory.h",
      (const char *)v7,
      v8);
  }
  FastFailOnErr = tip2::details_abi::RtlAllocateFastFailOnErr(8LL * *a2);
  memmove_0(FastFailOnErr, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  return std::vector<unsigned __int64,tip2::details_abi::allocator<unsigned __int64>>::_Change_array(
           a1,
           FastFailOnErr,
           v4,
           *a2);
}
