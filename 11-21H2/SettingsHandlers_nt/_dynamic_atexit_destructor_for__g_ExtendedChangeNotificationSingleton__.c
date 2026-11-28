/*
 * XREFs of _dynamic_atexit_destructor_for__g_ExtendedChangeNotificationSingleton__ @ 0x18024E2F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_atexit_destructor_for__g_ExtendedChangeNotificationSingleton__()
{
  g_ExtendedChangeNotificationSingleton = &CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_180337768 = (__int64)&CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::~CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>((__int64)&g_ExtendedChangeNotificationSingleton);
}
