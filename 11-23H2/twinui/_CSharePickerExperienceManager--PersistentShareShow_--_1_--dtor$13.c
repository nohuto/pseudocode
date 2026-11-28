/*
 * XREFs of _CSharePickerExperienceManager::PersistentShareShow_::_1_::dtor$13 @ 0x1800B5ADF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSharePickerExperienceManager::PersistentShareShow_::_1_::dtor_13(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)(a2 + 96));
}
