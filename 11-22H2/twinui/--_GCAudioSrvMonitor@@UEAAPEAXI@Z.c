/*
 * XREFs of ??_GCAudioSrvMonitor@@UEAAPEAXI@Z @ 0x180078A90
 * Callers:
 *     ?UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800789B0 (-UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

CAudioSrvMonitor *__fastcall CAudioSrvMonitor::`scalar deleting destructor'(CAudioSrvMonitor *this, char a2)
{
  _SC_NOTIFICATION_REGISTRATION *v4; // rcx

  *(_QWORD *)this = &CAudioSrvMonitor::`vftable';
  v4 = (_SC_NOTIFICATION_REGISTRATION *)*((_QWORD *)this + 3);
  if ( v4 )
    UnsubscribeServiceChangeNotifications(v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
