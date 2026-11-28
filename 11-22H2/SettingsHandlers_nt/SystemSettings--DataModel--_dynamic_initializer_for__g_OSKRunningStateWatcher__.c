/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRunningStateWatcher__ @ 0x180004C20
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA@JPEAVCAccRegistryWatcher@12@@Z @ 0x180053284 (--0CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA@JPEAVCAccRegistryWatcher@12@@Z.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRunningStateWatcher__()
{
  SystemSettings::DataModel::CInBoxATStateWatcher::CInBoxATStateWatcher(
    (SystemSettings::DataModel::CInBoxATStateWatcher *)&unk_1803842A0,
    2,
    (struct SystemSettings::DataModel::CAccRegistryWatcher *)&unk_1803841E0);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_OSKRunningStateWatcher__);
}
