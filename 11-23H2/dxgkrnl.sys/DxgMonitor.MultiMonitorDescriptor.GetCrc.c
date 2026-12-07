/*
 * XREFs of ?GetCrc@MultiMonitorDescriptor@DxgMonitor@@UEBAEXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DxgMonitor::MultiMonitorDescriptor::GetCrc(DxgMonitor::MultiMonitorDescriptor *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 96LL))(*((_QWORD *)this + 1));
}
