/*
 * XREFs of _CreativeFramework::Policy::IsPlacementPolicyAllowed_::_1_::dtor$0 @ 0x18024BEB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CreativeFramework::Policy::IsPlacementPolicyAllowed_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Windows::Networking::Connectivity::IConnectionProfile,wil::err_exception_policy>::~com_ptr_t<Windows::Networking::Connectivity::IConnectionProfile,wil::err_exception_policy>((__int64 *)(a2 + 64));
}
