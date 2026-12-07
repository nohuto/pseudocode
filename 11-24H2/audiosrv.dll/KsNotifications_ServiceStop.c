/*
 * XREFs of ?KsNotifications_ServiceStop@@YAXXZ
 * Callers:
 *     ?Terminate@CAudioSrv@@UEAAXXZ
 * Callees:
 *     ??_G?$TItem@VCKsNotificationsMonitor@@@@QEAAPEAXI@Z
 *     ?Dispose@CKsNotificationsMonitor@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void KsNotifications_ServiceStop(void)
{
  void *v0; // rcx
  __int64 v1; // rax
  CKsNotificationsMonitor *v2; // rbx

  while ( 1 )
  {
    v0 = (void *)g_lstKsNotificationMonitors;
    if ( !g_lstKsNotificationMonitors )
    {
      break;
    }
    v1 = *(_QWORD *)g_lstKsNotificationMonitors;
    v2 = *(CKsNotificationsMonitor **)(g_lstKsNotificationMonitors + 16);
    g_lstKsNotificationMonitors = v1;
    if ( v1 )
    {
      *(_QWORD *)(v1 + 8) = 0LL;
    }
    else
    {
      qword_1801D4578 = 0LL;
    }
    TItem<CKsNotificationsMonitor>::`scalar deleting destructor'(v0);
    --dword_1801D4580;
    CKsNotificationsMonitor::Dispose(v2);
    (*(void (__fastcall **)(CKsNotificationsMonitor *))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
