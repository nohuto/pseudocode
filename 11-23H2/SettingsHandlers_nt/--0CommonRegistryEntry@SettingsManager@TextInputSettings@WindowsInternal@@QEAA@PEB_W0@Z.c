/*
 * XREFs of ??0CommonRegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEB_W0@Z @ 0x180246E80
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_commonRegistryEntryTable__ @ 0x180008DD0 (WindowsInternal--TextInputSettings--SettingsManager--_dynamic_initializer_for__s_commonRegistryE.c)
 * Callees:
 *     ??$?4V_lambda_5077102d9d572d7b1738bc9351b7d376_@@$0A@@?$function@$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@234@@Z@std@@QEAAAEAV01@$$QEAV_lambda_5077102d9d572d7b1738bc9351b7d376_@@@Z @ 0x180246ABC (--$-4V_lambda_5077102d9d572d7b1738bc9351b7d376_@@$0A@@-$function@$$A6A_NPEAUIRegistryAccess@Sett.c)
 *     ??$?4V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@$0A@@?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@234@@Z@std@@QEAAAEAV01@$$QEAV_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@@Z @ 0x180246C04 (--$-4V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@$0A@@-$function@$$A6AXPEAUIRegistryAccess@Setti.c)
 */

WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *__fastcall WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
        WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *this,
        const wchar_t *a2,
        const wchar_t *a3)
{
  const wchar_t *v6; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = a2;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  v6 = a3;
  std::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &)>::operator=<_lambda_5077102d9d572d7b1738bc9351b7d376_,0>(
    (__int64)this + 8,
    (__int64 *)&v6);
  v6 = a3;
  std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &)>::operator=<_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_,0>(
    (__int64)this + 72,
    (__int64 *)&v6);
  return this;
}
