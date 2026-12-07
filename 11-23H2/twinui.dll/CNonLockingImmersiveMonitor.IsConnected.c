/*
 * XREFs of ?IsConnected@CNonLockingImmersiveMonitor@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CNonLockingImmersiveMonitor::IsConnected(CNonLockingImmersiveMonitor *this, int *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 1) + 144LL))(*((_QWORD *)this + 1), a2);
}
