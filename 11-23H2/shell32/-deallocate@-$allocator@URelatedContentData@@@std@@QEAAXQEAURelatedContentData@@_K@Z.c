/*
 * XREFs of ?deallocate@?$allocator@URelatedContentData@@@std@@QEAAXQEAURelatedContentData@@_K@Z @ 0x1801512B8
 * Callers:
 *     _std::vector_RelatedContentData_std::allocator_RelatedContentData___::_Emplace_reallocate_RelatedContentData_const_&__::_1_::catch$0 @ 0x18014E736 (_std--vector_RelatedContentData_std--allocator_RelatedContentData___--_Emplace_reallocate_Relate.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<RelatedContentData>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, a3 << 6);
}
