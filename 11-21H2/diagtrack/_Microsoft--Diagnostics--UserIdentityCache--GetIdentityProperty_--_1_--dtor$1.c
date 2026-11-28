/*
 * XREFs of _Microsoft::Diagnostics::UserIdentityCache::GetIdentityProperty_::_1_::dtor$1 @ 0x18030CCF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::UserIdentityCache::GetIdentityProperty_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 152);
}
