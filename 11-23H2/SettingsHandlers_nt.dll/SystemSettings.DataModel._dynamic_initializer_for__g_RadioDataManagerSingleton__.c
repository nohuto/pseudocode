/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_RadioDataManagerSingleton__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA@XZ
 *     atexit
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_RadioDataManagerSingleton__(
        SystemSettings::DataModel::CRadioDataManagerSingleton *a1)
{
  SystemSettings::DataModel::CRadioDataManagerSingleton::CRadioDataManagerSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_RadioDataManagerSingleton__);
}
