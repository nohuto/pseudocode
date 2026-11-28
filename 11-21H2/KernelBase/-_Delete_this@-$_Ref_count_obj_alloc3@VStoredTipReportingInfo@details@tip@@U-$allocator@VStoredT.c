/*
 * XREFs of ?_Delete_this@?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip@@U?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@3@@std@@EEAAXXZ @ 0x1801409F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall std::_Ref_count_obj_alloc3<tip::details::StoredTipReportingInfo,tip::details_abi::allocator<tip::details::StoredTipReportingInfo>>::_Delete_this(
        PVOID P)
{
  void *v2; // rdx

  (*(void (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)P + 16LL))(P, 0LL);
  tip::details_abi::RtlFreeFastFailOnErr(P, v2);
}
