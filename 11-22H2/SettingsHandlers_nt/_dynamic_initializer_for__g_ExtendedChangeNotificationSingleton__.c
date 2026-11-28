/*
 * XREFs of _dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__ @ 0x180008950
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x180052F9C (--0-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>(&g_ExtendedChangeNotificationSingleton);
  dword_18038A248 = 0;
  dword_18038A188 = 4;
  qword_18038A240 = 0LL;
  qword_18038A238 = (__int64)&qword_18038A230;
  qword_18038A230 = (__int64)&qword_18038A230;
  g_ExtendedChangeNotificationSingleton = (__int64)&CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_18038A228 = (__int64)&CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_ExtendedChangeNotificationSingleton__);
}
