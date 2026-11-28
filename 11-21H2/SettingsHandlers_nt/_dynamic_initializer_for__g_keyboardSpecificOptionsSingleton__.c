/*
 * XREFs of _dynamic_initializer_for__g_keyboardSpecificOptionsSingleton__ @ 0x180006290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_keyboardSpecificOptionsSingleton__()
{
  InitializeCriticalSectionEx(&stru_180334680, 0, 0);
  dword_1803346A8 = 0;
  InitializeCriticalSectionEx(&stru_1803346B0, 0, 0);
  qword_1803346D8 = 0LL;
  qword_1803346E8 = 0LL;
  qword_180334670 = (__int64)&qword_180334668;
  qword_180334668 = (__int64)&qword_180334668;
  g_keyboardSpecificOptionsSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_1803346E0 = 0;
  dword_1803346F0 = -2147418113;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_keyboardSpecificOptionsSingleton__);
}
