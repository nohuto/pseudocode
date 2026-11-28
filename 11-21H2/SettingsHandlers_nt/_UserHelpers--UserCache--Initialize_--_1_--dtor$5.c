/*
 * XREFs of _UserHelpers::UserCache::Initialize_::_1_::dtor$5 @ 0x18024AE31
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UserHelpers::UserCache::Initialize_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Windows::Networking::Connectivity::IConnectionProfile,wil::err_exception_policy>::~com_ptr_t<Windows::Networking::Connectivity::IConnectionProfile,wil::err_exception_policy>((__int64 *)(a2 + 64));
}
