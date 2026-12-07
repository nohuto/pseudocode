/*
 * XREFs of SystemSettings::SpeechPrivacy::_dynamic_initializer_for__g_SettingsManagerSingleton__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ
 *     atexit
 */

int SystemSettings::SpeechPrivacy::_dynamic_initializer_for__g_SettingsManagerSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>((__int64)&SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton);
  byte_180386C28 = 0;
  SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton = (__int64)&SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::`vftable';
  return atexit((void (__cdecl *)())SystemSettings::SpeechPrivacy::_dynamic_atexit_destructor_for__g_SettingsManagerSingleton__);
}
