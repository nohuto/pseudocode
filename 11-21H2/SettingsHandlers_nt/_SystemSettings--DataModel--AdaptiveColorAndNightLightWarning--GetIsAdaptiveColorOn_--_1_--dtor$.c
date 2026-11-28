/*
 * XREFs of _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetIsAdaptiveColorOn_::_1_::dtor$0 @ 0x18023A7E5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetIsAdaptiveColorOn_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<Windows::Networking::Connectivity::IConnectionProfile,wil::err_exception_policy>::~com_ptr_t<Windows::Networking::Connectivity::IConnectionProfile,wil::err_exception_policy>((__int64 *)(a2 + 40));
}
