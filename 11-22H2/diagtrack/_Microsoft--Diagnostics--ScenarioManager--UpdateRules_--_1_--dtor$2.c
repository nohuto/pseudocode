/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$2 @ 0x1803542C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 432);
}
