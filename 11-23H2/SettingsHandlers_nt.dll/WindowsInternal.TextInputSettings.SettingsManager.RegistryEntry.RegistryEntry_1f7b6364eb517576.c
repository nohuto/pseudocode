/*
 * XREFs of ??0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEB_W00@Z
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_registryEntryTable__
 * Callees:
 *     ??$?4V_lambda_66e6e812235a6f796abba107dcc20df7_@@$0A@@?$function@$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@234@@Z@std@@QEAAAEAV01@$$QEAV_lambda_66e6e812235a6f796abba107dcc20df7_@@@Z
 *     ??$?4V_lambda_ef4b09531d6e186c50704d86f96aec97_@@$0A@@?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@234@@Z@std@@QEAAAEAV01@$$QEAV_lambda_ef4b09531d6e186c50704d86f96aec97_@@@Z
 */

WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *__fastcall WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
        WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *this,
        const wchar_t *a2,
        const wchar_t *a3,
        const wchar_t *a4)
{
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = a2;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *(_QWORD *)&v8 = a3;
  *((_QWORD *)&v8 + 1) = a4;
  std::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &)>::operator=<_lambda_66e6e812235a6f796abba107dcc20df7_,0>(
    (__int64)this + 8,
    &v8);
  *(_QWORD *)&v8 = a3;
  *((_QWORD *)&v8 + 1) = a4;
  std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &)>::operator=<_lambda_ef4b09531d6e186c50704d86f96aec97_,0>(
    (__int64)this + 72,
    &v8);
  return this;
}
