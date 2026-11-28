/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_licensingDataLock__ @ 0x1802DB240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_licensingDataLock__()
{
  DeleteCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
}
