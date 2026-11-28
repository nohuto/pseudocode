/*
 * XREFs of SystemSettings::SpeechPrivacy::_dynamic_initializer_for__g_SettingsManagerSingleton__ @ 0x1800063D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x180052F9C (--0-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int SystemSettings::SpeechPrivacy::_dynamic_initializer_for__g_SettingsManagerSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>(&SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton);
  byte_180386C28 = 0;
  SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton = (__int64)&SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::`vftable';
  return atexit((void (__cdecl *)())SystemSettings::SpeechPrivacy::_dynamic_atexit_destructor_for__g_SettingsManagerSingleton__);
}
