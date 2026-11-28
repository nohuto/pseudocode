/*
 * XREFs of _Microsoft::Diagnostics::SystemStateManager::RegisterForNetworkListManagerEvents_::_1_::dtor$1 @ 0x180357F34
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::SystemStateManager::RegisterForNetworkListManagerEvents_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)(a2 + 208));
}
