/*
 * XREFs of _Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent_::_1_::dtor$6 @ 0x18031FC1F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  return std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>((_Mtx_t *)(a2 + 120));
}
