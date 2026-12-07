/*
 * XREFs of _std::vector_winrt::hstring_std::allocator_winrt::hstring___::_Emplace_reallocate_winrt::hstring_const_&__::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z
 *     ?deallocate@?$allocator@Uhstring@winrt@@@std@@QEAAXQEAUhstring@winrt@@_K@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_winrt::hstring_std::allocator_winrt::hstring___::_Emplace_reallocate_winrt::hstring_const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::_Destroy_range<std::allocator<winrt::hstring>>(
    *(volatile signed __int32 ***)(a2 + 112),
    *(volatile signed __int32 ***)(a2 + 136));
  std::allocator<winrt::hstring>::deallocate(v3, *(void **)(a2 + 40), *(_QWORD *)(a2 + 32));
  throw;
}
