/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonSta__ @ 0x180008890
 * Callers:
 *     <none>
 * Callees:
 *     ??0CWorkerWindowSingleton@DataModel@SystemSettings@@QEAA@K@Z @ 0x1801AC8F4 (--0CWorkerWindowSingleton@DataModel@SystemSettings@@QEAA@K@Z.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonSta__()
{
  SystemSettings::DataModel::CWorkerWindowSingleton::CWorkerWindowSingleton(
    (SystemSettings::DataModel::CWorkerWindowSingleton *)&SystemSettings::DataModel::g_WorkerWindowSingletonSta,
    8u);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonSta__);
}
