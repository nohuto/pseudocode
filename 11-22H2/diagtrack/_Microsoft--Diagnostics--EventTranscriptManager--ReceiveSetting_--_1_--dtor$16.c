/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::ReceiveSetting_::_1_::dtor$16 @ 0x18035C180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::EventTranscriptManager::ReceiveSetting_::_1_::dtor_16(__int64 a1, __int64 a2)
{
  return std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>((_Mtx_t *)(a2 + 112));
}
