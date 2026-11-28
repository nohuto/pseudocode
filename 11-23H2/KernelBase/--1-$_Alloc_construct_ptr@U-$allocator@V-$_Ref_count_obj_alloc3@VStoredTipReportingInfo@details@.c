/*
 * XREFs of ??1?$_Alloc_construct_ptr@U?$allocator@V?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@@std@@@details_abi@tip2@@@std@@QEAA@XZ @ 0x1800D198C
 * Callers:
 *     ??$allocate_shared@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@AEBUTipReportingInfo@@HAEBI@std@@YA?AV?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@0@AEBU?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@tip2@@AEBUTipReportingInfo@@$$QEAHAEBI@Z @ 0x1800D0184 (--$allocate_shared@VStoredTipReportingInfo@details@tip2@@U-$allocator@VStoredTipReportingInfo@de.c)
 *     ??1?$_List_node_emplace_op2@U?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@@details_abi@tip2@@@std@@QEAA@XZ @ 0x1800D19AC (--1-$_List_node_emplace_op2@U-$allocator@U-$_List_node@V-$shared_ptr@VStoredTipReportingInfo@det.c)
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x1800DC40C (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x1800DFF54 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<tip2::details_abi::allocator<std::_Ref_count_obj_alloc3<tip2::details::StoredTipReportingInfo,tip2::details_abi::allocator<tip2::details::StoredTipReportingInfo>>>>::~_Alloc_construct_ptr<tip2::details_abi::allocator<std::_Ref_count_obj_alloc3<tip2::details::StoredTipReportingInfo,tip2::details_abi::allocator<tip2::details::StoredTipReportingInfo>>>>(
        __int64 a1,
        void *a2)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 8);
  if ( v2 )
    tip2::details_abi::RtlFreeFastFailOnErr(v2, a2);
}
