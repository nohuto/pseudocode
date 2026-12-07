/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_MouseCursorHelper__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     atexit
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_MouseCursorHelper__()
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>();
  *(_QWORD *)&qword_180384120 = 1LL;
  qword_180384070 = &SystemSettings::DataModel::CMouseCursorHelper::`vftable';
  qword_180384118 = 0LL;
  qword_180384128 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MouseCursorHelper__);
}
