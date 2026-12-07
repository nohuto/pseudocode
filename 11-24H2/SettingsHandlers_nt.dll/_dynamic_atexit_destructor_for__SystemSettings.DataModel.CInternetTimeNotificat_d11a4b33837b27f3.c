/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::DataModel::CInternetTimeNotificationSingleton::s_csLock__
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__SystemSettings::DataModel::CInternetTimeNotificationSingleton::s_csLock__()
{
  DeleteCriticalSection(&SystemSettings::DataModel::CInternetTimeNotificationSingleton::s_csLock);
}
