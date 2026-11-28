/*
 * XREFs of ?_Destroy@?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip@@U?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@3@@std@@EEAAXXZ @ 0x180140A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count_obj_alloc3<tip::details::StoredTipReportingInfo,tip::details_abi::allocator<tip::details::StoredTipReportingInfo>>::_Destroy(
        __int64 a1,
        void *a2)
{
  tip::details::StoredTipReportingInfo::~StoredTipReportingInfo((PVOID *)(a1 + 16), a2);
}
