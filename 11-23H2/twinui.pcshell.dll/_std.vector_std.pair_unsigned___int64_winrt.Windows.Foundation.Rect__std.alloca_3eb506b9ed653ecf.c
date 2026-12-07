/*
 * XREFs of _std::vector_std::pair_unsigned___int64_winrt::Windows::Foundation::Rect__std::allocator_std::pair_unsigned___int64_winrt::Windows::Foundation::Rect_____::_Reallocate_exactly_::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_std::pair_unsigned___int64_winrt::Windows::Foundation::Rect__std::allocator_std::pair_unsigned___int64_winrt::Windows::Foundation::Rect_____::_Reallocate_exactly_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 48), 24LL * *(_QWORD *)(a2 + 56));
  throw;
}
