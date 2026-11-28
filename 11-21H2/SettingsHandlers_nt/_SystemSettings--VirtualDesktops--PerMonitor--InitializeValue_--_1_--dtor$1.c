/*
 * XREFs of _SystemSettings::VirtualDesktops::PerMonitor::InitializeValue_::_1_::dtor$1 @ 0x1802473EB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::VirtualDesktops::PerMonitor::InitializeValue_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Windows::Networking::Connectivity::IConnectionProfile,wil::err_exception_policy>::~com_ptr_t<Windows::Networking::Connectivity::IConnectionProfile,wil::err_exception_policy>((__int64 *)(a2 + 72));
}
