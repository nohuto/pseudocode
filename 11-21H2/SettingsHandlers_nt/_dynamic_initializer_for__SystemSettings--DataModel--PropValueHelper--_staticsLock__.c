/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::PropValueHelper::_staticsLock__ @ 0x180009610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__SystemSettings::DataModel::PropValueHelper::_staticsLock__()
{
  InitializeCriticalSectionEx(&SystemSettings::DataModel::PropValueHelper::_staticsLock, 0, 0);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::PropValueHelper::_staticsLock__);
}
