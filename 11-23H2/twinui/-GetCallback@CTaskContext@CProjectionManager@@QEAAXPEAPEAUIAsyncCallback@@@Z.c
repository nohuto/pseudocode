/*
 * XREFs of ?GetCallback@CTaskContext@CProjectionManager@@QEAAXPEAPEAUIAsyncCallback@@@Z @ 0x18034A748
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x18034CCA0 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CProjectionManager::CTaskContext::GetCallback(RTL_SRWLOCK *this, struct IAsyncCallback **a2)
{
  void (__fastcall ***Ptr)(_QWORD, GUID *, struct IAsyncCallback **); // rcx

  *a2 = 0LL;
  AcquireSRWLockExclusive(this);
  Ptr = (void (__fastcall ***)(_QWORD, GUID *, struct IAsyncCallback **))this[1].Ptr;
  if ( Ptr )
    (**Ptr)(Ptr, &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a, a2);
  ReleaseSRWLockExclusive(this);
}
