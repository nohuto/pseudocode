/*
 * XREFs of _dynamic_initializer_for__SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton__ @ 0x180006440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803347E0, 0, 0);
  dword_180334808 = 0;
  InitializeCriticalSectionEx(&stru_180334810, 0, 0);
  qword_180334838 = 0LL;
  qword_180334848 = 0LL;
  qword_1803347D0 = (__int64)&qword_1803347C8;
  qword_1803347C8 = (__int64)&qword_1803347C8;
  SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180334840 = 0;
  dword_180334850 = -2147418113;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton__);
}
