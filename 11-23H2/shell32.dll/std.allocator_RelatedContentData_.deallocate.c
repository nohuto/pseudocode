/*
 * XREFs of ?deallocate@?$allocator@URelatedContentData@@@std@@QEAAXQEAURelatedContentData@@_K@Z
 * Callers:
 *     _std::vector_RelatedContentData_std::allocator_RelatedContentData___::_Emplace_reallocate_RelatedContentData_const_&__::_1_::catch$0
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

void __fastcall std::allocator<RelatedContentData>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, a3 << 6);
}
