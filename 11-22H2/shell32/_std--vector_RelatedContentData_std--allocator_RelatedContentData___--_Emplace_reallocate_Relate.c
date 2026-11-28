/*
 * XREFs of _std::vector_RelatedContentData_std::allocator_RelatedContentData___::_Emplace_reallocate_RelatedContentData_const_&__::_1_::catch$0 @ 0x18014DF26
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@URelatedContentData@@@std@@@std@@YAXPEAURelatedContentData@@QEAU1@AEAV?$allocator@URelatedContentData@@@0@@Z @ 0x18014DDE4 (--$_Destroy_range@V-$allocator@URelatedContentData@@@std@@@std@@YAXPEAURelatedContentData@@QEAU1.c)
 *     ?deallocate@?$allocator@URelatedContentData@@@std@@QEAAXQEAURelatedContentData@@_K@Z @ 0x180150AA8 (-deallocate@-$allocator@URelatedContentData@@@std@@QEAAXQEAURelatedContentData@@_K@Z.c)
 *     _CxxThrowException_0 @ 0x180168BB0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_RelatedContentData_std::allocator_RelatedContentData___::_Emplace_reallocate_RelatedContentData_const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::_Destroy_range<std::allocator<RelatedContentData>>(
    *(RelatedContentData **)(a2 + 112),
    *(RelatedContentData **)(a2 + 136));
  std::allocator<RelatedContentData>::deallocate(v3, *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 120));
  throw;
}
