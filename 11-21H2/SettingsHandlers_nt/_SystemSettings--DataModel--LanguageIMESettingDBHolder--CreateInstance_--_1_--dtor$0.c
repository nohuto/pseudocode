/*
 * XREFs of _SystemSettings::DataModel::LanguageIMESettingDBHolder::CreateInstance_::_1_::dtor$0 @ 0x1802412EA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::LanguageIMESettingDBHolder::CreateInstance_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<Windows::Networking::Connectivity::IConnectionProfile,wil::err_exception_policy>::~com_ptr_t<Windows::Networking::Connectivity::IConnectionProfile,wil::err_exception_policy>((__int64 *)(a2 + 64));
}
