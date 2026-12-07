/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonSta__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CWorkerWindowSingleton@DataModel@SystemSettings@@QEAA@K@Z
 *     atexit
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonSta__()
{
  SystemSettings::DataModel::CWorkerWindowSingleton::CWorkerWindowSingleton(
    (SystemSettings::DataModel::CWorkerWindowSingleton *)&SystemSettings::DataModel::g_WorkerWindowSingletonSta,
    8);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonSta__);
}
