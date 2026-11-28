/*
 * XREFs of _Microsoft::Diagnostics::AgentUtcApiManager::UnregisterTelemetryTenant_::_1_::dtor$0 @ 0x18035B68B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AgentUtcApiManager::UnregisterTelemetryTenant_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(a2 + 48);
}
