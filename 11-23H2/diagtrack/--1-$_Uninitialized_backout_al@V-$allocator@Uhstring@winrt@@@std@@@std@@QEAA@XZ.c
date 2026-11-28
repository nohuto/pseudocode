/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA@XZ @ 0x18025F440
 * Callers:
 *     _std::vector_winrt::hstring_std::allocator_winrt::hstring___::_Construct_n_winrt::hstring_const___winrt::hstring_const____::_1_::dtor$1 @ 0x180360D3A (_std--vector_winrt--hstring_std--allocator_winrt--hstring___--_Construct_n_winrt--h_ea_180360D3A.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<winrt::hstring>>::~_Uninitialized_backout_al<std::allocator<winrt::hstring>>(
        void ***a1)
{
  std::_Destroy_range<std::allocator<winrt::hstring>>(*a1, a1[1]);
}
