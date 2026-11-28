/*
 * XREFs of ??1?$_List_node_emplace_op2@U?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@std@@QEAA@XZ @ 0x18013F914
 * Callers:
 *     ?TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x180032B44 (-TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x180075F48 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180140984 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_List_node_emplace_op2<tip::details_abi::allocator<std::_List_node<std::shared_ptr<tip::details::StoredTipReportingInfo>,void *>>>::~_List_node_emplace_op2<tip::details_abi::allocator<std::_List_node<std::shared_ptr<tip::details::StoredTipReportingInfo>,void *>>>(
        __int64 a1,
        void *a2)
{
  std::_Ref_count_base **v3; // rcx

  v3 = *(std::_Ref_count_base ***)(a1 + 8);
  if ( v3 )
  {
    if ( v3[3] )
    {
      std::_Ref_count_base::_Decref(v3[3]);
      v3 = *(std::_Ref_count_base ***)(a1 + 8);
    }
    if ( v3 )
      tip::details_abi::RtlFreeFastFailOnErr(v3, a2);
  }
}
