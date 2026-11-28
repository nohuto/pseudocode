/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_VoiceAccessStateWatcher__ @ 0x1800048A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA@JPEAVCAccRegistryWatcher@12@@Z @ 0x180053284 (--0CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA@JPEAVCAccRegistryWatcher@12@@Z.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_VoiceAccessStateWatcher__()
{
  SystemSettings::DataModel::CInBoxATStateWatcher::CInBoxATStateWatcher(
    (SystemSettings::DataModel::CInBoxATStateWatcher *)&unk_180383C60,
    7,
    (struct SystemSettings::DataModel::CAccRegistryWatcher *)qword_180383BA0);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_VoiceAccessStateWatcher__);
}
