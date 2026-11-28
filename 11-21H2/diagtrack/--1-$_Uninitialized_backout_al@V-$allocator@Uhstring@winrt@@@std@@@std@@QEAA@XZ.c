/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA@XZ @ 0x18024C150
 * Callers:
 *     _std::vector_winrt::hstring_std::allocator_winrt::hstring___::_Range_construct_or_tidy_winrt::hstring_const____::_1_::dtor$1 @ 0x1803251D7 (_std--vector_winrt--hstring_std--allocator_winrt--hstring___--_Range_construct_or_t_ea_1803251D7.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<winrt::hstring>>::~_Uninitialized_backout_al<std::allocator<winrt::hstring>>(
        void ***a1)
{
  std::_Destroy_range<std::allocator<winrt::hstring>>(*a1, a1[1]);
}
