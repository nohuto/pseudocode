/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__liveCaptionsRegistryWatcher__ @ 0x18024CE20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__liveCaptionsRegistryWatcher__()
{
  __int64 v0; // rcx

  off_180333400[0] = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  v0 = qword_1803334B8;
  if ( qword_1803334B8 )
  {
    qword_1803334B8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::~CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>((__int64)off_180333400);
}
