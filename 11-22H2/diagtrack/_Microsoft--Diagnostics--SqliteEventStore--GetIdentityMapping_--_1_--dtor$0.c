/*
 * XREFs of _Microsoft::Diagnostics::SqliteEventStore::GetIdentityMapping_::_1_::dtor$0 @ 0x180348A64
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::SqliteEventStore::GetIdentityMapping_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>((_Mtx_t *)(a2 + 128));
}
