/*
 * XREFs of ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800DFEFC
 * Callers:
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x18006CB98 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXP.c)
 *     ??$_Emplace_reallocate@AEBE@?$vector@EU?$allocator@E@details_abi@tip2@@@std@@QEAAPEAEQEAEAEBE@Z @ 0x1800CEAE0 (--$_Emplace_reallocate@AEBE@-$vector@EU-$allocator@E@details_abi@tip2@@@std@@QEAAPEAEQEAEAEBE@Z.c)
 *     ??$_Emplace_reallocate@UTestIdentifier@details@tip2@@@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@QEAAPEAUTestIdentifier@details@tip2@@QEAU234@$$QEAU234@@Z @ 0x1800CF114 (--$_Emplace_reallocate@UTestIdentifier@details@tip2@@@-$vector@UTestIdentifier@details@tip2@@U-$.c)
 *     ??$_Emplace_reallocate@UTestIdentifierAndProps@details@tip2@@@?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@QEAAPEAUTestIdentifierAndProps@details@tip2@@QEAU234@$$QEAU234@@Z @ 0x1800CF270 (--$_Emplace_reallocate@UTestIdentifierAndProps@details@tip2@@@-$vector@UTestIdentifierAndProps@d.c)
 *     ??$_Reallocate_for@V_lambda_3d0c487725744b14523984f516bfb984_@@PEBD@?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip2@@@std@@AEAAAEAV01@_KV_lambda_3d0c487725744b14523984f516bfb984_@@PEBD@Z @ 0x1800CFC6C (--$_Reallocate_for@V_lambda_3d0c487725744b14523984f516bfb984_@@PEBD@-$basic_string@DU-$char_trai.c)
 *     ??$allocate_shared@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@AEBUTipReportingInfo@@HAEBI@std@@YA?AV?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@0@AEBU?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@tip2@@AEBUTipReportingInfo@@$$QEAHAEBI@Z @ 0x1800D0184 (--$allocate_shared@VStoredTipReportingInfo@details@tip2@@U-$allocator@VStoredTipReportingInfo@de.c)
 *     ??0TestReportingCache@details@tip2@@QEAA@PEAUTestRecoveryContext@12@_N@Z @ 0x1800D1568 (--0TestReportingCache@details@tip2@@QEAA@PEAUTestRecoveryContext@12@_N@Z.c)
 *     ?PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_buffer@tson@@PEBUTestRecoveryInfo@@QEAD@Z @ 0x1800D830C (-PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_.c)
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x1800DC40C (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 *     ?_Reallocate_exactly@?$vector@EU?$allocator@E@details_abi@tip2@@@std@@AEAAX_K@Z @ 0x1800DDA98 (-_Reallocate_exactly@-$vector@EU-$allocator@E@details_abi@tip2@@@std@@AEAAX_K@Z.c)
 *     ?allocate@?$allocator@G@details_abi@tip2@@QEAAPEAG_K@Z @ 0x1800DDE6C (-allocate@-$allocator@G@details_abi@tip2@@QEAAPEAG_K@Z.c)
 *     ?allocate@?$allocator@I@details_abi@tip2@@QEAAPEAI_K@Z @ 0x1800DDEB8 (-allocate@-$allocator@I@details_abi@tip2@@QEAAPEAI_K@Z.c)
 *     ?allocate@?$allocator@UAggregateReport@tip2@@@details_abi@tip2@@QEAAPEAUAggregateReport@3@_K@Z @ 0x1800DDF08 (-allocate@-$allocator@UAggregateReport@tip2@@@details_abi@tip2@@QEAAPEAUAggregateReport@3@_K@Z.c)
 *     ?duplicate_tson_string@tson@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBD@Z @ 0x1800DE280 (-duplicate_tson_string@tson@@YAJAEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AX.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800DF2C0 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180130AD0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

PVOID __fastcall tip2::details_abi::RtlAllocateFastFailOnErr(SIZE_T Size)
{
  PVOID result; // rax
  unsigned int v2; // eax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size);
  if ( !result )
  {
    v2 = wil::verify_hresult<long>(2147942414LL);
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x12,
      (unsigned int)"mincore\\testinproduction\\lib\\tip_memory.cpp",
      (const char *)v2,
      v3);
  }
  return result;
}
