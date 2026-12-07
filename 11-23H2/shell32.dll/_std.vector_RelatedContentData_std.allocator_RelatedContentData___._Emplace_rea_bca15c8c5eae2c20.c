/*
 * XREFs of _std::vector_RelatedContentData_std::allocator_RelatedContentData___::_Emplace_reallocate_RelatedContentData_const_&__::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@URelatedContentData@@@std@@@std@@YAXPEAURelatedContentData@@QEAU1@AEAV?$allocator@URelatedContentData@@@0@@Z
 *     ?deallocate@?$allocator@URelatedContentData@@@std@@QEAAXQEAURelatedContentData@@_K@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_RelatedContentData_std::allocator_RelatedContentData___::_Emplace_reallocate_RelatedContentData_const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::_Destroy_range<std::allocator<RelatedContentData>>(
    *(RelatedContentData **)(a2 + 112),
    *(RelatedContentData **)(a2 + 136));
  std::allocator<RelatedContentData>::deallocate(v3, *(void **)(a2 + 32), *(_QWORD *)(a2 + 120));
  throw;
}
