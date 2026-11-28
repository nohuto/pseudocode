/*
 * XREFs of SystemSettings::Input::_dynamic_initializer_for__g_inputTouchSingleton__ @ 0x180009280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Input::_dynamic_initializer_for__g_inputTouchSingleton__()
{
  InitializeCriticalSectionEx(&stru_180337090, 0, 0);
  dword_1803370B8 = 0;
  InitializeCriticalSectionEx(&stru_1803370C0, 0, 0);
  qword_1803370E8 = 0LL;
  qword_1803370F8 = 0LL;
  qword_180337080 = (__int64)&qword_180337078;
  qword_180337078 = (__int64)&qword_180337078;
  SystemSettings::Input::g_inputTouchSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_1803370F0 = 0;
  dword_180337100 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::Input::_dynamic_atexit_destructor_for__g_inputTouchSingleton__);
}
