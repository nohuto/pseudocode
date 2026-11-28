/*
 * XREFs of _Microsoft::Diagnostics::ToastNotification::DisplayToast_::_1_::dtor$8 @ 0x18035E5A5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ToastNotification::DisplayToast_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)(a2 + 160));
}
