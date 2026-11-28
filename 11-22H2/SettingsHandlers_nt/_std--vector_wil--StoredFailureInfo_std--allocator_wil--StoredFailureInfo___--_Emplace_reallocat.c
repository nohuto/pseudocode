/*
 * XREFs of _std::vector_wil::StoredFailureInfo_std::allocator_wil::StoredFailureInfo___::_Emplace_reallocate_wil::FailureInfo_const_&__::_1_::catch$0 @ 0x180266301
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000D62C (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAXPEAVStoredFailureInfo@wil@@QEAV12@AEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z @ 0x1800AD810 (--$_Destroy_range@V-$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAXPEAVStoredFailureInfo@wil@.c)
 *     ?deallocate@?$allocator@VStoredFailureInfo@wil@@@std@@QEAAXQEAVStoredFailureInfo@wil@@_K@Z @ 0x1800B52B0 (-deallocate@-$allocator@VStoredFailureInfo@wil@@@std@@QEAAXQEAVStoredFailureInfo@wil@@_K@Z.c)
 */

void __fastcall __noreturn std::vector_wil::StoredFailureInfo_std::allocator_wil::StoredFailureInfo___::_Emplace_reallocate_wil::FailureInfo_const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::_Destroy_range<std::allocator<wil::StoredFailureInfo>>(
    *(wil::StoredFailureInfo **)(a2 + 112),
    *(wil::StoredFailureInfo **)(a2 + 120));
  std::allocator<wil::StoredFailureInfo>::deallocate(v3, *(void **)(a2 + 32), *(_QWORD *)(a2 + 136));
  throw;
}
