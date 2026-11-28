/*
 * XREFs of _SystemSettings::ContinuumSetting::CContinuumSettingSingleton::OnSingletonInit_::_1_::dtor$8 @ 0x18023CE5F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::OnSingletonInit_::_1_::dtor_8(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<Windows::Networking::Connectivity::IConnectionProfile,wil::err_exception_policy>::~com_ptr_t<Windows::Networking::Connectivity::IConnectionProfile,wil::err_exception_policy>((__int64 *)(a2 + 128));
}
