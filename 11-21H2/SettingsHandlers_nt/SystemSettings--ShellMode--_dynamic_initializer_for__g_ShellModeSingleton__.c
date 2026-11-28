/*
 * XREFs of SystemSettings::ShellMode::_dynamic_initializer_for__g_ShellModeSingleton__ @ 0x180005AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::ShellMode::_dynamic_initializer_for__g_ShellModeSingleton__()
{
  InitializeCriticalSectionEx(&stru_180333F90, 0, 0);
  dword_180333FB8 = 0;
  InitializeCriticalSectionEx(&stru_180333FC0, 0, 0);
  qword_180333FE8 = 0LL;
  qword_180333FF8 = 0LL;
  qword_180333F80 = (__int64)&qword_180333F78;
  qword_180333F78 = (__int64)&qword_180333F78;
  SystemSettings::ShellMode::g_ShellModeSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180333FF0 = 0;
  dword_180334000 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::ShellMode::_dynamic_atexit_destructor_for__g_ShellModeSingleton__);
}
