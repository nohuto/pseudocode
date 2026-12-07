/*
 * XREFs of SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ
 *     atexit
 */

int SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>((__int64)SystemSettings::MultiTasking::g_AeroSnapSingleton);
  SystemSettings::MultiTasking::g_AeroSnapSingleton[0] = &SystemSettings::MultiTasking::AeroSnapSingleton::`vftable';
  *(_QWORD *)&stru_18038A478.Data1 = 0LL;
  *(_WORD *)stru_18038A478.Data4 = 0;
  stru_18038A478.Data4[2] = 0;
  return atexit((void (__cdecl *)())SystemSettings::MultiTasking::_dynamic_atexit_destructor_for__g_AeroSnapSingleton__);
}
