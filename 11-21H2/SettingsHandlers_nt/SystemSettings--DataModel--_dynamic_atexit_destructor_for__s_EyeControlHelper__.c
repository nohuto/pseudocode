/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_EyeControlHelper__ @ 0x18024CEA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18002040C (--1-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_EyeControlHelper__()
{
  __int64 v0; // rcx
  int result; // eax

  v0 = qword_180333578;
  if ( qword_180333578 )
  {
    qword_180333578 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  result = SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::~CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>((__int64)&qword_1803334D0);
  dword_1803334CC = -1073741823;
  return result;
}
