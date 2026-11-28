/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__ @ 0x180004BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x180052F9C (--0-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__()
{
  SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>(&qword_180384130);
  byte_1803841D8 = 0;
  qword_180384130 = (__int64)&SystemSettings::DataModel::CMouseKeySettingHelper::`vftable';
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_MouseKeyHelper__);
}
