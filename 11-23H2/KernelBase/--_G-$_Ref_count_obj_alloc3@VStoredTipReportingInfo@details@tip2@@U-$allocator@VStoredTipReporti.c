/*
 * XREFs of ??_G?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@@std@@EEAAPEAXI@Z @ 0x1800D1EF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18016D350 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj_alloc3<tip2::details::StoredTipReportingInfo,tip2::details_abi::allocator<tip2::details::StoredTipReportingInfo>>::`scalar deleting destructor'(
        _QWORD *a1,
        unsigned __int64 a2)
{
  *a1 = &std::_Ref_count_obj_alloc3<tip2::details::StoredTipReportingInfo,tip2::details_abi::allocator<tip2::details::StoredTipReportingInfo>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1, a2);
  return a1;
}
