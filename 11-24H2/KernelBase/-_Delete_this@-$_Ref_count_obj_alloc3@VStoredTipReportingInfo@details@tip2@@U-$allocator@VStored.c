/*
 * XREFs of ?_Delete_this@?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@@std@@EEAAXXZ @ 0x1800FD790
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall std::_Ref_count_obj_alloc3<tip2::details::StoredTipReportingInfo,tip2::details_abi::allocator<tip2::details::StoredTipReportingInfo>>::_Delete_this(
        PVOID P)
{
  void *v2; // rdx

  (*(void (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)P + 16LL))(P, 0LL);
  tip2::details_abi::RtlFreeFastFailOnErr(P, v2);
}
