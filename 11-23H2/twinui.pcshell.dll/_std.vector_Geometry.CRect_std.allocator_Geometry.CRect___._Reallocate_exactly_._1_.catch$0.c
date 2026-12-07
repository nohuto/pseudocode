/*
 * XREFs of _std::vector_Geometry::CRect_std::allocator_Geometry::CRect___::_Reallocate_exactly_::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_Geometry::CRect_std::allocator_Geometry::CRect___::_Reallocate_exactly_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 48), 16LL * *(_QWORD *)(a2 + 56));
  throw;
}
