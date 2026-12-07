/*
 * XREFs of ?KsNotifications_AudioInterfaceRemoval@@YAXPEBG@Z
 * Callers:
 *     ?DeviceRemovalEvent@CAudioSrv@@UEAAJPEAU_DEV_BROADCAST_DEVICEINTERFACE_W@@@Z
 * Callees:
 *     ?Dispose@CKsNotificationsMonitor@@QEAAXXZ
 *     ?RemoveAt@?$TList@VCKsNotificationsMonitor@@@@QEAAXPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall KsNotifications_AudioInterfaceRemoval(const unsigned __int16 *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rbx
  __int64 *v4; // rdx
  CKsNotificationsMonitor *v5; // rdi
  const unsigned __int16 *v6; // rax
  int v7; // r9d
  int v8; // r8d

  EnterCriticalSection(&g_csKsNotificationMonitors);
  v3 = (__int64 *)g_lstKsNotificationMonitors;
  while ( v3 )
  {
    v4 = v3;
    v5 = (CKsNotificationsMonitor *)v3[2];
    v3 = (__int64 *)*v3;
    v6 = a1;
    do
    {
      v7 = *(const unsigned __int16 *)((char *)v6 + *((_QWORD *)v5 + 2) - (_QWORD)a1);
      v8 = *v6 - v7;
      if ( v8 )
      {
        break;
      }
      ++v6;
    }
    while ( v7 );
    if ( !v8 )
    {
      TList<CKsNotificationsMonitor>::RemoveAt(v2, v4);
      CKsNotificationsMonitor::Dispose(v5);
      (*(void (__fastcall **)(CKsNotificationsMonitor *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  LeaveCriticalSection(&g_csKsNotificationMonitors);
}
