/*
 * XREFs of _ScoobeEligibility::Details::GetRedirectionManager_::_1_::dtor$2 @ 0x18023EB71
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ScoobeEligibility::Details::GetRedirectionManager_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Windows::Networking::Connectivity::IConnectionProfile,wil::err_exception_policy>::~com_ptr_t<Windows::Networking::Connectivity::IConnectionProfile,wil::err_exception_policy>((__int64 *)(a2 + 32));
}
