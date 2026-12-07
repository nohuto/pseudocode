/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_SpeakForMeRegistryWatcher__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG_N@Z
 *     atexit
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_SpeakForMeRegistryWatcher__()
{
  SystemSettings::DataModel::CAccRegistryWatcher::CAccRegistryWatcher(
    (SystemSettings::DataModel::CAccRegistryWatcher *)&unk_1803859B0,
    L"Software\\Microsoft\\SpeakForMe");
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_SpeakForMeRegistryWatcher__);
}
