/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonMta__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CWorkerWindowSingleton@DataModel@SystemSettings@@QEAA@K@Z
 *     atexit
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonMta__()
{
  SystemSettings::DataModel::CWorkerWindowSingleton::CWorkerWindowSingleton(
    (SystemSettings::DataModel::CWorkerWindowSingleton *)&SystemSettings::DataModel::g_WorkerWindowSingletonMta,
    4096);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonMta__);
}
