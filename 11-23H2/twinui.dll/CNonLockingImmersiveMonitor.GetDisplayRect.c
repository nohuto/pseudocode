/*
 * XREFs of ?GetDisplayRect@CNonLockingImmersiveMonitor@@UEAAJPEAUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CNonLockingImmersiveMonitor::GetDisplayRect(CNonLockingImmersiveMonitor *this, struct tagRECT *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct tagRECT *))(**((_QWORD **)this + 1) + 160LL))(
           *((_QWORD *)this + 1),
           a2);
}
