/*
 * XREFs of _std::vector_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____Microsoft::Diagnostics::IProcessNotificationReceiver____std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____Microsoft::Diagnostics::IProcessNotificationReceiver_______::_Emplace_reallocate_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____Microsoft::Diagnostics::IProcessNotificationReceiver____::_1_::catch$4 @ 0x18032232F
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Destroy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@2@0@Z @ 0x180137E24 (-_Destroy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@PEAV.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____Microsoft::Diagnostics::IProcessNotificationReceiver____std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____Microsoft::Diagnostics::IProcessNotificationReceiver_______::_Emplace_reallocate_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____Microsoft::Diagnostics::IProcessNotificationReceiver____::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  std::vector<std::pair<std::wstring,Microsoft::Diagnostics::IProcessNotificationReceiver *>>::_Destroy(
    a1,
    *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)(a2 + 128),
    *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)(a2 + 40));
  std::_Deallocate<16,0>(*(char **)(a2 + 48), 40LL * *(_QWORD *)(a2 + 32));
  throw;
}
