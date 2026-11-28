/*
 * XREFs of ?LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B9D48
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180114550 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B9DEC (-LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EventMonitorManager::LogSentinels(
        Microsoft::Diagnostics::EventMonitorManager *this)
{
  struct _Mtx_internal_imp_t *v2; // rdi
  __int64 *v3; // rbx
  __int64 **v4; // rax
  __int64 *j; // rcx
  __int64 *i; // rax

  v2 = (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1280);
  std::_Mutex_base::lock((Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1280));
  v3 = (__int64 *)**((_QWORD **)this + 2);
  while ( !*((_BYTE *)v3 + 25) )
  {
    Microsoft::Diagnostics::SentinelMonitor::LogSentinel((Microsoft::Diagnostics::SentinelMonitor *)v3[8]);
    v4 = (__int64 **)v3[2];
    if ( *((_BYTE *)v4 + 25) )
    {
      for ( i = (__int64 *)v3[1]; !*((_BYTE *)i + 25) && v3 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v3 = i;
      v3 = i;
    }
    else
    {
      v3 = (__int64 *)v3[2];
      for ( j = *v4; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v3 = j;
    }
  }
  _Mtx_unlock(v2);
}
