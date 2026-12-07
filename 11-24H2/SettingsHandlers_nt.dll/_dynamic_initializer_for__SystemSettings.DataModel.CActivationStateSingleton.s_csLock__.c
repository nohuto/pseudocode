/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CActivationStateSingleton::s_csLock__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__SystemSettings::DataModel::CActivationStateSingleton::s_csLock__()
{
  InitializeCriticalSectionEx(&SystemSettings::DataModel::CActivationStateSingleton::s_csLock, 0, 0);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CActivationStateSingleton::s_csLock__);
}
