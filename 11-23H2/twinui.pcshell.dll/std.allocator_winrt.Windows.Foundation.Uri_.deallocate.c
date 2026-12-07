/*
 * XREFs of ?deallocate@?$allocator@UUri@Foundation@Windows@winrt@@@std@@QEAAXQEAUUri@Foundation@Windows@winrt@@_K@Z
 * Callers:
 *     _std::vector_winrt::Windows::Foundation::Uri_std::allocator_winrt::Windows::Foundation::Uri___::_Emplace_reallocate_winrt::Windows::Foundation::Uri_const_&__::_1_::catch$0
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

void __fastcall std::allocator<winrt::Windows::Foundation::Uri>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 8 * a3);
}
