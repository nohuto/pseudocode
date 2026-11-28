/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::PersistEvent_::_1_::dtor$1 @ 0x180348543
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::EventTranscriptManager::PersistEvent_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 176);
}
