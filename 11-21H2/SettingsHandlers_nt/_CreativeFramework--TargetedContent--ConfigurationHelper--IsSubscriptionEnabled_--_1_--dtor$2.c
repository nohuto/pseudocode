/*
 * XREFs of _CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled_::_1_::dtor$2 @ 0x180242AA2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<Windows::Networking::Connectivity::IConnectionProfile,wil::err_exception_policy>::~com_ptr_t<Windows::Networking::Connectivity::IConnectionProfile,wil::err_exception_policy>((__int64 *)(a2 + 56));
}
