/*
 * XREFs of ?GetOrientation@CNonLockingImmersiveMonitor@@UEAAJPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CNonLockingImmersiveMonitor::GetOrientation(CNonLockingImmersiveMonitor *this, unsigned int *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 1) + 168LL))(
           *((_QWORD *)this + 1),
           a2);
}
