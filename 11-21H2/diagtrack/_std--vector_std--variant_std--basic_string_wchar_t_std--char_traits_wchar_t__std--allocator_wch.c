/*
 * XREFs of _std::vector_std::variant_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______int64_unsigned___int64_double__std::allocator_std::variant_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______int64_unsigned___int64_double_____::_Emplace_reallocate_std::variant_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______int64_unsigned___int64_double__const_&__::_1_::catch$0 @ 0x18030EE35
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@std@@@std@@YAXPEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@0@QEAV10@AEAV?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@0@@Z @ 0x1800744CC (--$_Destroy_range@V-$allocator@V-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::variant_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______int64_unsigned___int64_double__std::allocator_std::variant_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______int64_unsigned___int64_double_____::_Emplace_reallocate_std::variant_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______int64_unsigned___int64_double__const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<std::variant<std::wstring,__int64,unsigned __int64,double>>>(
    *(_QWORD *)(a2 + 112),
    *(_QWORD *)(a2 + 136));
  std::_Deallocate<16,0>(*(char **)(a2 + 32), 40LL * *(_QWORD *)(a2 + 120));
  throw;
}
