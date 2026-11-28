/*
 * XREFs of ?UnregisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x180003D78
 * Callers:
 *     ??1BroadcastDVRComponent@@UEAA@XZ @ 0x180003B04 (--1BroadcastDVRComponent@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall BroadcastDVRComponent::UnregisterNotifications(BroadcastDVRComponent *this)
{
  void *v2; // rcx
  HKEY v3; // rcx
  void *v4; // rcx
  HKEY v5; // rcx
  void *v6; // rcx

  v2 = (void *)*((_QWORD *)this + 49);
  if ( v2 )
  {
    if ( *((_QWORD *)this + 48) )
    {
      UnregisterWaitEx(*((HANDLE *)this + 48), (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      *((_QWORD *)this + 48) = 0LL;
      v2 = (void *)*((_QWORD *)this + 49);
    }
    CloseHandle(v2);
    *((_QWORD *)this + 49) = 0LL;
  }
  v3 = (HKEY)*((_QWORD *)this + 47);
  if ( v3 )
  {
    RegCloseKey(v3);
    *((_QWORD *)this + 47) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 53);
  if ( v4 )
  {
    if ( *((_QWORD *)this + 52) )
    {
      UnregisterWaitEx(*((HANDLE *)this + 52), (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      *((_QWORD *)this + 52) = 0LL;
      v4 = (void *)*((_QWORD *)this + 53);
    }
    CloseHandle(v4);
    *((_QWORD *)this + 53) = 0LL;
  }
  v5 = (HKEY)*((_QWORD *)this + 51);
  if ( v5 )
  {
    RegCloseKey(v5);
    *((_QWORD *)this + 51) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 58);
  if ( v6 )
  {
    PowerSettingUnregisterNotification(v6);
    *((_QWORD *)this + 58) = 0LL;
  }
  if ( *((_QWORD *)this + 60) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 60) = 0LL;
  }
  if ( *((_QWORD *)this + 59) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 59) = 0LL;
  }
}
