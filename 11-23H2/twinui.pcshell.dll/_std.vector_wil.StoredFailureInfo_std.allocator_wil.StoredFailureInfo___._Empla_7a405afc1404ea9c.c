/*
 * XREFs of _std::vector_wil::StoredFailureInfo_std::allocator_wil::StoredFailureInfo___::_Emplace_reallocate_wil::FailureInfo_const_&__::_1_::catch$1
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAXPEAVStoredFailureInfo@wil@@QEAV12@AEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_wil::StoredFailureInfo_std::allocator_wil::StoredFailureInfo___::_Emplace_reallocate_wil::FailureInfo_const____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<wil::StoredFailureInfo>>(
    *(volatile signed __int32 ***)(a2 + 112),
    *(wil::StoredFailureInfo **)(a2 + 120));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), 168LL * *(_QWORD *)(a2 + 136));
  throw;
}
