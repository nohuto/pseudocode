/*
 * XREFs of _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetAppsList_::_1_::dtor$13 @ 0x1802C4249
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetAppsList_::_1_::dtor_13(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<IWICBitmapDecoder,wil::err_exception_policy>::~com_ptr_t<IWICBitmapDecoder,wil::err_exception_policy>((__int64 *)(a2 + 112));
}
