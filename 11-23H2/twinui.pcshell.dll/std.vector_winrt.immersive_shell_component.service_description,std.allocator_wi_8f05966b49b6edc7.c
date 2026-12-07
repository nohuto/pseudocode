/*
 * XREFs of ??1?$vector@Uservice_description@immersive_shell_component@winrt@@V?$allocator@Uservice_description@immersive_shell_component@winrt@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _winrt::immersive_shell_component::PublishServices_::_1_::dtor$2
 *     _winrt::immersive_shell_component::ShutdownServices_::_1_::dtor$0
 * Callees:
 *     ?_Tidy@?$vector@Uservice_description@immersive_shell_component@winrt@@V?$allocator@Uservice_description@immersive_shell_component@winrt@@@std@@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<winrt::immersive_shell_component::service_description>::~vector<winrt::immersive_shell_component::service_description>(
        __int64 a1)
{
  std::vector<winrt::immersive_shell_component::service_description>::_Tidy(a1);
}
