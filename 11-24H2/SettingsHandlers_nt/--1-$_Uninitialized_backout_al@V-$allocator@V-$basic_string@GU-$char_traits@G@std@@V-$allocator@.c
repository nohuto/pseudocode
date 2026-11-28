/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@QEAA@XZ @ 0x1800772F0
 * Callers:
 *     _std::_Uninitialized_copy_n_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const___std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________::_1_::dtor$0 @ 0x1802B7379 (_std--_Uninitialized_copy_n_std--basic_string_unsigned_short_std--char_traits_unsigned_short__st.c)
 *     _std::_Uninitialized_copy_std::_Deque_unchecked_iterator_std::_Deque_val_std::_Deque_simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________std::_Deque_unchecked_iterator_std::_Deque_val_std::_Deque_simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________::_1_::dtor$0 @ 0x1802C5461 (_std--_Uninitialized_copy_std--_Deque_unchecked_iterator_std--_Deque_val_std--_Deque_simple_type.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<std::wstring>>::~_Uninitialized_backout_al<std::allocator<std::wstring>>(
        __int64 *a1)
{
  std::_Destroy_range<std::allocator<std::wstring>>(*a1, a1[1]);
}
