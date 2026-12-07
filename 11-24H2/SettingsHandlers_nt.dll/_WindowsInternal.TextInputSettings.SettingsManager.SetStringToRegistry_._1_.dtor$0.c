/*
 * XREFs of _WindowsInternal::TextInputSettings::SettingsManager::SetStringToRegistry_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ
 */

__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::SetStringToRegistry_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return std::wstring::_Tidy_deallocate(a2 + 48);
}
