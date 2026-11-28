/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_VoiceAccessRegistryWatcher__ @ 0x180004840
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x180052F9C (--0-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_VoiceAccessRegistryWatcher__()
{
  SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>(qword_180383BA0);
  dword_180383C50 = 7;
  qword_180383BA0[0] = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_180383C48 = 0LL;
  byte_180383C54 = 0;
  qword_180383C58 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_VoiceAccessRegistryWatcher__);
}
