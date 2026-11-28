/*
 * XREFs of SystemSettings::SpeechPrivacy::_dynamic_initializer_for__g_SettingsManagerSingleton__ @ 0x180006360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::SpeechPrivacy::_dynamic_initializer_for__g_SettingsManagerSingleton__()
{
  InitializeCriticalSectionEx(&stru_180334730, 0, 0);
  dword_180334758 = 0;
  InitializeCriticalSectionEx(&stru_180334760, 0, 0);
  qword_180334788 = 0LL;
  qword_180334798 = 0LL;
  qword_180334720 = (__int64)&qword_180334718;
  qword_180334718 = (__int64)&qword_180334718;
  SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton = &SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::`vftable';
  byte_180334790 = 0;
  dword_1803347A0 = -2147418113;
  byte_1803347A8 = 0;
  return atexit((void (__cdecl *)())SystemSettings::SpeechPrivacy::_dynamic_atexit_destructor_for__g_SettingsManagerSingleton__);
}
