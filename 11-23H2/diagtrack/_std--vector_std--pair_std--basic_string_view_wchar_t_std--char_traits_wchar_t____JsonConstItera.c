/*
 * XREFs of _std::vector_std::pair_std::basic_string_view_wchar_t_std::char_traits_wchar_t____JsonConstIterator__std::allocator_std::pair_std::basic_string_view_wchar_t_std::char_traits_wchar_t____JsonConstIterator_____::_Emplace_reallocate_std::basic_string_view_wchar_t_std::char_traits_wchar_t____JsonConstIterator_&__::_1_::catch$0 @ 0x180362CF8
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1801693A8 (_CxxThrowException_0.c)
 *     ?deallocate@?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@std@@QEAAXQEAU?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@2@_K@Z @ 0x180286F98 (-deallocate@-$allocator@U-$pair@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@VJsonConstIt.c)
 */

void __fastcall __noreturn std::vector_std::pair_std::basic_string_view_wchar_t_std::char_traits_wchar_t____JsonConstIterator__std::allocator_std::pair_std::basic_string_view_wchar_t_std::char_traits_wchar_t____JsonConstIterator_____::_Emplace_reallocate_std::basic_string_view_wchar_t_std::char_traits_wchar_t____JsonConstIterator____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<std::pair<std::wstring_view,JsonConstIterator>>::deallocate(
    a1,
    *(char **)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
