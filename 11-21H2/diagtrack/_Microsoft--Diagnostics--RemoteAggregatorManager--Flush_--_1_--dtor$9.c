/*
 * XREFs of _Microsoft::Diagnostics::RemoteAggregatorManager::Flush_::_1_::dtor$9 @ 0x180318D9A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::Flush_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  return std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>((_Mtx_t *)(a2 + 240));
}
