/*
 * XREFs of ?deallocate@?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@std@@QEAAXQEAU?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@2@_K@Z @ 0x180288148
 * Callers:
 *     _std::vector_std::pair_std::basic_string_view_wchar_t_std::char_traits_wchar_t____JsonConstIterator__std::allocator_std::pair_std::basic_string_view_wchar_t_std::char_traits_wchar_t____JsonConstIterator_____::_Emplace_reallocate_std::basic_string_view_wchar_t_std::char_traits_wchar_t____JsonConstIterator_&__::_1_::catch$0 @ 0x1803649BA (_std--vector_std--pair_std--basic_string_view_wchar_t_std--char_traits_wchar_t____JsonConstItera.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<std::pair<std::wstring_view,JsonConstIterator>>::deallocate(
        __int64 a1,
        char *a2,
        __int64 a3)
{
  std::_Deallocate<16,0>(a2, 32 * a3);
}
