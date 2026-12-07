/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_SpeakForMeStateWatcher__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA@JPEAVCAccRegistryWatcher@12@@Z
 *     atexit
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_SpeakForMeStateWatcher__()
{
  SystemSettings::DataModel::CInBoxATStateWatcher::CInBoxATStateWatcher(
    (SystemSettings::DataModel::CInBoxATStateWatcher *)&unk_180385A70,
    8,
    (struct SystemSettings::DataModel::CAccRegistryWatcher *)&unk_1803859B0);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_SpeakForMeStateWatcher__);
}
