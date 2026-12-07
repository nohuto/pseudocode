/*
 * XREFs of ??_GCAudioSrvMonitor@@UEAAPEAXI@Z
 * Callers:
 *     ?UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     <none>
 */

CAudioSrvMonitor *__fastcall CAudioSrvMonitor::`scalar deleting destructor'(CAudioSrvMonitor *this, char a2)
{
  _SC_NOTIFICATION_REGISTRATION *v4; // rcx

  *(_QWORD *)this = &CAudioSrvMonitor::`vftable';
  v4 = (_SC_NOTIFICATION_REGISTRATION *)*((_QWORD *)this + 3);
  if ( v4 )
  {
    UnsubscribeServiceChangeNotifications(v4);
  }
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
