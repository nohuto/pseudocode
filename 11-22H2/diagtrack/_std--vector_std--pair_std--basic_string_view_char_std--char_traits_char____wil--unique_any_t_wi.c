/*
 * XREFs of _std::vector_std::pair_std::basic_string_view_char_std::char_traits_char____wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int_(__cdecl_)(void__)_&CloseHandle________std::allocator_std::pair_std::basic_string_view_char_std::char_traits_char____wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int_(__cdecl_)(void__)_&CloseHandle___________::_Emplace_reallocate_std::pair_std::basic_string_view_char_std::char_traits_char____wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int_(__cdecl_)(void__)_&CloseHandle__________::_1_::catch$100 @ 0x18035B230
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAAXQEAU?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@2@_K@Z @ 0x1800E2CA4 (-deallocate@-$allocator@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@0@@Z @ 0x180197DCC (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$uniq.c)
 */

void __fastcall __noreturn std::vector_std::pair_std::basic_string_view_char_std::char_traits_char____wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int____cdecl___void_____CloseHandle________std::allocator_std::pair_std::basic_string_view_char_std::char_traits_char____wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int____cdecl___void_____CloseHandle___________::_Emplace_reallocate_std::pair_std::basic_string_view_char_std::char_traits_char____wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int____cdecl___void_____CloseHandle__________::_1_::catch_100(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>>(
    *(_QWORD *)(a2 + 80),
    *(_QWORD *)(a2 + 128));
  std::allocator<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::deallocate(
    *(_QWORD *)(a2 + 40),
    *(_QWORD **)(a2 + 32),
    *(_QWORD *)(a2 + 88));
  throw;
}
