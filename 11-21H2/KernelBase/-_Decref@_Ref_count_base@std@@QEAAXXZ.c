/*
 * XREFs of ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180140984
 * Callers:
 *     ?TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x180032B44 (-TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 *     ??1TestReportingCache@details@tip@@QEAA@XZ @ 0x180032E84 (--1TestReportingCache@details@tip@@QEAA@XZ.c)
 *     ??1?$_List_node_emplace_op2@U?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@std@@QEAA@XZ @ 0x18013F914 (--1-$_List_node_emplace_op2@U-$allocator@U-$_List_node@V-$shared_ptr@VStoredTipReportingInfo@det.c)
 *     ??4?$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18013FA34 (--4-$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall std::_Ref_count_base::_Decref(std::_Ref_count_base *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(std::_Ref_count_base *))this)(this);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)this + 8LL))(this);
  }
}
