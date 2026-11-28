/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__liveCaptionsRegistryWatcher__ @ 0x180004950
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x180052F9C (--0-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__liveCaptionsRegistryWatcher__()
{
  SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>(qword_1803839E0);
  dword_180383A90 = 6;
  qword_1803839E0[0] = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_180383A88 = 0LL;
  byte_180383A94 = 0;
  qword_180383A98 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__liveCaptionsRegistryWatcher__);
}
