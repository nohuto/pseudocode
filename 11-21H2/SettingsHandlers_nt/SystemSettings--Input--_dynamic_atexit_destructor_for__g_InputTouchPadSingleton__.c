/*
 * XREFs of SystemSettings::Input::_dynamic_atexit_destructor_for__g_InputTouchPadSingleton__ @ 0x18024E100
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

int SystemSettings::Input::_dynamic_atexit_destructor_for__g_InputTouchPadSingleton__()
{
  __int64 v0; // rcx

  v0 = qword_1803371B8;
  if ( qword_1803371B8 )
  {
    qword_1803371B8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::~CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>((__int64)&SystemSettings::Input::g_InputTouchPadSingleton);
}
