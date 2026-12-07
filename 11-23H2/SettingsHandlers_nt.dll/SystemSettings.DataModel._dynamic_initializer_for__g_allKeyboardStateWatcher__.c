/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_allKeyboardStateWatcher__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA@JPEAVCAccRegistryWatcher@12@@Z
 *     atexit
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_allKeyboardStateWatcher__()
{
  SystemSettings::DataModel::CInBoxATStateWatcher::CInBoxATStateWatcher(
    (SystemSettings::DataModel::CInBoxATStateWatcher *)&unk_180384440,
    2,
    (struct SystemSettings::DataModel::CAccRegistryWatcher *)&unk_180384380);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_allKeyboardStateWatcher__);
}
