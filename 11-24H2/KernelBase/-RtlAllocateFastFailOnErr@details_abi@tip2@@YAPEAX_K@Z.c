/*
 * XREFs of ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800829BC
 * Callers:
 *     ??0TestReportingCache@details@tip2@@QEAA@PEAUTestRecoveryContext@12@_N@Z @ 0x18007349C (--0TestReportingCache@details@tip2@@QEAA@PEAUTestRecoveryContext@12@_N@Z.c)
 *     ?duplicate_string@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x180082290 (-duplicate_string@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6A.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip2@@@std@@QEAA@QEBD@Z @ 0x180082480 (--0-$basic_string@DU-$char_traits@D@std@@U-$allocator@D@details_abi@tip2@@@std@@QEAA@QEBD@Z.c)
 *     ??$CreateTestInVector@UStoredTestData@details@tip2@@@details@tip2@@YAPEAUStoredTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x1800825D0 (--$CreateTestInVector@UStoredTestData@details@tip2@@@details@tip2@@YAPEAUStoredTestData@01@IW4Te.c)
 *     ??$_Emplace@AEBV?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@@?$list@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@U?$allocator@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@@details_abi@tip2@@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@1@QEAU21@AEBV?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@1@@Z @ 0x180084254 (--$_Emplace@AEBV-$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@@-$list@V-$shared_ptr@V.c)
 *     ?_load@TipRegistryAggregateResultsStorage@details@tip2@@AEAAXXZ @ 0x180087C9C (-_load@TipRegistryAggregateResultsStorage@details@tip2@@AEAAXXZ.c)
 *     ??$_Emplace_reallocate@AEBI@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@AEAAPEAIQEAIAEBI@Z @ 0x180102158 (--$_Emplace_reallocate@AEBI@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@AEAAPEAIQEAIAEBI@Z.c)
 *     CoTaskMemAlloc @ 0x1801026D4 (CoTaskMemAlloc.c)
 *     ??$_Emplace_reallocate@UTestIdentifier@details@tip2@@@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@AEAAPEAUTestIdentifier@details@tip2@@QEAU234@$$QEAU234@@Z @ 0x18010ABBC (--$_Emplace_reallocate@UTestIdentifier@details@tip2@@@-$vector@UTestIdentifier@details@tip2@@U-$.c)
 *     ??$_Reallocate@$0A@@?$vector@EU?$allocator@E@details_abi@tip2@@@std@@AEAAXAEA_K@Z @ 0x180111E78 (--$_Reallocate@$0A@@-$vector@EU-$allocator@E@details_abi@tip2@@@std@@AEAAXAEA_K@Z.c)
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x18011D150 (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 *     ??$_Reallocate@$0A@@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@AEAAXAEA_K@Z @ 0x18012319C (--$_Reallocate@$0A@@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@AEAAXAEA_K@Z.c)
 *     ??$_Reallocate@$0A@@?$vector@GU?$allocator@G@details_abi@tip2@@@std@@AEAAXAEA_K@Z @ 0x18012323C (--$_Reallocate@$0A@@-$vector@GU-$allocator@G@details_abi@tip2@@@std@@AEAAXAEA_K@Z.c)
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@U?$allocator@G@details_abi@tip2@@@std@@AEAAXQEBG_K@Z @ 0x18016FE74 (--$_Construct@$00PEBG@-$basic_string@GU-$char_traits@G@std@@U-$allocator@G@details_abi@tip2@@@st.c)
 *     ??$_Emplace_reallocate@AEBE@?$vector@EU?$allocator@E@details_abi@tip2@@@std@@AEAAPEAEQEAEAEBE@Z @ 0x180170034 (--$_Emplace_reallocate@AEBE@-$vector@EU-$allocator@E@details_abi@tip2@@@std@@AEAAPEAEQEAEAEBE@Z.c)
 *     ??$_Emplace_reallocate@AEBG@?$vector@GU?$allocator@G@details_abi@tip2@@@std@@AEAAPEAGQEAGAEBG@Z @ 0x180170124 (--$_Emplace_reallocate@AEBG@-$vector@GU-$allocator@G@details_abi@tip2@@@std@@AEAAPEAGQEAGAEBG@Z.c)
 *     ??$_Emplace_reallocate@AEBUAggregateReport@tip2@@@?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEAAPEAUAggregateReport@tip2@@QEAU23@AEBU23@@Z @ 0x180170248 (--$_Emplace_reallocate@AEBUAggregateReport@tip2@@@-$vector@UAggregateReport@tip2@@U-$allocator@U.c)
 *     ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@U?$allocator@U_GUID@@@details_abi@tip2@@@std@@AEAAPEAU_GUID@@QEAU2@AEBU2@@Z @ 0x1801703C8 (--$_Emplace_reallocate@AEBU_GUID@@@-$vector@U_GUID@@U-$allocator@U_GUID@@@details_abi@tip2@@@std.c)
 *     ??$_Emplace_reallocate@UTestIdentifierAndProps@details@tip2@@@?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@AEAAPEAUTestIdentifierAndProps@details@tip2@@QEAU234@$$QEAU234@@Z @ 0x180170500 (--$_Emplace_reallocate@UTestIdentifierAndProps@details@tip2@@@-$vector@UTestIdentifierAndProps@d.c)
 *     ??$_Emplace_reallocate@_K@?$vector@_KU?$allocator@_K@details_abi@tip2@@@std@@AEAAPEA_KQEA_K$$QEA_K@Z @ 0x18017068C (--$_Emplace_reallocate@_K@-$vector@_KU-$allocator@_K@details_abi@tip2@@@std@@AEAAPEA_KQEA_K$$QEA.c)
 *     ??$_Reallocate@$0A@@?$vector@U_GUID@@U?$allocator@U_GUID@@@details_abi@tip2@@@std@@AEAAXAEA_K@Z @ 0x180171298 (--$_Reallocate@$0A@@-$vector@U_GUID@@U-$allocator@U_GUID@@@details_abi@tip2@@@std@@AEAAXAEA_K@Z.c)
 *     ??$_Reallocate@$0A@@?$vector@_KU?$allocator@_K@details_abi@tip2@@@std@@AEAAXAEA_K@Z @ 0x180171340 (--$_Reallocate@$0A@@-$vector@_KU-$allocator@_K@details_abi@tip2@@@std@@AEAAXAEA_K@Z.c)
 *     ??$allocate_shared@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@AEBUTipReportingInfo@@HAEBI@std@@YA?AV?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@0@AEBU?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@tip2@@AEBUTipReportingInfo@@$$QEAHAEBI@Z @ 0x1801716F0 (--$allocate_shared@VStoredTipReportingInfo@details@tip2@@U-$allocator@VStoredTipReportingInfo@de.c)
 *     ?PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_buffer@tson@@PEBUTestRecoveryInfo@@QEAD@Z @ 0x180173F44 (-PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012361C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

PVOID __fastcall tip2::details_abi::RtlAllocateFastFailOnErr(SIZE_T Size)
{
  PVOID result; // rax
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size);
  if ( !result )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x12,
      (unsigned int)"mincore\\testinproduction\\lib\\tip_memory.cpp",
      (const char *)0x8007000ELL,
      v2);
  return result;
}
