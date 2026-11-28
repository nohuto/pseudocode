/*
 * XREFs of _Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario_::_1_::dtor$8 @ 0x18030C8B2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 240);
}
