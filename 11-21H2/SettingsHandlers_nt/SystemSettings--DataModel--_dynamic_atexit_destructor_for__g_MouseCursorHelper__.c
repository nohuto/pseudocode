/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MouseCursorHelper__ @ 0x18024CFE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MouseCursorHelper__()
{
  off_180333790 = &SystemSettings::DataModel::CMouseCursorHelper::`vftable';
  if ( qword_180333848 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180333848 + 16LL))(qword_180333848);
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::~CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>((__int64)&off_180333790);
}
