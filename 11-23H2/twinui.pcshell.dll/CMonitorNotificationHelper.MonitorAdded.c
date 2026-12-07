/*
 * XREFs of ?MonitorAdded@CMonitorNotificationHelper@@UEAAJPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMonitorNotificationHelper::MonitorAdded(
        CMonitorNotificationHelper *this,
        struct IImmersiveMonitor *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveMonitor *))(**((_QWORD **)this + 2) + 24LL))(
           *((_QWORD *)this + 2),
           a2);
}
