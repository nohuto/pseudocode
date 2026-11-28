/*
 * XREFs of _OOBEExperienceManager::s_ShouldEnableDiagnostics_::_1_::dtor$1 @ 0x1802EC56F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall OOBEExperienceManager::s_ShouldEnableDiagnostics_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)(a2 + 40));
}
