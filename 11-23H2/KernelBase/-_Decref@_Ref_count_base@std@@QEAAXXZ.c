/*
 * XREFs of ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008A8A0
 * Callers:
 *     ??$_Freenode@U?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@@details_abi@tip2@@@?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@SAXAEAU?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@@details_abi@tip2@@PEAU01@@Z @ 0x1800CF404 (--$_Freenode@U-$allocator@U-$_List_node@V-$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std.c)
 *     ??1?$_List_node_emplace_op2@U?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@@details_abi@tip2@@@std@@QEAA@XZ @ 0x1800D19AC (--1-$_List_node_emplace_op2@U-$allocator@U-$_List_node@V-$shared_ptr@VStoredTipReportingInfo@det.c)
 *     ??1TestReportingCache@details@tip2@@QEAA@XZ @ 0x1800D1C38 (--1TestReportingCache@details@tip2@@QEAA@XZ.c)
 *     ??4?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800D1DD8 (--4-$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x1800DC40C (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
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
