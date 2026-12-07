/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorStateWatcherNoRoam__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA@JPEAVCAccRegistryWatcher@12@@Z
 *     atexit
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorStateWatcherNoRoam__()
{
  SystemSettings::DataModel::CInBoxATStateWatcher::CInBoxATStateWatcher(
    (SystemSettings::DataModel::CInBoxATStateWatcher *)&unk_180385850,
    0,
    (struct SystemSettings::DataModel::CAccRegistryWatcher *)&unk_180385790);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorStateWatcherNoRoam__);
}
