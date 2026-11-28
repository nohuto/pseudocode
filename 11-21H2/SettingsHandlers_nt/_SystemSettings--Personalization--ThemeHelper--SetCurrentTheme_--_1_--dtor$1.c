/*
 * XREFs of _SystemSettings::Personalization::ThemeHelper::SetCurrentTheme_::_1_::dtor$1 @ 0x180244C2B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::SetCurrentTheme_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Windows::Networking::Connectivity::IConnectionProfile,wil::err_exception_policy>::~com_ptr_t<Windows::Networking::Connectivity::IConnectionProfile,wil::err_exception_policy>((__int64 *)(a2 + 64));
}
