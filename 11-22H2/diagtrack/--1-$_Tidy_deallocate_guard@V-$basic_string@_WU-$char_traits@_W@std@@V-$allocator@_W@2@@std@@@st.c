/*
 * XREFs of ??1?$_Tidy_deallocate_guard@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@XZ @ 0x1801D5B5C
 * Callers:
 *     ??$?0V?$_String_view_iterator@U?$char_traits@D@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$_String_view_iterator@U?$char_traits@D@std@@@1@0AEBV?$allocator@_W@1@@Z @ 0x1801E81BC (--$-0V-$_String_view_iterator@U-$char_traits@D@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_.c)
 *     _std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Construct_char____::_1_::dtor$9 @ 0x18035B211 (_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t___--_Construct_char_.c)
 *     _std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::_String_view_iterator_std::char_traits_char____0__::_1_::dtor$2 @ 0x18035C35B (_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t___--bas_ea_18035C35B.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18002BA20 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Tidy_deallocate_guard<std::wstring>::~_Tidy_deallocate_guard<std::wstring>(__int64 *a1)
{
  __int64 result; // rax

  result = (__int64)a1;
  if ( *a1 )
    return std::wstring::_Tidy_deallocate(*a1);
  return result;
}
