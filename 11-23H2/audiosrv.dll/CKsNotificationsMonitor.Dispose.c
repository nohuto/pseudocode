/*
 * XREFs of ?Dispose@CKsNotificationsMonitor@@QEAAXXZ
 * Callers:
 *     ??1CKsNotificationsMonitor@@MEAA@XZ
 *     ??_GCKsSoftwareNotificationsMonitor@@UEAAPEAXI@Z
 *     ?KsNotifications_AudioInterfaceRemoval@@YAXPEBG@Z
 *     ?KsNotifications_ServiceStop@@YAXXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CKsNotificationsMonitor::Dispose(CKsNotificationsMonitor *this)
{
  void *v2; // rcx

  if ( *((_DWORD *)this + 3) )
  {
    (*(void (__fastcall **)(_QWORD, CKsNotificationsMonitor *))(**((_QWORD **)this + 4) + 120LL))(
      *((_QWORD *)this + 4),
      this);
    *((_DWORD *)this + 3) = 0;
  }
  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 2) = 0LL;
  }
}
